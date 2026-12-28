/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV10CHfsObject=0x080974c0 _ZN10CHfsObjectC1Ev=0x08086edc _ZN10CHfsObjectD1Ev=0x08086f18 _ZN10CHfsObjectD0Ev=0x08086f38 _ZN10CIOSObjectC2EiPKcS1_S1_=0x0804537c _ZN10CIOSObjectD2Ev=0x080450d0 */
#include "CHfsNodes.h"

extern CClassInfo iosObjectClass __asm__("d_0809abf8");

const char *CHfsObject::typeName()
{
    const char *n = iosObjectClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CHfsObject::CHfsObject()
    : CIOSObject(16, "HFS interface", "HFS interface", "no Units")
{
}

CHfsObject::~CHfsObject()
{
}

static void hfsObjectDestroy()
{
    hfsObject.~CHfsObject();
}

CHfsObject *CHfsObject::instance()
{
    if (!hfsObjectGuard) {
        new (&hfsObject) CHfsObject;
        hfsObjectGuard = 1;
        atexit(hfsObjectDestroy);
    }
    return &hfsObject;
}

int CHfsObject::listen(CIOSObject *o, int arg)
{
    return o->addListener(this, arg);
}

void CHfsObject::unlisten(CIOSObject *o, int arg)
{
    o->removeListener(this, arg);
}

void CHfsObject::notify(CIOSObject *src, int arg)
{
    if (arg == -1)
        arg = src->id();
    hfsTrace("CHfsObject::onNotify");
    traceOut(75, 3, "notify id 0x%x", arg);
    if (!CAttribPool::instance()->notify(arg)) {
        int myId = id();
        src->removeListener(this, myId);
    }
    hfsTrace("CHfsObject::onNotify Exit");
}
