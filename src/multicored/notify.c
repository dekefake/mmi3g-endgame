#include <errno.h>
#include <pthread.h>
#include <signal.h>
#include <string.h>
#include <sys/iofunc.h>
#include <sys/neutrino.h>
#include <sys/resmgr.h>
#include "buffer_ocb.h"
#include "mc_log.h"
#include "sbuff.h"

int io_read_prepare_reply(buffer_ocb_t *ocb);
int notify_channel(conn_t *conn, int channel, buffer_ocb_t *ocb);
int io_unblock(resmgr_context_t *ctp, io_pulse_t *msg, buffer_ocb_t *ocb);
int io_close_ocb(resmgr_context_t *ctp, void *reserved, buffer_ocb_t *ocb);
int line_buffer_remove(conn_t *conn, int pid);
multifile_t *multifile_init(multifile_t *mf);

int notify_channel(conn_t *filter, int channel, buffer_ocb_t *ocb)
{
    buffer_ocb_t *cur = ocb;
    conn_t *conn;
    int err;

    if (channel == 0)
        return 0;
    conn = filter;
    if (ocb == NULL) {
        buffer_ocb_lock();
        cur = buffer_ocbs;
    } else if (conn == NULL) {
        conn = ocb->attr->conn;
    }
    while (cur != NULL) {
        if (cur->attr != NULL && channel == (cur->attr->attr.inode & channel) && cur->attr->conn == conn) {
            if (conn->fc0 == channel) {
                cur->offset = 0;
                if ((cur->notify_flags & 1) && cur->notify_signal != 0) {
                    MC_DEBUG(0, 0x400, "notify_channel\tpid %d, tid %d\n", cur->pid, cur->tid);
                    err = SignalKill_r(0, cur->pid, cur->tid, cur->notify_signal, -1, conn->multicons->level);
                    if (err != 0)
                        MC_DEBUG(0, 0x400, "notify_channel\tSignalKill %d FAILED (%s), pid %d, tid %d\n",
                                 cur->notify_signal, strerror(err), cur->pid, cur->tid);
                    cur = cur->next;
                    continue;
                }
            }
            MC_DEBUG(0, 0x400, "notify_channel\tino %08x, ioflag %08x, %08x\n", (int)cur->attr->attr.inode,
                     cur->ioflag, cur->ioflag & 0x80);
            if (cur->reply->f0 != 0) {
                io_read_prepare_reply(cur);
            } else if (cur->ioflag & 0x80) {
                iofunc_notify_trigger(cur->notify, 2, 0);
                iofunc_notify_trigger(cur->notify, 1, 1);
            }
        }
        if (ocb != NULL)
            break;
        cur = cur->next;
    }
    if (ocb == NULL)
        buffer_ocb_unlock();
    return 0;
}

int io_unblock(resmgr_context_t *ctp, io_pulse_t *msg, buffer_ocb_t *ocb)
{
    int status = 0;

    MC_DEBUG(3, 0x100, "  io_unblock\t\"%s\"\n", ocb->attr->name);
    status = iofunc_unblock_default(ctp, msg, (iofunc_ocb_t *)ocb);
    if (status != _RESMGR_DEFAULT)
        return status;
    if (ocb->reply->blocked > 0) {
        MC_DEBUG(0, 0x400, "io_unblock: rcvid %d\n", ocb->reply->rcvid);
        if (MsgReply(ocb->reply->rcvid, 0, &status, 0) < 0)
            MC_DEBUG(0, 0x100, "io_unblock: %s\n", strerror(errno));
        ocb->reply->rcvid = 0;
        ocb->reply->blocked = 0;
    } else {
        notify_channel(NULL, ocb->attr->attr.inode, ocb);
    }
    return status;
}

int io_close_ocb(resmgr_context_t *ctp, void *reserved, buffer_ocb_t *ocb)
{
    int channel = ocb->attr->attr.inode;
    conn_t *conn = ocb->attr->conn;
    iofunc_attr_t *attr;
    int err;
    int ret;

    if ((ocb->attr->attr.inode & 0xff000000) == 0x44000000)
        line_buffer_remove(conn, ctp->info.pid);
    notify_channel(conn, channel, ocb);
    err = attr_list_lock((file_conn_t *)conn);
    if (err != 0)
        return err;
    MC_DEBUG(2, 0x200, "\tio_close_ocb\t\"%s\"\n", ocb->attr->name);
    if (ocb->attr->attr.inode == conn->fc4)
        multifile_init(conn->multifile);
    iofunc_notify_remove(ctp, ocb->notify);
    attr = &ocb->attr->attr;
    iofunc_attr_lock(attr);
    ret = iofunc_ocb_detach(ctp, (iofunc_ocb_t *)ocb);
#ifdef OLD_MULTICORED
    if (attr->mount != NULL && attr->mount->funcs != NULL && attr->mount->funcs->nfuncs >= 2 &&
        attr->mount->funcs->ocb_free != NULL) {
#else
    if (attr->mount != NULL && attr->mount->funcs != NULL && attr->mount->funcs->nfuncs >= 2) {
        if (attr->mount->funcs->ocb_free != NULL)
#endif
            attr->mount->funcs->ocb_free((iofunc_ocb_t *)ocb);
#ifndef OLD_MULTICORED
        else
            iofunc_ocb_free((iofunc_ocb_t *)ocb);
#endif
    } else {
        iofunc_ocb_free((iofunc_ocb_t *)ocb);
    }
    iofunc_attr_unlock(attr);
    attr_list_unlock((file_conn_t *)conn);
    return ret;
}
