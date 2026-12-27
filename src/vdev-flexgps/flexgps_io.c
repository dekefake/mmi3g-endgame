#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <stdio.h>
#include "flexgps.h"
#include "flexgps_resmgr.h"

long flexgps_open_tid = 0;
long flexgps_open_pid = 0;

int flexgps_io_open(resmgr_context_t *ctp, io_open_t *msg, iofunc_attr_t *attr, void *extra)
{
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "%s: io-open received (PID %d,TID %d)\n", __progname, ctp->info.pid, ctp->info.tid);
    if (flexgps_open_pid == 0) {
        flexgps_open_pid = ctp->info.pid;
        flexgps_open_tid = ctp->info.tid;
    }
    if (attr->count != 0) {
        if (msg->connect.ioflag == 2) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Driver device is already opened, try to open an other driver device\n");
            return EAGAIN;
        }
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
              "%s: ERROR Pid %d Tid %d tries to open dev - device still %d used by Pid %d Tid %d\n", __progname,
              ctp->info.pid, ctp->info.tid, attr->count, flexgps_open_pid, flexgps_open_tid);
        return EAGAIN;
    }
    return iofunc_open_default(ctp, msg, attr, extra);
}

int flexgps_io_close_ocb(resmgr_context_t *ctp, void *reserved, iofunc_ocb_t *ocb)
{
    int ret;

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "%s: io_close_ocb received (PID %d,TID %d)\n", __progname, ctp->info.pid,
              ctp->info.tid);
    ret = iofunc_close_ocb_default(ctp, reserved, ocb);
    if (ret == 0) {
        flexgps_open_pid = 0;
        flexgps_open_tid = 0;
    }
    return ret;
}

iofunc_ocb_t *flexgps_ocb_calloc(resmgr_context_t *ctp, iofunc_attr_t *attr)
{
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "%s: flexgps_ocb_calloc received (PID %d,TID %d)\n", __progname, ctp->info.pid,
              ctp->info.tid);
    return calloc(1, 24);
}

void flexgps_ocb_free(iofunc_ocb_t *ocb)
{
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "%s: flexgps_ocb_free received\n", __progname);
    free(ocb);
}

int io_read(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb)
{
    int nonblock;
    int status;
    int nbytes;
    int total;
    int n;
    char *buf;
    struct timespec ts;

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "vdev-flexpgs: attempt to read GPS driver\n");
    if ((status = iofunc_read_verify(ctp, msg, ocb, &nonblock)) != EOK)
        return status;
    if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE)
        return ENOSYS;
    nbytes = msg->i.nbytes;
    if (nbytes > 0) {
        if (nbytes > 0x1000)
            nbytes = 0x1000;
        buf = malloc(nbytes);
        if (buf == NULL)
            return ENOMEM;
        total = 0;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "vdev-flexpgs: Enter flexgps_read blocking\n");
        if (ocb->attr != NULL && iofunc_attr_unlock(ocb->attr) != 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s: Unlock of attribute structure failed", __func__);
        do {
            n = FlexGPS_TelegQueue_Aeltestes_read(buf, nbytes);
            if (n == -1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "vdev-flexpgs: Read blocking: $ERR in FlexGPS_TelegQueue_Aeltestes_read()\n");
            } else if (n != 0) {
                if (DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "vdev-flexpgs: Read blocking: ts=%d \n", FlexGPS_Timestamp()) != 0)
                    FlexGPS_Telegramm_Show((struct FlexGPS_Telegramm *)buf, FlexGPS_DbgFd);
                total += n;
            } else if (total == 0) {
                ts.tv_sec = 0;
                ts.tv_nsec = 50000000;
                nanosleep(&ts, NULL);
            }
        } while (total == 0);
        if (ocb->attr != NULL && iofunc_attr_lock(ocb->attr) != 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s: Lock of attribute structure failed", __func__);
        if (resmgr_msgwrite(ctp, buf, total, 0) == -1)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "vdev-flexpgs: Read bl: $ERR in resmgr_msgwrite() retCnt = %d errno = %d -> '%s'\n", total,
                      errno, strerror(errno));
        _IO_SET_READ_NBYTES(ctp, total);
        free(buf);
    } else {
        _IO_SET_READ_NBYTES(ctp, 0);
    }
    return EOK;
}

int flexgps_io_write(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb)
{
    int status;
    char *buf;

    if ((status = iofunc_write_verify(ctp, msg, ocb, NULL)) != EOK)
        return status;
    if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE)
        return ENOSYS;
    _IO_SET_WRITE_NBYTES(ctp, msg->i.nbytes);
    buf = malloc(msg->i.nbytes + 1);
    if (buf == NULL)
        return ENOMEM;
    if (resmgr_msgread(ctp, buf, msg->i.nbytes, sizeof(msg->i)) == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on resmgr_msgread: errno = %d -> %s\n", __progname, errno,
                  strerror(errno));
        free(buf);
        return -1;
    }
    buf[msg->i.nbytes] = '\0';
    printf("Received %d bytes = '%s'\n", msg->i.nbytes, buf);
    free(buf);
    if (msg->i.nbytes > 0)
        ocb->attr->flags |= IOFUNC_ATTR_MTIME | IOFUNC_ATTR_CTIME;
    return EOK;
}
