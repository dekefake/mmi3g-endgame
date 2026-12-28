/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZN7CIDNodeC1EiPS_RK8NodeInfoi=0x080864ec _ZTV7CIDNode=0x08097190 _ZN7CIDNodeD1Ev=0x08086530 _ZN7CIDNodeD0Ev=0x08086550 _ZN5CNodeC2EiRK8NodeInfo=0x08086c90 _ZN5CNodeD2Ev=0x08086cb4 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1EijPKv=0x08048760 */
#include "CHfsNodes.h"

static inline int valueType(int t)
{
    switch (t) {
    case 0: return 1;
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 7;
    case 7: return 8;
    case 8: return 10;
    }
    return 0;
}

static inline int valueSize(int t)
{
    switch (t) {
    case 0: return 1;
    case 1:
    case 2: return 1;
    case 3:
    case 4: return 2;
    case 5:
    case 6: return 4;
    case 7: return 4;
    }
    return 0;
}

static const char hexDigits[16] = {'0', '1', '2', '3', '4', '5', '6', '7',
                                   '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};

CIDNode::CIDNode(int id, CIDNode *next, const NodeInfo &info, int b)
    : CNode(id, info), mNext(next), mObject(0)
{
    mRoot = rootObject();
    m32 = 0;
    m36 = b;
}

CIDNode::~CIDNode()
{
}

int CIDNode::v3()
{
    return 0;
}

int CIDNode::v4()
{
    return 0;
}

CNode *CIDNode::v5()
{
    return this;
}

HfsAttr *CIDNode::open(int write)
{
    return openAttr(write);
}

int CIDNode::read(int off, char *buf, int n, HfsAttr *const a, int z)
{
    if (buf == 0 || mObject == 0)
        return -1;
    a->m140 = 0;
    CValue *v = &mObject->value(mId);
    if (a->info.a == 0) {
        int cnt = n < v->size() - off ? n : v->size() - off;
        traceOut(75, 3, "CIDNode::read: %d of %d, offset: %d ", cnt, n, off);
        if (cnt <= 0)
            return 0;
        memcpy(buf, (char *)v->payload() + off, cnt);
        return cnt;
    }
    int cnt = v->size();
    int start = off / 3;
    cnt -= start;
    int max = n / 3;
    if (cnt > max)
        cnt = max;
    unsigned char *p = (unsigned char *)v->payload() + start;
    int j = 0;
    for (int i = 0; i < cnt; i++) {
        if (j + 3 > n)
            break;
        int c = p[i];
        *buf++ = hexDigits[(c >> 4) & 15];
        *buf++ = hexDigits[c & 15];
        *buf++ = ' ';
        j += 3;
    }
    if (cnt > 0)
        buf[-1] = '\n';
    return j;
}

int CIDNode::write(int off, const char *buf, int n, iofunc_attr_t *a)
{
    if (buf == 0 || (mObject == 0 || off != 0) != 0) {
        traceOut(75, 1, "write failed: IDNode 0x%p, buffer 0x%p, object 0x%p, offset %d", this, buf, mObject, off);
        return -1;
    }
    int type;
    int size;
    if (m36 == 9) {
        CValue &v = mObject->value(-1);
        size = v.size();
        type = v.type();
        switch (type) {
        case 0:
            size = n;
            type = 10;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            if (n != size) {
                traceOut(75, 1, "write failed: IDNode 0x%p, can not write %d bytes to %d must be %d", this, n, type, size);
                return -1;
            }
            break;
        case 9:
            traceOut(75, 1, "write failed: IDNode 0x%p, can not write to CValue array", this);
            return -1;
        case 10:
            size = n;
            break;
        case 11:
            traceOut(75, 1, "write failed: IDNode 0x%p, can not write to SUB container", this);
            return -1;
        default:
            traceOut(75, 1, "write failed: IDNode 0x%p, unknown type %d", this, type);
            return -1;
        }
    } else {
        type = valueType(m36);
        if ((unsigned)(type - 1) < 8)
            size = valueSize(m36);
        else
            size = n;
    }
    CValue v(type, size, buf);
    mObject->update(v, -1);
    mObject->notifyListeners();
    return size;
}

void CIDNode::addNotify()
{
    if (m32 != 0) {
        m32++;
        return;
    }
    if (mObject == 0) {
        traceOut(75, 1, "Add Notification failed: IDNode 0x%p - No Object", this);
        return;
    }
    if (CHfsObject::instance()->listen(mObject, mId)) {
        m32++;
        return;
    }
    traceOut(75, 1, "Add Notification failed: IDNode 0x%p", this);
}

void CIDNode::removeNotify()
{
    if (m32 > 0) {
        if (--m32 == 0 && mObject != 0)
            CHfsObject::instance()->unlisten(mObject, mId);
    }
}

HfsAttr *CIDNode::openAttr(int noFlags)
{
    HfsAttr *a = CNode::openAttr(noFlags);
    if (a != 0) {
        if (mObject == 0) {
            CIOSObject *o = mRoot->member(mId);
            if (o->id() != -1)
                mObject = o;
        }
        a->attr.nbytes = 0U;
        unsigned mode = S_IFREG;
        if (mObject != 0) {
            mode |= 0555;
            if (mInfo.flags != 0) {
                if (noFlags == 0)
                    mode |= 0222;
            }
            a->attr.nbytes = (unsigned)mObject->value(mId).size();
        }
        a->attr.mode = mode;
        if (noFlags)
            a->attr.nbytes *= 3;
        a->info.a = noFlags;
        a->m140 = mObject != 0;
    }
    return a;
}

void CIDNode::notifyRead(HfsAttr *a)
{
    if (mObject == 0) {
        traceOut(75, 2, "ignore notify mp_object ptr is NULL");
        return;
    }
    CValue &v = mObject->value(mId);
    if (v.type() == 0) {
        traceOut(75, 2, "Notify with no valid data in ID 0x%x", mId);
        a->m140 = 0;
        a->attr.nbytes = 0U;
        return;
    }
    if (a->m148 != 0) {
        iofunc_notify_trigger((iofunc_notify_t *)a->m88, 1, IOFUNC_NOTIFY_INPUT);
        a->m148 = 0;
    }
    a->m140 = 1;
    int n = v.size();
    long long nb;
    if (a->info.a != 0)
        nb = n * 3;
    else
        nb = n;
    a->attr.nbytes = nb;
    if (a->m136 != -1 && a->m132 > 0) {
        char *buf = (char *)malloc(a->m132);
        if (buf == 0) {
            MsgError(a->m136, ENOMEM);
            a->m136 = -1;
            a->m132 = 0;
            return;
        }
        hfsTrace("CIDNode::Notify Read");
        int r = read(a->m128, buf, a->m132, a, 0);
        traceOut(75, 3, "really sending back %d on channel %d", r, a->m136);
        MsgReply(a->m136, r, buf, r);
        free(buf);
        a->m132 = 0;
        a->m136 = -1;
    }
}

void CIDNode::dump(int level)
{
    char ind[20];
    hfsIndent(level, ind, 20);
    CNode::dump(level);
    traceOut(75, 2, "%sCHBSisIDNameTreeIDNode @ 0x%p : next 0x%p nrNotify %d\n", ind, this, mNext, m32);
}
