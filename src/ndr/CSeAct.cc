/* asmtree-syms: _ZTV6CSeAct=0x08097a20 _ZN6CSeActC2EiPKcS1_S1_=0x080880e0 _ZN6CSeActC1EiPKcS1_S1_=0x08088114 _ZN6CSeActD2Ev=0x08088148 _ZN6CSeActD1Ev=0x08088168 _ZN6CSeActD0Ev=0x08088188 _ZN10CComponentC2EiPKcS1_S1_=0x080896d4 _ZN10CComponentD2Ev=0x08089700 _Z41__static_initialization_and_destruction_0ii=0x0808830c _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _GLOBAL__D_d_080a4030=0x080883a4 _GLOBAL__I_d_080a4030=0x08088388 */
#include <string.h>
#include "CComponent.h"
#include "CTrace.h"

int seActType __asm__("d_080a4030") = newType();
CClassInfo seActClass __asm__("d_080a402c")("CSeAct");


const char *CSeAct::className()
{
    const char *n = seActClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CSeAct::CSeAct(int id, const char *name, const char *b, const char *c)
    : CComponent(id, name, b, c)
{
    mInvalid = 0;
}

CSeAct::~CSeAct()
{
}

int CSeAct::reconstruct(const CValue &v)
{
    if (mInvalid == 0) {
        CValue &cur = mValue;
        CValue &nv = (CValue &)v;
        if (cur.type() == nv.type()) {
            int s1 = cur.size();
            int s2 = nv.size();
            if (s1 == s2) {
                if (memcmp(cur.payload(), nv.payload(), s1) == 0)
                    return 0;
            }
        }
    }
    return 1;
}

void CSeAct::setValid(const CValue &v)
{
    if (!v.isTrue())
        mInvalid = 1;
    else
        mInvalid = 0;
}

int CSeAct::isA(const void *type)
{
    if (type == &seActType)
        return 1;
    return CComponent::isA(type);
}

int CSeAct::update(const CValue &v, int id)
{
    CValue &nv = (CValue &)v;
    int t = nv.type();
    if ((unsigned)(t - 1) > 9) {
        debugErr("CSeAct::setValue for id(%08X) failed with wrong value type(%ld)\n", this->id(), t);
        return 0;
    }
    return CIOSObject::update(v, -1);
}
