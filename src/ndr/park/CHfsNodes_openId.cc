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
    } else {
        char *end;
        long id = strtol(path, &end, 16);
        if (*end == 0 && id != 0) {
            CIDNode *n = CIDNodeList::instance()->find(id);
            if (n != 0) {
                a = n->open(text);
                if (a == 0) {
                    traceOut(75, 2, "open_id failed id %d not found", id);
                    return ENOENT;
                }
                n->addNotify();
                a->m144 = 1;
            } else {
                traceOut(75, 2, "open_id failed : \"%s\" %ld ID node not found", path, id);
                traceOut(75, 2, "open_id failed : \"%s\" not found", msg->connect.path);
                return ENOENT;
            }
        } else {
            traceOut(75, 2, "open_id failed : \"%s\" not valid", path);
            traceOut(75, 2, "open_id failed : \"%s\" not found", msg->connect.path);
            return ENOENT;
        }
    }
    int r = iofunc_open_default(ctp, msg, &a->attr, extra);
    traceOut(75, 2, "open_id \"%s\" ok: attr 0x%p, stts %d", path, a, r);
    return r;
}
