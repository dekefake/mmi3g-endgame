#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <devctl.h>
#include <sys/neutrino.h>
#include <sys/iofunc.h>
#include <sys/resmgr.h>
#include <sys/dispatch.h>
#include <sys/slog.h>
#include <sys/stat.h>
#include "srv-starter.h"

#define STATUS_SIZE 0x10000

starter_ocb *starterOcbCalloc(resmgr_context_t *ctp, iofunc_attr_t *attr);
void starterOcbFree(iofunc_ocb_t *ocb);

static struct resmgr *resmgr;
static resmgr_connect_funcs_t starterConnectFuncs;
static resmgr_io_funcs_t starterIoFuncs;
static resmgr_connect_funcs_t statusConnectFuncs;
static resmgr_io_funcs_t statusIoFuncs;
static resmgr_connect_funcs_t packageConnectFuncs;
static resmgr_io_funcs_t packageIoFuncs;
static iofunc_funcs_t starterOcbFuncs;
static iofunc_mount_t starterMount = { 0, 0, 0, 0, &starterOcbFuncs };
static iofunc_funcs_t starterOcbFuncs = { _IOFUNC_NFUNCS,
                                          (iofunc_ocb_t *(*)(resmgr_context_t *, iofunc_attr_t *))starterOcbCalloc,
                                          starterOcbFree };

int io_read_starter(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb);
int io_write_starter(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb);
int io_devctl_starter(resmgr_context_t *ctp, io_devctl_t *msg, iofunc_ocb_t *ocb);
int io_unblock_starter(resmgr_context_t *ctp, io_pulse_t *msg, iofunc_ocb_t *ocb);
int io_read_status(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *pOcb);
int io_write_package(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *pOcb);
int io_read_package(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *pOcb);
int resmgr_interfaceAvailPulse(message_context_t *ctp, int code, unsigned flags, void *handle);
int resmgr_packageChangedPulse(message_context_t *ctp, int code, unsigned flags, void *handle);

void resmgr_init(struct starter_info *info)
{
    resmgr_attr_t rattr;
    char path[256];
    struct resmgr *res;
    unsigned configId;
    unsigned i;

    if (info == NULL) {
        exit(EXIT_FAILURE);
    }
    {
        struct resmgr *p = &info->resmgr;
        resmgr = p;
        res = p;
        p->coid = -1;
        p->ifAvailCode = -1;
        p->pkgChangedCode = -1;
        p->pathspaceCode = -1;
        p->deathCode = -1;
        p->ctp = NULL;
    }
    configId = sconfig_configId();
    res->version.major = 1;
    res->version.minor = 2;
    res->version.configMajor = configId >> 16;
    res->version.configMinor = configId & 0xffff;
    if ((res->dpp = dispatch_create()) == NULL) {
        utils_error(_SLOG_CRITICAL, "resmgr couldn't dispatch_create: %s", strerror(errno));
        exit(EXIT_FAILURE);
    }
    memset(&rattr, 0, sizeof(rattr));
    rattr.nparts_max = 1;
    rattr.msg_max_size = 2048;
    iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &starterConnectFuncs, _RESMGR_IO_NFUNCS, &starterIoFuncs);
    starterIoFuncs.read = io_read_starter;
    starterIoFuncs.write = io_write_starter;
    starterIoFuncs.devctl = io_devctl_starter;
    starterIoFuncs.unblock = io_unblock_starter;
    iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &statusConnectFuncs, _RESMGR_IO_NFUNCS, &statusIoFuncs);
    statusIoFuncs.read = io_read_status;
    iofunc_attr_init(&info->attr, S_IFCHR | 0666, NULL, NULL);
    info->attr.mount = &starterMount;
    if (resmgr_attach(res->dpp, &rattr, "/dev/starter/start", _FTYPE_ANY, 0, &starterConnectFuncs, &starterIoFuncs,
                      &info->attr) == -1) {
        utils_error(_SLOG_CRITICAL, "resmgr couldn't attach pathname %s: Reason %s", "/dev/starter/start",
                    strerror(errno));
        exit(EXIT_FAILURE);
    }
    if (resmgr_attach(res->dpp, &rattr, "/dev/starter/status", _FTYPE_ANY, 0, &statusConnectFuncs, &statusIoFuncs,
                      &info->attr) == -1) {
        utils_error(_SLOG_CRITICAL, "resmgr couldn't attach pathname %s: Reason %s", "/dev/starter/status",
                    strerror(errno));
        exit(EXIT_FAILURE);
    }
    if (config.debug) {
        iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &packageConnectFuncs, _RESMGR_IO_NFUNCS, &packageIoFuncs);
        packageIoFuncs.write = io_write_package;
        packageIoFuncs.read = io_read_package;
        for (i = 0; i < info->sconfig.packages.count; i++) {
            package_attr *attr = malloc(sizeof(package_attr));

            if (attr == NULL) {
                utils_error(_SLOG_ERROR, "malloc() failed in 'sdebug' ERRNO: '%s'", strerror(errno));
                exit(EXIT_FAILURE);
            }
            iofunc_attr_init(&attr->attr, S_IFCHR | 0666, NULL, NULL);
            attr->package = &info->sconfig.packages.tab[i];
            attr->number = i;
            attr->info = info;
            sprintf(path, "%s/%s", "/dev/starter/packages", attr->package->name);
            resmgr_attach(res->dpp, &rattr, path, _FTYPE_ANY, 0, &packageConnectFuncs, &packageIoFuncs, &attr->attr);
        }
    }
    res->coid = message_connect(res->dpp, MSG_FLAG_SIDE_CHANNEL);
    res->ifAvailCode = pulse_attach(res->dpp, MSG_FLAG_ALLOC_PULSE, 0, resmgr_interfaceAvailPulse, info);
    res->pkgChangedCode = pulse_attach(res->dpp, MSG_FLAG_ALLOC_PULSE, 0, resmgr_packageChangedPulse, info);
    res->pathspaceCode = pulse_attach(res->dpp, MSG_FLAG_ALLOC_PULSE, 0, startmgr_pathspacePulse, info);
    res->deathCode = pulse_attach(res->dpp, MSG_FLAG_ALLOC_PULSE, 0, startmgr_daemonDeathPulse, info);
    SIGEV_PULSE_INIT(&res->pathspaceEvent, res->coid, SIGEV_PULSE_PRIO_INHERIT, res->pathspaceCode, 0);
    SIGEV_PULSE_INIT(&res->deathEvent, res->coid, SIGEV_PULSE_PRIO_INHERIT, res->deathCode, 0);
    if (res->ifAvailCode == -1 || res->pkgChangedCode == -1 || res->pathspaceCode == -1 || res->deathCode == -1) {
        utils_error(_SLOG_CRITICAL, "resmgr couldn't attach pulses for pathname %s: Reason %s", "/dev/starter/status",
                    strerror(errno));
        exit(EXIT_FAILURE);
    }
}

void resmgr_interfaceAvail(void)
{
    MsgSendPulse(resmgr->coid, -1, resmgr->ifAvailCode, 0);
}

void resmgr_packageChanged(int package)
{
    resmgr->changedPackage = package;
    MsgSendPulse(resmgr->coid, -1, resmgr->pkgChangedCode, 0);
}

void resmgr_start(struct starter_info *info)
{
    struct resmgr *disp;

    if (info != NULL) {
        disp = &info->resmgr;
        disp->ctp = dispatch_context_alloc(disp->dpp);
        while (startmgr_running()) {
            if ((disp->ctp = dispatch_block(disp->ctp)) != NULL) {
                dispatch_handler(disp->ctp);
            } else {
                utils_error(_SLOG_ERROR, "resmgr dispatch_block failed: %s", strerror(errno));
            }
        }
    }
}

int io_read_starter(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb)
{
    int status = ENOSYS;

    if (ctp != NULL && msg != NULL && ocb != NULL) {
        struct starter_info *info = (struct starter_info *)ocb->attr;
        starter_ocb *pOcb = (starter_ocb *)ocb;
        int nbytes = info->sconfig.interfaces.count;

        status = iofunc_read_verify(ctp, msg, ocb, NULL);
        if (config.verbose > 5) {
            utils_debug("io_read_starter iofunc_read_verify status %d pOcb %p", status, pOcb);
        }
        if (status == EOK && (msg->i.xtype & _IO_XTYPE_MASK) == _IO_XTYPE_NONE && msg->i.nbytes >= (int)nbytes) {
            if (startmgr_updateInterfaces(pOcb->interfaceStates)) {
                MsgReply(ctp->rcvid, nbytes, pOcb->interfaceStates, nbytes);
                pOcb->hdr.attr->flags |= IOFUNC_ATTR_ATIME;
            } else {
                pOcb->rcvid = ctp->rcvid;
                pOcb->state = 2;
            }
            status = _RESMGR_NOREPLY;
        }
        if (status != _RESMGR_NOREPLY) {
            if (config.verbose > 4) {
                utils_debug("io_read_starter send error reply for pOcb %p", pOcb);
            }
            MsgError(ctp->rcvid, ENOSYS);
        }
    }
    return status;
}

int io_write_starter(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb)
{
    int status = ENOSYS;

    if (ctp != NULL && msg != NULL && ocb != NULL) {

        status = iofunc_write_verify(ctp, msg, ocb, NULL);
        if (status == EOK) {
            if ((msg->i.xtype & _IO_XTYPE_MASK) == _IO_XTYPE_NONE) {
                unsigned nbytes = msg->i.nbytes;
                int *buf = (nbytes) ? alloca(nbytes) : NULL;

                if (buf != NULL) {
                    if (config.verbose > 5) {
                        utils_debug("io_write_starter msg size = %u", nbytes);
                    }
                    resmgr_msgread(ctp, buf, nbytes, sizeof(msg->i));
                    if (nbytes >= 8) {
                        if (config.verbose > 5) {
                            utils_debug("io_write_starter status = %d", status);
                        }
                        if (status == EOK) {
                            if (startmgr_requestPackages(buf[0], &buf[1], (nbytes - 4) / 4) != 0) {
                                status = ENOSYS;
                            }
                        }
                    }
                } else {
                    status = ENOSYS;
                }

                _IO_SET_WRITE_NBYTES(ctp, msg->i.nbytes);
                if (msg->i.nbytes > 0) {
                    ocb->attr->flags |= IOFUNC_ATTR_MTIME | IOFUNC_ATTR_CTIME;
                }
            } else {
                status = ENOSYS;
            }
        }
    }
    return status;
}

int io_devctl_starter(resmgr_context_t *ctp, io_devctl_t *msg, iofunc_ocb_t *ocb)
{
    starter_ocb *pOcb;
    struct starter_info *info;
    struct resmgr *res;
    struct sconfig *cfg;
    int changed;
    devctl_data *dcp;
    int interface;
    process_tab *processes;
    interface_tab *itab;
    package_tab *packages;
    int status;
    int ret;
    unsigned i;
    package_tab *ptab;

    status = ENOSYS;
    changed = 0;
    interface = -1;
    ptab = sconfig_packageTab();

    if (ctp != NULL && msg != NULL && ocb != NULL) {
        info = (struct starter_info *)ocb->attr;
        pOcb = (starter_ocb *)ocb;
        res = &info->resmgr;
        cfg = &info->sconfig;
        dcp = _DEVCTL_DATA(msg->i);

        ret = iofunc_devctl_default(ctp, msg, ocb);
        if (ret != _RESMGR_DEFAULT) {
            return ret;
        }
        status = EOK;
        switch (msg->i.dcmd) {
        case DCMD_HBSRVSTR_VERSION:
            if (msg->i.nbytes == sizeof(dcp->version)) {
                memset(&msg->o, 0, sizeof(msg->o));
                dcp->version = res->version;
                msg->o.ret_val = EOK;
                msg->o.nbytes = sizeof(dcp->version);
                status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->version));
            } else {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_VERSION: resmgr_info->mVersionInfo[%d] != pMsg->i.nbytes[%d]",
                            sizeof(dcp->version), msg->i.nbytes);
            }
            break;
        case DCMD_HBSRVSTR_GET_CONFIGID:
            if (msg->i.nbytes == sizeof(dcp->configId)) {
                memset(&msg->o, 0, sizeof(msg->o));
                dcp->configId = sconfig_configId();
                msg->o.ret_val = EOK;
                msg->o.nbytes = sizeof(dcp->configId);
                status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->configId));
            } else {
                status = _RESMGR_NOREPLY;
                utils_error(2,
                            "DCMD_HBSRVSTR_GET_CONFIGID: hbsrvstr_configID_t[%d] != pMsg->i.nbytes[%d]",
                            sizeof(dcp->configId), msg->i.nbytes);
            }
            break;
        case DCMD_HBSRVSTR_PACKAGE_COUNT:
            if (msg->i.nbytes == sizeof(dcp->count)) {
                dcp->count = cfg->packages.count;
                msg->o.ret_val = EOK;
                msg->o.nbytes = sizeof(dcp->count);
                status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->count));
            } else {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_PACKAGE_COUNT: dcp->package_count[%d] != pMsg->i.nbytes[%d]",
                            sizeof(dcp->count), msg->i.nbytes);
            }
            break;
        case DCMD_HBSRVSTR_INTERFACE_COUNT:
            if (msg->i.nbytes == sizeof(dcp->count)) {
                dcp->count = cfg->interfaces.count;
                msg->o.ret_val = EOK;
                msg->o.nbytes = sizeof(dcp->count);
                status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->count));
            } else {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_INTERFACE_COUNT: dcp->interface_count[%d] != pMsg->i.nbytes[%d]",
                            sizeof(dcp->count), msg->i.nbytes);
            }
            break;
        case DCMD_HBSRVSTR_GET_PACKAGE_INFO:
            if (msg->i.nbytes != sizeof(dcp->info)) {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_GET_PACKAGE_INFO: Not correct message size  [%d != %d] to sent",
                            sizeof(dcp->info), msg->i.nbytes);
            } else if (dcp->request.package > cfg->packages.count - 1) {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_GET_PACKAGE_INFO: requested package [%d > %d] not valid ",
                            dcp->request.package, cfg->packages.count - 1);
            } else {
                package_t *package = cfg->packages.tab + dcp->request.package;

                dcp->info.requested = package->request;
                dcp->info.state = package->state;
                dcp->info.entryAction = package->entry.action;
                strcpy(dcp->info.entryArg, package->entry.param);
                dcp->info.exitAction = package->exit.action;
                strcpy(dcp->info.exitArg, package->exit.param);
                strcpy(dcp->info.name, package->name);
                msg->o.ret_val = EOK;
                msg->o.nbytes = sizeof(dcp->info);
                status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->info));
            }
            break;
        case DCMD_HBSRVSTR_GET_PACKAGE_INFO_BLK:
            if (msg->i.nbytes != sizeof(dcp->info)) {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_GET_PACKAGE_INFO_BLK: dcp->get_pinfo_blk[%d] != pMsg->i.nbytes[%d]",
                            sizeof(dcp->info), msg->i.nbytes);
            } else if (dcp->request.package > cfg->packages.count - 1) {
                status = _RESMGR_NOREPLY;
                utils_error(_SLOG_ERROR,
                            "DCMD_HBSRVSTR_GET_PACKAGE_INFO_BLK: dcp->get_pinfo_blk.pkg_req.package [%d > %d] not "
                            "valid ",
                            dcp->request.package, cfg->packages.count - 1);
            } else {
                package_info *pInfo;
                package_t *package;

                pOcb->package[0] = dcp->request.package;
                package = cfg->packages.tab + dcp->request.package;
                pInfo = &dcp->info;
                (void)startmgr_updatePackage(pOcb, 0);
                if (config.verbose > 5) {
                    utils_debug("DCMD_HBSRVSTR_GET_PACKAGE_INFO_BLK request is: %s",
                                dcp->request.blocking == 0 ? "NO_BLOCKING" : "BLOCKING");
                }
                if (!dcp->request.blocking) {
                    if (config.verbose > 5) {
                        utils_debug("%s", "DCMD_HBSRVSTR_GET_PACKAGE_INFO_BLK Package available");
                    }
                    pInfo->requested = package->request;
                    pInfo->state = package->state;
                    pInfo->entryAction = package->entry.action;
                    strcpy(pInfo->entryArg, package->entry.param);
                    pInfo->exitAction = package->exit.action;
                    strcpy(pInfo->exitArg, package->exit.param);
                    strcpy(pInfo->name, package->name);
                    msg->o.ret_val = EOK;
                    msg->o.nbytes = sizeof(dcp->info);
                    status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->info));
                } else {
                    if (config.verbose > 5) {
                        utils_debug("%s", "DCMD_HBSRVSTR_GET_PACKAGE_INFO_BLK Package not avail");
                    }
                    pOcb->rcvid = ctp->rcvid;
                    pOcb->state = 6;
                    status = _RESMGR_NOREPLY;
                }
            }
            break;
        case DCMD_HBSRVSTR_WAIT_ALL_PKG_STATE: {
            dcp->count = 0;
            for (i = 0; i < ptab->count && !changed; i++) {
                pOcb->package[i] = i;
                changed = startmgr_updatePackage(pOcb, i);
            }
            if (changed) {
                struct {
                    io_devctl_t hdr;
                    int package;
                } reply;

                if (config.verbose > 5) {
                    utils_debug("USAGE_START_DEVCTL_WAIT_ALL_PKG_STATE request immeditially answered, change in "
                                "package %d",
                                i);
                }
                memset(&reply, 0, sizeof(reply));
                reply.package = info->resmgr.changedPackage;
                MsgReply(ctp->rcvid, EOK, &reply, sizeof(reply));
                pOcb->state = 1;
            } else {
                if (config.verbose > 5) {
                    utils_debug("USAGE_START_DEVCTL_WAIT_ALL_PKG_STATE request triggert for %d packages",
                                ptab->count);
                }
                pOcb->rcvid = ctp->rcvid;
                pOcb->state = 8;
                status = _RESMGR_NOREPLY;
            }
            break;
        }
        case DCMD_HBSRVSTR_GET_PKG_INTERFACE_INFO: {
            processes = sconfig_processTab();
            itab = sconfig_interfaceTab();
            packages = sconfig_packageTab();

            if (config.verbose > 5) {
                utils_debug("DCMD_HBSRVSTR_GET_PKG_INTERFACE_INFO request started for package %d",
                            dcp->interfaceRequest.package);
            }
            if (msg->i.nbytes != sizeof(dcp->interface)) {
                if (config.verbose > 5) {
                    utils_debug("%s",
                                "DCMD_HBSRVSTR_GET_PKG_INTERFACE_INFO: (sizeof(dcp->get_iinfo) != pMsg->i.nbytes)");
                }
                status = EINVAL;
            } else if (dcp->interfaceRequest.package > cfg->packages.count - 1) {
                if (config.verbose > 5) {
                    utils_debug("%s",
                                "DCMD_HBSRVSTR_GET_PKG_INTERFACE_INFO: (dcp->get_iinfo.req.package > "
                                "(sconfig->sPackageTab.packageCount - 1))");
                }
                status = EINVAL;
            } else {
                int found = 0;
                unsigned short count = 0;
                unsigned short k;

                for (k = 0; !found && k < packages->tab[dcp->interfaceRequest.package].processCount; k++) {
                    unsigned short number;
                    process_t *process;

                    i = 0;
                    number = packages->tab[dcp->interfaceRequest.package].processes[k];
                    process = &processes->tab[number];
                    for (; !found && i < process->providesCount; i++) {
                        if (count++ == dcp->interfaceRequest.interface) {
                            found = 1;
                            interface = process->provides[i];
                        }
                    }
                }
                if (count == 0 || dcp->interfaceRequest.interface > count - 1) {
                    if (config.verbose > 5) {
                        utils_debug("%s",
                                    "DCMD_HBSRVSTR_GET_PKG_INTERFACE_INFO: (0 == IFcnt || dcp->get_iinfo.req.interface "
                                    "> (IFcnt-1)) )");
                    }
                    status = EINVAL;
                } else {
                    interface_t *entry;

                    if (config.verbose > 5) {
                        utils_debug("DCMD_HBSRVSTR_GET_PKG_INTERFACE_INFO request for IF %d", interface);
                    }
                    entry = &itab->tab[interface];
                    dcp->interface.interface = interface;
                    dcp->interface.state = entry->state;
                    dcp->interface.checkInterval = entry->checkInterval;
                    strcpy(dcp->interface.name, entry->name);
                    msg->o.ret_val = EOK;
                    msg->o.nbytes = sizeof(dcp->interface);
                    status = _RESMGR_PTR(ctp, &msg->o, sizeof(msg->o) + sizeof(dcp->interface));
                }
            }
            break;
        }
        case DCMD_HBSRVSTR_COMMAND:
            if (msg->i.nbytes >= (int)sizeof(dcp->command) &&
                msg->i.nbytes >= (int)(8 + dcp->command.count * sizeof(int))) {
                if (startmgr_requestPackages(dcp->command.command, dcp->command.packages, dcp->command.count) != 0) {
                    status = ENOSYS;
                } else {
                    msg->o.ret_val = EOK;
                    msg->o.nbytes = 0;
                }
            } else {
                status = EINVAL;
            }
            break;
        case DCMD_HBSRVSTR_WAIT_INTERFACES: {
            unsigned count = msg->i.nbytes / 4;

            if (count != 0 && count < cfg->interfaces.count) {
                unsigned *p;

                memset(pOcb->waitingInterfaces, 0, cfg->interfaces.count);
                p = dcp->interfaces;
                for (i = count - 1; i != -1; i--) {
                    if (cfg->interfaces.count > p[i]) {
                        pOcb->waitingInterfaces[p[i]] = 1;
                    }
                }
                if (startmgr_interfacesAvail(pOcb->waitingInterfaces) != 0) {
                    if (config.verbose > 5) {
                        utils_debug("%s", "DCMD_HBSRVSTR_WAIT_INTERFACES Interfaces avail");
                    }
                    memset(&msg->o, 0, sizeof(msg->o));
                    msg->o.ret_val = EOK;
                    msg->o.nbytes = 0;
                    status = EOK;
                } else {
                    if (config.verbose > 5) {
                        utils_debug("%s", "DCMD_HBSRVSTR_WAIT_INTERFACES Interfaces not avail");
                    }
                    pOcb->rcvid = ctp->rcvid;
                    pOcb->state = 7;
                    status = _RESMGR_NOREPLY;
                }
            } else {
                status = EINVAL;
            }
            break;
        }
        default:
            status = ENOSYS;
            break;
        }
    }
    return status;
}

int io_unblock_starter(resmgr_context_t *ctp, io_pulse_t *msg, iofunc_ocb_t *ocb)
{
    starter_ocb *pOcb = (starter_ocb *)ocb;
    int status = ENOSYS;

    if (config.verbose > 5) {
        utils_debug("io_unblock_starter pOcb %p", pOcb);
    }
    if (ctp != NULL && msg != NULL && pOcb != NULL) {
        status = iofunc_unblock_default(ctp, msg, &pOcb->hdr);
        if (status == _RESMGR_DEFAULT) {
            pOcb->state = 1;
            status = ETIMEDOUT;
        }
    }
    return status;
}

starter_ocb *starterOcbCalloc(resmgr_context_t *ctp, iofunc_attr_t *attr)
{
    package_tab *ptab = sconfig_packageTab();
    struct starter_info *info;
    struct resmgr *res;
    starter_ocb *pOcb = NULL;
    unsigned char count;

    if (ctp == NULL || attr == NULL) {
        return NULL;
    }
    info = (struct starter_info *)attr;
    res = &info->resmgr;
    count = info->sconfig.interfaceCount;
    pOcb = calloc(1, sizeof(starter_ocb) + 2 * count);
    if (pOcb == NULL) {
        utils_error(_SLOG_ERROR, "calloc() failed in starterOcbCalloc! ERRNO: '%s'", strerror(errno));
        return NULL;
    }
    pOcb->interfaceStates = malloc(count);
    if (pOcb->interfaceStates == NULL) {
        utils_error(_SLOG_ERROR, "malloc() failed in 'pStarterOcb->comittedInterfaceState' ERRNO: '%s'",
                    strerror(errno));
        free(pOcb);
        return NULL;
    }
    pOcb->waitingInterfaces = malloc(count);
    if (pOcb->waitingInterfaces == NULL) {
        utils_error(_SLOG_ERROR, "malloc() failed in 'pStarterOcb->waitingInterfaces' ERRNO: '%s'", strerror(errno));
        free(pOcb);
        return NULL;
    }
    pOcb->prev = &info->resmgr.ocbs;
    pOcb->next = res->ocbs;
    if (pOcb->next != NULL) {
        res->ocbs->prev = &pOcb->next;
    }
    res->ocbs = pOcb;
    pOcb->packageRunning = malloc(ptab->count * sizeof(int));
    if (pOcb->packageRunning == NULL) {
        utils_error(_SLOG_ERROR, "malloc() failed in 'pStarterOcb->comittedPackageState' ERRNO: '%s'", strerror(errno));
        return NULL;
    }
    pOcb->package = malloc(ptab->count * sizeof(int));
    if (pOcb->package == NULL) {
        utils_error(_SLOG_ERROR, "malloc() failed in 'pStarterOcb->waitingPackage' ERRNO: '%s'", strerror(errno));
        return NULL;
    }
    memset(pOcb->packageRunning, 0xff, ptab->count);
    memset(pOcb->interfaceStates, 0xff, info->sconfig.interfaceCount);
    pOcb->state = 1;
    if (config.verbose > 5) {
        utils_debug("starterOcbCalloc Pid = %d, pOcb = %p", ctp->info.pid, pOcb);
    }
    return pOcb;
}

void starterOcbFree(iofunc_ocb_t *ocb)
{
    if (ocb != NULL) {
        starter_ocb *pOcb = (starter_ocb *)ocb;
        *pOcb->prev = pOcb->next;
        if (*pOcb->prev) {
            pOcb->next->prev = pOcb->prev;
        }
        if (config.verbose > 5) {
            utils_debug("starterOcbFree pOcb %p", pOcb);
        }
        free(pOcb);
    }
}

int io_read_status(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb)
{
    int status = ENOSYS;

    if (ctp != NULL && msg != NULL && ocb != NULL) {
        iofunc_ocb_t *pOcb = ocb;
        struct resmgr *res = &((struct starter_info *)pOcb->attr)->resmgr;
        char *start;
        unsigned len;
        unsigned nbytes;

        status = iofunc_read_verify(ctp, msg, ocb, NULL);
        if (status != EOK) {
            return status;
        }
        if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE) {
            return ENOSYS;
        }
        if (res->statusMsg == NULL) {
            res->statusMsg = malloc(STATUS_SIZE);
            if (res->statusMsg == NULL) {
                utils_error(_SLOG_ERROR, "malloc() failed in 'resmgr_info->status_msg' ERRNO: '%s'", strerror(errno));
                exit(EXIT_FAILURE);
            }
            status_create(res->statusMsg, -1);
            pOcb->offset = 0;
        }
        start = res->statusMsg + pOcb->offset;
        len = strlen(start);
        nbytes = msg->i.nbytes;
        if (nbytes > len) {
            nbytes = len;
        }
        MsgReply(ctp->rcvid, nbytes, start, nbytes);
        pOcb->offset += nbytes;
        if (nbytes != 0) {
            pOcb->attr->flags |= IOFUNC_ATTR_ATIME;
        } else {
            free(res->statusMsg);
            res->statusMsg = NULL;
            pOcb->offset = 0;
        }
    }
    return status;
}

int io_write_package(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *pOcb)
{
    char buf[20];
    int status;
    int nbytes;
    int command = 3;

    if (ctp != NULL && msg != NULL && pOcb != NULL) {
        package_attr *attr = (package_attr *)pOcb->attr;
        struct starter_info *info = attr->info;

        nbytes = msg->i.nbytes;
        status = iofunc_write_verify(ctp, msg, pOcb, NULL);
        if (status != EOK) {
            return status;
        }
        if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE) {
            return ENOSYS;
        }
        _IO_SET_WRITE_NBYTES(ctp, nbytes);
        if (nbytes >= (int)sizeof(buf)) {
            nbytes = sizeof(buf) - 1;
        }
        resmgr_msgread(ctp, buf, nbytes, sizeof(msg->i));
        buf[nbytes] = '\0';
        if (strncmp("start", buf, 5) == 0) {
            if (config.verbose > 3) {
                utils_debug("Debug START package #%d (%s)", attr->number, attr->package->name);
            }
            command = 2;
        } else if (strncmp("stop", buf, 4) == 0) {
            if (config.verbose > 3) {
                utils_debug("Debug STOP package #%d (%s)", attr->number, attr->package->name);
            }
            command = 3;
        } else {
            if (config.verbose > 3) {
                utils_debug("Invalid debug command on package #%d (%s)", attr->number, attr->package->name);
            }
            return EINVAL;
        }
        if (startmgr_requestPackages(command, &attr->number, 1) == 0) {
            if (nbytes > 0) {
                info->attr.flags |= IOFUNC_ATTR_MTIME | IOFUNC_ATTR_CTIME;
            }
            return EOK;
        }
        return ENOSYS;
    }
    return ENOSYS;
}

int io_read_package(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb)
{
    int status = ENOSYS;

    if (ctp != NULL && msg != NULL && ocb != NULL) {
        iofunc_ocb_t *pOcb = ocb;
        package_attr *attr = (package_attr *)pOcb->attr;
        struct resmgr *res = &attr->info->resmgr;
        char *start;
        unsigned len;
        unsigned nbytes;

        status = iofunc_read_verify(ctp, msg, ocb, NULL);
        if (status != EOK) {
            return status;
        }
        if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE) {
            return ENOSYS;
        }
        if (res->statusMsg == NULL) {
            res->statusMsg = malloc(STATUS_SIZE);
            if (res->statusMsg == NULL) {
                utils_error(_SLOG_ERROR, "malloc() failed in 'resmgr_info->status_msg' ERRNO: '%s'", strerror(errno));
                exit(EXIT_FAILURE);
            }
            status_create(res->statusMsg, attr->number);
            pOcb->offset = 0;
        }
        start = res->statusMsg + pOcb->offset;
        len = strlen(start);
        nbytes = msg->i.nbytes;
        if (nbytes > len) {
            nbytes = len;
        }
        MsgReply(ctp->rcvid, nbytes, start, nbytes);
        pOcb->offset += nbytes;
        if (nbytes != 0) {
            pOcb->attr->flags |= IOFUNC_ATTR_ATIME;
        } else {
            free(res->statusMsg);
            res->statusMsg = NULL;
            pOcb->offset = 0;
        }
    }
    return status;
}

int resmgr_interfaceAvailPulse(message_context_t *ctp, int code, unsigned flags, void *handle)
{
    if (ctp != NULL && handle != NULL) {
        struct starter_info *info = handle;
        struct resmgr *res = &info->resmgr;
        int nbytes = info->sconfig.interfaces.count;
        starter_ocb *pOcb = res->ocbs;

        if (config.verbose > 4) {
            utils_debug("%s", "resmgr received interfaceAvail notification");
        }
        startmgr_retrigger(-2);
        while (pOcb != NULL) {
            if (pOcb->state == 2) {
                if (startmgr_updateInterfaces(pOcb->interfaceStates)) {
                    MsgReply(pOcb->rcvid, nbytes, pOcb->interfaceStates, nbytes);
                    pOcb->hdr.attr->flags |= IOFUNC_ATTR_ATIME;
                    pOcb->state = 1;
                    if (config.verbose > 5) {
                        utils_debug("resmgr read reply to rcvid = %d, pOcb %p", pOcb->rcvid, pOcb);
                    }
                }
            } else if (pOcb->state == 7) {
                if (startmgr_interfacesAvail(pOcb->waitingInterfaces)) {
                    struct {
                        io_devctl_t hdr;
                        int data;
                    } reply;

                    memset(&reply, 0, sizeof(reply));
                    MsgReply(pOcb->rcvid, EOK, &reply, sizeof(reply));
                    pOcb->state = 1;
                    if (config.verbose > 5) {
                        utils_debug("resmgr devctl reply to rcvid = %d, pOcb %p", pOcb->rcvid, pOcb);
                    }
                }
            }
            pOcb = pOcb->next;
        }
    }
    return 0;
}

int resmgr_packageChangedPulse(message_context_t *ctp, int code, unsigned flags, void *handle)
{
    struct {
        io_devctl_t hdr;
        union {
            package_info info;
            package_request req;
            int changed;
        } data;
        int end;
    } reply;

    if (ctp != NULL && handle != NULL) {
        struct starter_info *info = handle;
        struct resmgr *res = &info->resmgr;
        struct sconfig *cfg = &info->sconfig;
        starter_ocb *pOcb = res->ocbs;

        if (config.verbose > 4) {
            utils_debug("%s", "resmgr received packageChanged notification");
        }
        startmgr_retrigger(-5);
        while (pOcb != NULL) {
            if (pOcb->state == 6) {
                if (config.verbose > 5) {
                    utils_debug("USAGE_START_DEVCTL_WAIT_PKG_STATE checks for changed packages", pOcb->rcvid, pOcb);
                }
                if (startmgr_updatePackage(pOcb, 0)) {
                    package_t *package;

                    if (config.verbose > 5) {
                        utils_debug("USAGE_START_DEVCTL_WAIT_PKG_STATE found changed packages", pOcb->rcvid, pOcb);
                    }
                    package = &cfg->packages.tab[pOcb->package[0]];
                    reply.data.info.requested = package->request;
                    reply.data.info.state = package->state;
                    reply.data.info.entryAction = package->entry.action;
                    reply.data.info.exitAction = package->exit.action;
                    strcpy(reply.data.info.entryArg, package->entry.param);
                    strcpy(reply.data.info.exitArg, package->exit.param);
                    strcpy(reply.data.info.name, package->name);
                    reply.end = 0;
                    reply.hdr.o.ret_val = 0;
                    reply.hdr.o.nbytes = 2372;
                    MsgReply(pOcb->rcvid, EOK, &reply, 2372);
                    pOcb->state = 1;
                }
            } else if (pOcb->state == 8) {
                package_tab *ptab = sconfig_packageTab();
                int changed;
                unsigned i;

                if (config.verbose > 5) {
                    utils_debug("%s", "USAGE_START_DEVCTL_WAIT_ALL_PKG_STATE checks for changed packages");
                }
                changed = 0;
                for (i = 0; i < ptab->count && !changed; i++) {
                    changed = startmgr_updatePackage(pOcb, i);
                }
                if (changed) {
                    struct {
                        io_devctl_t hdr;
                        int package;
                    } *all = (void *)&reply;

                    memset(all, 0, sizeof(all->hdr));
                    all->package = info->resmgr.changedPackage;
                    MsgReply(pOcb->rcvid, EOK, all, sizeof(*all));
                    pOcb->state = 1;
                }
            }
            pOcb = pOcb->next;
        }
    }
    return 0;
}
