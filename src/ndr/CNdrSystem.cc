/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -funswitch-loops -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6CValueC1Ef=0x08048334 _ZN6CValueC1Ej=0x08048434 _ZN6CValueC1Et=0x08048534 _ZN6CValueC1Es=0x080485b4 _ZN6CValueC1Eh=0x08048634 _ZN6CValueC1Ea=0x080486b4 _ZN6CValueC1El=0x080483b4 _ZN6CValueC1Ei=0x080484b4 _ZN6CValueC1Ev=0x08048910 _ZN10CValueIterC1ERK6CValue=0x08046884 _ZTV10CNdrSystem=0x0808bbc8 _ZN10CNdrSystemC1Ev=0x08049e08 _ZN10CNdrSystemD1Ev=0x08049e40 _ZN10CNdrSystemD0Ev=0x08049e60 _ZN6CValueC1EjPKvi=0x08048894 _ZN6CValueD1Ev=0x08046a20 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerD2Ev=0x0804621c */
#include "CStartup.h"

extern CClassInfo containerClass __asm__("d_0809ac90");

const char *CNdrSystem::typeName()
{
    const char *n = containerClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CNdrSystem::CNdrSystem()
    : CContainer(0x7c000000, "NDR system entry", "")
{
}

CNdrSystem::~CNdrSystem()
{
}

static void ndrSystemDestroy()
{
    ndrSystem.~CNdrSystem();
}

CNdrSystem *CNdrSystem::instance()
{
    if (!ndrSystemGuard) {
        new (&ndrSystem) CNdrSystem;
        ndrSystemGuard = 1;
        atexit(ndrSystemDestroy);
    }
    return &ndrSystem;
}

void CNdrSystem::setValue(CIOSObject *o, int id, const CValue &v)
{
    if (o->update(v, id) != 0) {
        o->notifyListeners();
        debugInfo("iosWrite: setValue() on %08x\n", id);
    } else
        debugInfo("iosWrite: setValue() on %08x failed (the new value might be the old value ?)\n", id);
}

int CNdrSystem::iosWrite(int id, int type, int len, const void *data)
{
    debugErr("iosWrite: id(0x%08X), requestType(0x%04X), paramLength (%d), pData(0x%08X)\n", id, type, len, data);
    unsigned start = getTimeMs();
    if (data == 0)
        return 0;
    if (len != 0 && traceLevel() == 3) {
        char line[256] = "input data: 0x";
        char hb[4] = { 0 };
        const unsigned char *p = (const unsigned char *)data;
        unsigned i;
        for (i = 0; i < ((unsigned)len > 24 ? 24 : (unsigned)len); i++) {
            sprintf(hb, "%02X ", *p++);
            strcat(line, hb);
        }
        debugInfo("%s\n", line);
    }
    signed char b;
    unsigned char uc;
    short s;
    unsigned short us;
    long l;
    int n;
    unsigned u;
    float f;
    int key1;
    int key2;
    lock(this->id());
    CIOSObject *obj = rootObject()->member(id);
    if (obj->cast(&errorObjectClass) != 0) {
        debugErr("WARNING: iosWrite: unknown object id, setValue() on 0x%08X failed\n", id);
        switch (type) {
        case 0x2000: {
            CStartup *st = (CStartup *)rootObject()->member(0x201ed);
            if (st->cast(&startupClass) != 0 && st->value(-1).intValue() < startupReady)
                st->add(id, rootObject()->member(0x7c000005));
            break;
        }
        case 0x2001: {
            CStartup *st = (CStartup *)rootObject()->member(0x201ed);
            if (st->cast(&startupClass) != 0 && st->value(-1).intValue() < startupReady)
                st->remove(id, rootObject()->member(0x7c000005));
            break;
        }
        }
        type = -1;
    }
    int ret = len;
    switch (type) {
    case 0x40: {
        if (obj->setMode(CValue(len, data, 1).intValue()) != 0)
            debugInfo("iosWrite: setMode(%ul) on %08x\n", *(const unsigned char *)data, id);
        else
            debugInfo("Info: iosWrite: setMode(%ul) on %08x failed\n", *(const unsigned char *)data, id);
        break;
    }
    case 0:
    {
        CValue &cv = value(-1);
        cv.setRaw(len, data);
        setValue(obj, id, cv);
        break;
    }
    case 1:
        memcpy(&b, data, 1);
        setValue(obj, id, CValue(b));
        break;
    case 2:
        memcpy(&uc, data, 1);
        setValue(obj, id, CValue(uc));
        break;
    case 3:
        memcpy(&l, data, 4);
        setValue(obj, id, CValue(l));
        break;
    case 4:
        memcpy(&s, data, 2);
        setValue(obj, id, CValue(s));
        break;
    case 5:
        memcpy(&us, data, 2);
        setValue(obj, id, CValue(us));
        break;
    case 6:
        memcpy(&n, data, 4);
        setValue(obj, id, CValue(n));
        break;
    case 7:
        memcpy(&u, data, 4);
        setValue(obj, id, CValue(u));
        break;
    case 8:
        memcpy(&f, data, 4);
        setValue(obj, id, CValue(f));
        break;
    case 11:
        setValue(obj, id, CValue(len, data, 0));
        break;
    case 0x30:
        obj->invalidate();
        obj->notifyListeners();
        ret = 0;
        debugInfo("iosWrite: clearValue() on %08x\n", id);
        break;
    case 0x70:
        if (obj->cast(&startupClass) != 0 && (ret = ((CStartup *)obj)->run()) >= 0) {
            obj->changed();
            obj->notifyListeners();
        }
        break;
    case 0x71:
    case 0x72:
        ret = len;
        break;
    case 0x2000: {
        int r = obj->addListener(rootObject()->member(0x7c000005), -1);
        ret = 0;
        if (r == 1) {
            debugInfo("iosWrite: setNotification() on %08x\n", id);
        } else {
            ret = -1;
            debugInfo("Info: iosWrite: setNotification() on %08x failed\n", id);
        }
        break;
    }
    case 0x2001:
        obj->removeListener(rootObject()->member(0x7c000005), -1);
        ret = 0;
        debugInfo("iosWrite: removeNotification() on %08x\n", id);
        break;
    case 0x4000: {
        unsigned idx = 0;
        CValue req;
        req.setRaw(len, data);
        if (req.type() == 11) {
            CValueIter it(req);
            it.reset(1);
            if (!it.done()) {
                key1 = -1;
                idx = it.next(&key1).isTrue();
            }
            if (obj->value(id).add(1, idx) == 1) {
                obj->changed();
                obj->notifyListeners();
            } else
                ret = -1;
        } else
            ret = -1;
        break;
    }
    case 0x4001: {
        unsigned idx = 0;
        CValue req;
        req.setRaw(len, data);
        if (req.type() == 11) {
            CValueIter it(req);
            it.reset(1);
            key2 = -1;
            CValue val;
            if (!it.done())
                idx = it.next(&key2).isTrue();
            if (!it.done())
                val = it.next(&key2);
            if (obj->value(id).setElement(&val, idx) == 1) {
                obj->changed();
                obj->notifyListeners();
            } else
                ret = -1;
        } else
            ret = -1;
        break;
    }
    default:
        break;
    }
    unlock();
    checkTimeDbg(start, 1, "Ndr::CIOSubsystem write");
    return ret;
}

int CNdrSystem::iosRead(int id, int type, int len, const void *data, void **out)
{
    unsigned start = getTimeMs();
    if ((data == 0 || out == 0) != 0)
        return 0;
    lock(this->id());
    CIOSObject *obj = rootObject()->member(id);
    CValue &v = value(-1);
    v = invalidValue;
    int ret = 0;
    debugErr("iosRead: id(0x%08X), requestType(0x%04X), paramLength (%d)\n", id, type, len);
    if (len != 0 && traceLevel() == 3) {
        char line[256] = "input data: 0x";
        char hb[4] = { 0 };
        const unsigned char *p = (const unsigned char *)data;
        unsigned i;
        for (i = 0; i < ((unsigned)len > 24 ? 24 : (unsigned)len); i++) {
            sprintf(hb, "%02X ", *p++);
            strcat(line, hb);
        }
        debugInfo("%s\n", line);
    }
    if (obj->cast(&errorObjectClass) != 0) {
        debugErr("ERROR: iosRead: unknown object id, getValue() on 0x%08X failed\n", id);
        v = invalidValue;
        *out = v.header();
        ret = v.totalSize();
    } else {
        switch (type) {
        case 0:
            v = obj->value(id);
            *out = v.header();
            ret = v.totalSize();
            break;
        case 1:
            v.assignChar(obj->value(id).charValue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 2:
            v.assign(obj->value(id).ucharValue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 3:
            v.assign((long)obj->value(id).boolValue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 4:
            v.assign(obj->value(id).shortValue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 5:
            v.assign(obj->value(id).ushortValue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 6:
            v.assignInt(obj->value(id).intValue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 7:
            v.assignUInt(obj->value(id).isTrue());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 8:
            v.assignFloat(obj->value(id).floatValue());
            goto put;
        case 11:
            v = obj->value(id);
            *out = v.header();
            ret = v.totalSize();
            break;
        case 0x1000:
            v = obj->name();
            *out = v.header();
            ret = v.totalSize();
            break;
        case 0x1001:
            v = obj->v52();
            *out = v.header();
            ret = v.totalSize();
            break;
        case 0x1002:
            v = obj->v68();
            *out = v.header();
            ret = v.totalSize();
            break;
        case 0x40:
            v.assignInt(obj->mode());
            *out = v.header();
            ret = v.totalSize();
            break;
        case 0x4002: {
            unsigned idx = 0;
            CValue req;
            req.setRaw(len, data);
            if (req.type() == 11) {
                CValueIter it(req);
                it.reset(1);
                int key = -1;
                if (!it.done())
                    idx = it.next(&key).isTrue();
                v = obj->value(id).at(idx);
                *out = v.header();
                ret = v.totalSize();
            } else
                debugErr("iosRead: GET_AT_INDEX failed!\n");
            break;
        }
        default:
            v = invalidValue;
        put:
            *out = v.header();
            ret = v.totalSize();
            break;
        }
    }
    if (ret != 0 && traceLevel() == 3) {
        char line[256] = "iosRead returned data: 0x";
        char hb[4] = { 0 };
        const unsigned char *p = (const unsigned char *)*out;
        unsigned i;
        for (i = 0; i < ((unsigned)ret > 24 ? 24 : (unsigned)ret); i++) {
            sprintf(hb, "%02X ", *p++);
            strcat(line, hb);
        }
        debugInfo("%s\n", line);
    }
    unlock();
    checkTimeDbg(start, 1, "Ndr::CIOSubsystem read");
    return ret;
}

int CNdrSystem::flush()
{
    CIOSObject *o = rootObject()->member(0x7c000005);
    o->changed();
    return ((COutNotify *)o)->sendData() - 1;
}

int CNdrSystem::version(unsigned n, void *buf)
{
    CValue v(n, buf, 1);
    unsigned t = v.isTrue();
    v.assignUInt(0x2000004);
    memcpy(buf, v.header(), n);
    unsigned need = 0x2000000;
    if (t < need)
        return -1;
    return 0x2000004;
}

void CNdrSystem::start()
{
    CDebugService::instance()->threadInit();
    startup();
}

void CNdrSystem::stop()
{
    ((CRootControl *)rootObject())->shutdown();
}
