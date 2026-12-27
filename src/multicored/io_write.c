#include <errno.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/iofunc.h>
#include <sys/iomsg.h>
#include <sys/resmgr.h>
#include <sys/stat.h>
#include <unistd.h>
#include "buffer_ocb.h"
#include "conn.h"
#include "file_attr.h"
#include "line_buffer.h"
#include "mc_log.h"

int source_account(unsigned int id, unsigned int now, int size) __asm__("FUN_08045ca0");
int multicons_switch(multicons_t *mc, char channel, buffer_t *buf) __asm__("FUN_08047700");
multifile_t *multifile_init(multifile_t *mf) __asm__("FUN_080477c0");
int multicons_fill(multicons_t *mc, const char *data, int size, buffer_t *buf) __asm__("FUN_08047820");
int multifile_receive(conn_t *conn, const char *data, int size, buffer_t *buf) __asm__("FUN_08047980");
int conn_demux(conn_t *conn, char *data, int size) __asm__("FUN_08047ae0");
buffer_t *get_next_outbuff(conn_t *conn, buffer_t *buf) __asm__("FUN_08050360");
int io_write(resmgr_context_t *ctp, io_write_t *msg, buffer_ocb_t *ocb) __asm__("FUN_08050720");

int io_write(resmgr_context_t *ctp, io_write_t *msg, buffer_ocb_t *ocb)
{
    char data[0x400];
    int waited = 0;
    int more = 0;
    int nbytes = msg->i.nbytes;
    int len = 0;
    conn_t *conn = ocb->attr->conn;
    int done = 0;
    int escaped = 0;
    int total = 0;
    int channel = 0;
    int written = 0;
    int i = 0;
    int st10_offset = 0;
    char *p = data;
    buffer_t *buf;
    buffer_t *next;
    unsigned int start = mc_time_ms();
    int size;
    int ret, left;

    MC_DEBUG(2, 0x100, "  io_write\t\"%s\"\t%08x\t%d bytes, pid %d\n", ocb->attr->name, (int)ocb->attr->attr.inode, nbytes,
             ctp->info.pid);
    if (ocb->attr->attr.mode & S_IFDIR)
        return EISDIR;
    if (!(ocb->attr->attr.mode & (S_IWUSR | S_IWGRP | S_IWOTH)))
        return EPERM;
    if (ocb->attr->attr.inode == conn->fc8) {
        if (!(conn->flags & 10))
            return EAGAIN;
    } else if (ocb->attr->attr.inode == conn->fcc[3] || ocb->attr->attr.inode == conn->fcc[4]) {
    } else if (ocb->attr->attr.inode == conn->fcc[0]) {
        if (nbytes > (int)sizeof(data) - len - 2)
            return ENOSYS;
        if (nbytes != 0) {
            ret = resmgr_msgread(ctp, data, nbytes, sizeof(msg->i));
            if (ret == -1) {
                MC_DEBUG(0, 1, "resmgr_msgread: %s\n", strerror(errno));
                return ret;
            }
            while (*p) {
                if (*p == ':') {
                    *p = '\0';
                    st10_offset = i + 1;
                    conn->desc->sh4_session = atoi(data);
                }
                i++;
                p++;
                if (i == nbytes)
                    break;
            }
            conn->desc->st10_session = atoi(data + st10_offset);
            len = snprintf(data, 0x100, "multicored: session id sh4 %d, st10 %d\n", conn->desc->sh4_session,
                           conn->desc->st10_session);
            total = len;
            channel = 'I';
        }
    } else if (ocb->attr->attr.inode == conn->fcc[1]) {
        if (conn->flags & 8)
            return ENOSYS;
        if (nbytes > (int)sizeof(data) - len - 2)
            return ENOSYS;
        data[0] = 0xe5;
        data[1] = 0x30;
        ret = resmgr_msgread(ctp, data + 2, nbytes, sizeof(msg->i));
        if (ret == -1) {
            MC_DEBUG(0, 1, "io_write: resmgr_msgread: %s\n", strerror(errno));
            return ret;
        }
        conn_demux(conn, data, ret + 2);
        _IO_SET_WRITE_NBYTES(ctp, msg->i.nbytes);
        return 0;
    } else if ((ocb->attr->attr.inode & 0xff000000) == 0x44000000) {
        if (nbytes != 0) {
            do {
                size = sizeof(data);
                size -= len;
                if (size < nbytes)
                    nbytes = size;
                ret = resmgr_msgread(ctp, data, nbytes, written + sizeof(msg->i));
                if (ret == -1) {
                    mc_print(0, "resmgr_msgread FAILED: %s\n", strerror(errno));
                    return -1;
                }
                written += ret;
                nbytes = msg->i.nbytes - written;
                line_buffer_write(conn, ctp->info.pid, data, ret);
            } while (nbytes != 0);
        }
        _IO_SET_WRITE_NBYTES(ctp, written);
        return 0;
    } else if (conn->multicons->level == 0) {
        _IO_SET_WRITE_NBYTES(ctp, msg->i.nbytes);
        return 0;
    }

    if (nbytes <= 0) {
        _IO_SET_WRITE_NBYTES(ctp, msg->i.nbytes);
        return 0;
    }
    buf = conn->buffers->out->first;
    if (buf == NULL)
        return ENOMEM;
    source_account(0, start, nbytes);
    pthread_mutex_lock(&conn->multicons->mutex);
    do {
        for (;;) {
            if (ocb->attr->attr.inode == conn->fc8) {
                if (!(conn->flags & 10)) {
                    pthread_mutex_unlock(&conn->multicons->mutex);
                    return EAGAIN;
                }
            } else if (conn->multicons->level == 0 && ocb->attr->attr.inode != conn->fcc[3] &&
                       ocb->attr->attr.inode != conn->fcc[4]) {
                pthread_mutex_unlock(&conn->multicons->mutex);
                if (ocb->attr->attr.inode == conn->fc4) {
                    if (nbytes != written && written > 0)
                        mc_print(0, "resetting multifile (nbytes=%d, offset=%d\n", nbytes, written);
                    multifile_init(conn->multifile);
                }
                _IO_SET_WRITE_NBYTES(ctp, msg->i.nbytes);
                return 0;
            }
            if (pthread_mutex_trylock(&buf->mutex) != 0) {
                if (waited) {
                    pthread_mutex_lock(&buf->mutex);
                    waited = 0;
                    break;
                }
                if (conn->flags & 10)
                    conn->events |= 0x2000;
                waited = 1;
                delay(1);
                continue;
            }
            waited = 0;
            break;
        }
        if (buf->size - buf->used <= 0) {
            pthread_mutex_unlock(&buf->mutex);
            next = get_next_outbuff(conn, buf);
            if (conn->flags & 8) {
                MC_DEBUG(1, 0x1080, "t1 buff %03d (%d)\n", buf->number, conn->events & 0x1000);
                conn_trigger(conn, conn->events & 0x1000);
            }
            if (next != buf) {
                if (buf->size - buf->used <= 0 && !(conn->flags & 10))
                    next->used = 0;
                pthread_mutex_lock(&next->mutex);
                buf = next;
            } else {
                if (!conn->overrun_out) {
                    MC_DEBUG(0, 0x1080, "full buff %03d (%04x,%04x)\n", buf->number, conn->events & 0x1000, conn->flags);
                    conn->overrun_out = 1;
                }
                if (conn->flags & 8) {
                    MC_DEBUG(1, 0x1080, "t2 buff %03d (%04x)\n", buf->number, conn->events & 0x1000);
                    conn_trigger(conn, conn->events & 0x1000);
                }
                delay(5);
                continue;
            }
        }
        if (channel == 0)
            channel = ocb->attr->f60 >> 24;
        if (buf->used == 0)
            buf->channel = channel;
        more = 0;
        if (!escaped && ocb->attr->attr.inode != conn->fc4 && multicons_switch(conn->multicons, channel, buf) != 0)
            escaped = 1;
        if (total == 0) {
            if (nbytes != 0) {
                size = sizeof(data);
                size -= len;
                if (size < nbytes)
                    nbytes = size;
                ret = resmgr_msgread(ctp, data + len, nbytes, written + sizeof(msg->i));
                if (ret == -1) {
                    pthread_mutex_unlock(&buf->mutex);
                    mc_print(0, "resmgr_msgread: %s\n", strerror(errno));
                    pthread_mutex_unlock(&conn->multicons->mutex);
                    return -1;
                }
                written += ret;
                nbytes = msg->i.nbytes - written;
                len += ret;
            }
        } else if (written == 0) {
            written = nbytes;
            nbytes = total;
        }
        left = len - done;
        if (ocb->attr->attr.inode == conn->fc4)
            ret = multifile_receive(conn, data + done, left, buf);
        else
            ret = multicons_fill(conn->multicons, data + done, left, buf);
        done += ret;
        if (total != 0)
            nbytes = total - done;
        if (len > done) {
            pthread_mutex_unlock(&buf->mutex);
            more = 1;
        } else {
            len = 0;
            done = 0;
            pthread_mutex_unlock(&buf->mutex);
        }
    } while (more || nbytes != 0);
    pthread_mutex_unlock(&conn->multicons->mutex);
    if (conn->flags != 0)
        conn->events |= 0x2000;
    if (mc_time_ms() - start > 9) {
        MC_DEBUG(0, 0x1080, "io_write() took %03d ms\n", mc_time_ms() - start);
        if (conn->overrun_out)
            conn->overrun_out = 0;
    }
    _IO_SET_WRITE_NBYTES(ctp, written);
    return 0;
}
