/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include "hfsIo.h"

static inline int readNameDir(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb, HfsAttr *a)
{
    CNode *n = a->mNode;
    traceOut(75, 3, "reading from dir @ 0x%p, attr 0x%p", n, a);
    if (n == 0)
        return 302;
    CDirNode *d = (CDirNode *)n->v4();
    if (d == 0) {
        traceOut(75, 1, "No directory node found in NameTree");
        return 302;
    }
    int count = d->mCount;
    if (ocb->offset == count) {
        traceOut(75, 3, "end of dir file");
        MsgReply(ctp->rcvid, 0, 0, 0);
        return _RESMGR_NOREPLY;
    }
    if (ocb->offset > count) {
        traceOut(75, 2, "oops... someone seeked past end of dir");
        return EINVAL;
    }
    HfsDirent *e = (HfsDirent *)d->at(ocb->offset);
    MsgReply(ctp->rcvid, e->reclen, e, e->reclen);
    ocb->offset++;
    if (msg->i.nbytes > 0)
        ocb->attr->flags |= IOFUNC_ATTR_ATIME;
    traceOut(75, 3, "io_read_directory ok");
    return _RESMGR_NOREPLY;
}

static inline int readIdDir(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb, HfsAttr *a)
{
    traceOut(75, 3, "reading from ID dir attr 0x%p", a);
    int count = CIDNodeList::instance()->mCount;
    if (ocb->offset == count) {
        traceOut(75, 3, "end of dir file");
        MsgReply(ctp->rcvid, 0, 0, 0);
        return _RESMGR_NOREPLY;
    }
    if (ocb->offset > count) {
        traceOut(75, 2, "oops... someone seeked past end of dir");
        return EINVAL;
    }
    CIDNode *n = CIDNodeList::instance()->at(ocb->offset);
    if (n == 0) {
        traceOut(75, 1, "No Name tree ID node index %d", ocb->offset);
        return 302;
    }
    HfsDirent *e = (HfsDirent *)malloc(0x20);
    if (e == 0) {
        traceOut(75, 1, "can not allocate buffer");
        return ENOMEM;
    }
    short len = snprintf(e->name, 11, "0x%lx", n->mId);
    e->ino = 1;
    e->inoHigh = 0;
    e->offset = 0;
    e->offsetHigh = 0;
    e->reclen = 0x20;
    e->namelen = len;
    MsgReply(ctp->rcvid, 0x20, e, 0x20);
    ocb->offset++;
    free(e);
    if (msg->i.nbytes > 0)
        ocb->attr->flags |= IOFUNC_ATTR_ATIME;
    traceOut(75, 3, "io_read_ID_directory ok");
    return _RESMGR_NOREPLY;
}

int hfsOpenName(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra, int text)
{
    traceOut(75, 2, "open_name \"%s\" as %s", msg->connect.path, text ? "Text" : "Normal");
    if (attr == 0) {
        traceOut(75, 1, "open_name failed no handle to IDNameTree");
        return ENOSYS;
    }
    HfsAttr *a = hfsTreeAdd(attr, msg->connect.path, text);
    if (a == 0) {
        traceOut(75, 2, "open_name failed : \"%s\" not found", msg->connect.path);
        return ENOENT;
    }
    CIDNode *n = (CIDNode *)a->mNode->v5();
    if (__builtin_expect(n != 0, 1)) {
        n->addNotify();
        a->m144 = 1;
    }
    int r = iofunc_open_default(ctp, msg, &a->attr, extra);
    traceOut(75, 2, "open \"%s\" ok: attr 0x%p, stts %d", msg->connect.path, a, r);
    return r;
}

int hfsOpenNameText(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra)
{
    return hfsOpenName(ctp, msg, attr, extra, 1);
}

int hfsOpenNameRaw(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra)
{
    return hfsOpenName(ctp, msg, attr, extra, 0);
}

int hfsOpenId(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra, int text)
{
    traceOut(75, 2, "open_id \"%s\" as %s", msg->connect.path, text ? "Text" : "Normal");
    HfsAttr *a;
    const char *path = msg->connect.path;
    if (*path == 0) {
        a = CAttribPool::instance()->alloc();
        if (a == 0) {
            traceOut(75, 1, "open_id failed no attr available");
            return ENOMEM;
        }
        iofunc_attr_init(&a->attr, 0x416d, 0, 0);
        a->attr.inode = 1;
        a->info.b = 0;
        a->info.a = 0;
        a->info.flags = 0;
        a->mNode = 0;
        int r = iofunc_open_default(ctp, msg, &a->attr, extra);
        traceOut(75, 2, "open_id \"%s\" ok: attr 0x%p, stts %d", path, a, r);
        return r;
    }
    char *end;
    long id = strtol(path, &end, 16);
    if ((*end == 0) & (id != 0)) {
        CIDNode *n = CIDNodeList::instance()->find(id);
        if (n != 0) {
            a = n->open(text);
            if (a == 0) {
                traceOut(75, 2, "open_id failed id %d not found", id);
                return ENOENT;
            }
            n->addNotify();
            a->m144 = 1;
            int r = iofunc_open_default(ctp, msg, &a->attr, extra);
            traceOut(75, 2, "open_id \"%s\" ok: attr 0x%p, stts %d", path, a, r);
            return r;
        }
        traceOut(75, 2, "open_id failed : \"%s\" %ld ID node not found", path, id);
    } else {
        traceOut(75, 2, "open_id failed : \"%s\" not valid", path);
    }
    traceOut(75, 2, "open_id failed : \"%s\" not found", msg->connect.path);
    return ENOENT;
}

int hfsOpenIdText(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra)
{
    return hfsOpenId(ctp, msg, attr, extra, 1);
}

int hfsOpenIdRaw(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra)
{
    return hfsOpenId(ctp, msg, attr, extra, 0);
}

int hfsReadFile(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb, int block)
{
    CNode *node = ((HfsAttr *)ocb->attr)->mNode;
    traceOut(75, 3, "read_ID request: %d, offset: %lld ", msg->i.nbytes, ocb->offset);
    int n = msg->i.nbytes < (ocb->attr->nbytes - ocb->offset) ? msg->i.nbytes : (ocb->attr->nbytes - ocb->offset);
    traceOut(75, 3, "sending back %d", n);
    if (n <= 0) {
        MsgReply(ctp->rcvid, 0, 0, 0);
        return _RESMGR_NOREPLY;
    }
    if (block != 0 && ((HfsAttr *)ocb->attr)->m140 == 0) {
        if (((HfsAttr *)ocb->attr)->m144 == 0) {
            CIDNode *id = (CIDNode *)((HfsAttr *)ocb->attr)->mNode->v5();
            if (id != 0) {
                id->addNotify();
                ((HfsAttr *)ocb->attr)->m144 = 1;
            }
        }
        ((HfsAttr *)ocb->attr)->m136 = ctp->rcvid;
        ((HfsAttr *)ocb->attr)->m132 = n;
        ((HfsAttr *)ocb->attr)->m128 = ocb->offset;
        traceOut(75, 3, "blocking on %d", ctp->rcvid);
        return _RESMGR_NOREPLY;
    }
    char *buf = (char *)malloc(n);
    if (buf == 0) {
        traceOut(75, 1, "can not allocate buffer");
        return ENOMEM;
    }
    if (node == 0) {
        traceOut(75, 1, "No Name tree node");
        return 302;
    }
    CIDNode *id = (CIDNode *)node->v5();
    if (id == 0) {
        traceOut(75, 1, "No Name tree ID node");
        return 302;
    }
    int got = id->read(ocb->offset, buf, n, (HfsAttr *)ocb->attr, 1);
    if (got < 0) {
        traceOut(75, 1, "nameTree read error");
        return 302;
    }
    if (((HfsAttr *)ocb->attr)->info.b == 0)
        ocb->offset += got;
    else
        ocb->offset = 0;
    traceOut(75, 3, "sending back %d to channel %d", n, ctp->rcvid);
    MsgReply(ctp->rcvid, n, buf, n);
    free(buf);
    if (msg->i.nbytes > 0)
        ocb->attr->flags |= IOFUNC_ATTR_ATIME;
    traceOut(75, 3, "io_read_ID ok");
    return _RESMGR_NOREPLY;
}

int hfsReadName(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb)
{
    int nonblock;
    traceOut(75, 3, "read_name attr %p", ocb->attr);
    int r = iofunc_read_verify(ctp, msg, ocb, &nonblock);
    if (r != 0) {
        traceOut(75, 1, "read_verify failed: %d %s", r, strerror(r));
        return r;
    }
    if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE) {
        traceOut(75, 1, "read special type requested: 0x%x", msg->i.xtype);
        return ENOSYS;
    }
    HfsAttr *a = (HfsAttr *)ocb->attr;
    if (S_ISDIR(a->attr.mode))
        return readNameDir(ctp, msg, ocb, a);
    if (S_ISREG(a->attr.mode))
        return hfsReadFile(ctp, msg, ocb, nonblock == 0);
    traceOut(75, 1, "attrib corrupt");
    return ENOSYS;
}

int hfsReadId(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb)
{
    int nonblock;
    traceOut(75, 3, "read_id attr %p", ocb->attr);
    if (((HfsAttr *)ocb->attr)->info.b != 0)
        ocb->offset = 0;
    int r = iofunc_read_verify(ctp, msg, ocb, &nonblock);
    if (r != 0) {
        traceOut(75, 1, "read_verify failed: %d %s", r, strerror(r));
        return r;
    }
    if ((msg->i.xtype & _IO_XTYPE_MASK) != _IO_XTYPE_NONE) {
        traceOut(75, 1, "read special type requested: 0x%x", msg->i.xtype);
        return ENOSYS;
    }
    HfsAttr *a = (HfsAttr *)ocb->attr;
    if (S_ISDIR(a->attr.mode))
        return readIdDir(ctp, msg, ocb, a);
    if (S_ISREG(a->attr.mode))
        return hfsReadFile(ctp, msg, ocb, nonblock == 0);
    traceOut(75, 1, "attrib corrupt");
    return ENOSYS;
}

int hfsWrite(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb)
{
    traceOut(75, 3, "writing ID ln %d, offset %lld", msg->i.nbytes, ocb->offset);
    int r = iofunc_write_verify(ctp, msg, ocb, 0);
    if (r != 0) {
        traceOut(75, 1, "write_verify failed: %d %s", r, strerror(r));
        return r;
    }
    if (msg->i.xtype & 1) {
        traceOut(75, 1, "write special type requested: 0x%x", msg->i.xtype);
        return ENOSYS;
    }
    if (S_ISREG(ocb->attr->mode)) {
        char *buf = (char *)malloc(msg->i.nbytes);
        if (buf == 0) {
            traceOut(75, 1, "can not allocate buffer");
            return ENOMEM;
        }
        CNode *node = ((HfsAttr *)ocb->attr)->mNode;
        if (node == 0) {
            traceOut(75, 1, "No Name tree node");
            return 302;
        }
        CIDNode *n = (CIDNode *)node->v5();
        if (n == 0) {
            traceOut(75, 1, "No Name tree ID node");
            return 302;
        }
        if (((HfsAttr *)ocb->attr)->info.flags == 0) {
            traceOut(75, 2, "write ACCESS not enabled");
            return EACCES;
        }
        resmgr_msgread(ctp, buf, msg->i.nbytes, sizeof(msg->i));
        int w = n->write(ocb->offset, buf, msg->i.nbytes, ocb->attr);
        if (w < 0)
            return 302;
        if (((HfsAttr *)ocb->attr)->info.b == 0)
            ocb->offset += w;
        else
            ocb->offset = 0;
        _IO_SET_WRITE_NBYTES(ctp, w);
        free(buf);
        ocb->attr->flags |= IOFUNC_ATTR_MTIME | IOFUNC_ATTR_CTIME;
        traceOut(75, 3, "hfs_io_write ok");
        return 0;
    }
    traceOut(75, 1, "attrib corrupt");
    return ENOSYS;
}

int hfsWriteDebug(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb)
{
    traceOut(75, 3, "writing to a file - in debug namespacerequest: %d, offset: %lld ", msg->i.nbytes, ocb->offset);
    int r = iofunc_write_verify(ctp, msg, ocb, 0);
    if (r != EOK) {
        traceOut(75, 1, "write_verify failed: %d %s", r, strerror(r));
        return r;
    }
    traceOut(75, 1, "NO ACCESS allowed");
    return EACCES;
}

int hfsNotify(resmgr_context_t *ctp, io_notify_t *msg, iofunc_ocb_t *ocb)
{
    traceOut(75, 3, "hfs_io_notify");
    CNode *node = ((HfsAttr *)ocb->attr)->mNode;
    if (node == 0) {
        traceOut(75, 1, "No Name tree node");
        return ENOSYS;
    }
    CIDNode *n = (CIDNode *)node->v5();
    if (n == 0) {
        traceOut(75, 1, "No Name tree ID node");
        return ENOSYS;
    }
    if (msg->i.flags != 0) {
        n->addNotify();
        ((HfsAttr *)ocb->attr)->m144 = 1;
        ((HfsAttr *)ocb->attr)->m148 = 1;
    }
    int trig = _NOTIFY_COND_OUTPUT;
    if (msg->i.flags != 0 && ((HfsAttr *)ocb->attr)->m140 != 0) {
        trig |= _NOTIFY_COND_INPUT;
        traceOut(75, 3, "hfs_io_notify trigger %p", ocb->attr);
    }
    int r = iofunc_notify(ctp, msg, (iofunc_notify_t *)((HfsAttr *)ocb->attr)->m88, trig, 0, 0);
    traceOut(75, 3, "hfs_io_notify exit %d %p", r, ocb->attr);
    return r;
}

int hfsUnblock(resmgr_context_t *ctp, io_pulse_t *msg, iofunc_ocb_t *ocb)
{
    struct _msg_info info;
    traceOut(75, 3, "io_iofuncs_unblock");
    iofunc_attr_lock(ocb->attr);
    if (MsgInfo(ctp->rcvid, &info) == -1 || !(info.flags & _NTO_MI_UNBLOCK_REQ)) {
        iofunc_attr_unlock(ocb->attr);
        return _RESMGR_NOREPLY;
    }
    MsgError(ctp->rcvid, EINTR);
    iofunc_attr_unlock(ocb->attr);
    return _RESMGR_NOREPLY;
}

int hfsCloseOcb(resmgr_context_t *ctp, void *reserved, iofunc_ocb_t *ocb)
{
    HfsAttr *a = (HfsAttr *)ocb->attr;
    iofunc_notify_remove(ctp, (iofunc_notify_t *)a->m88);
    if (a->m144 != 0) {
        CNode *node = ((HfsAttr *)ocb->attr)->mNode;
        if (node != 0) {
            CIDNode *n = (CIDNode *)node->v5();
            if (__builtin_expect(n != 0, 1))
                n->removeNotify();
        }
    }
    int r = iofunc_close_ocb_default(ctp, reserved, ocb);
    CAttribPool::instance()->release(a);
    traceOut(75, 3, "close_ocb : attr 0x%p, stts %d", a, r);
    return r;
}
