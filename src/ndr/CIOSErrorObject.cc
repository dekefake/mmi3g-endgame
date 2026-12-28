/* asmtree-syms: _ZTV15CIOSErrorObject=0x0808b2b8 _ZN15CIOSErrorObjectC1Ev=0x0804574c _ZN15CIOSErrorObjectD1Ev=0x08045794 _ZN15CIOSErrorObjectD0Ev=0x080457c4 _ZN10CIOSObjectC2EiPKcS1_S1_=0x0804537c _ZN10CIOSObjectD2Ev=0x080450d0 _ZN6CValueC1Ei=0x080484b4 _ZN6CValueD1Ev=0x08046a20 _Z41__static_initialization_and_destruction_0ii=0x080458bc _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _GLOBAL__D_d_0809ac8c=0x0804596c _GLOBAL__I_d_0809ac8c=0x08045950 */
#include "CIOSObject.h"
#include "CTrace.h"

extern CClassInfo iosObjectClass __asm__("d_0809abf8");
CClassInfo errorObjectClass __asm__("d_0809ac8c")("CIOSErrorObject");
CIOSErrorObject errorObject __asm__("d_0809ac10");

const char *CIOSErrorObject::className()
{
    const char *n = errorObjectClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CIOSObject *CIOSErrorObject::cast(const CClassInfo *info)
{
    if (info == &errorObjectClass)
        return this;
    return info == &iosObjectClass ? this : 0;
}

CIOSErrorObject::CIOSErrorObject()
    : CIOSObject(-1, "Error Object", "", ""), mData(0)
{
}

CIOSErrorObject::~CIOSErrorObject()
{
}

int CIOSErrorObject::update(const CValue &v, int id)
{
    debugErr("ERROR OBJECT::set(), id = %08x\n", id);
    return 0;
}

CValue &CIOSErrorObject::value(int id)
{
    debugErr("ERROR OBJECT::get(), id = %08x\n", id);
    return mValue;
}

CValue &CIOSErrorObject::getChangedValue(int id)
{
    debugErr("ERROR OBJECT::getChangedValue(), id = %08x\n", id);
    return CIOSObject::getChangedValue(-1);
}

void CIOSErrorObject::setData(const CValue &v)
{
    mData = v;
}

CValue &CIOSErrorObject::data()
{
    return mData;
}

int CIOSErrorObject::rebuild()
{
    debugErr("ERROR OBJECT::reconstruct()\n");
    return 0;
}
