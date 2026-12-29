/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CSmsObjectC1Ev=0x08962030 _ZN14CSmsObjectListD1Ev=0x08962d38 _ZN16STelephonyItem25C1Ev=0x0899ff50 _ZN16STelephonyItem25D1Ev=0x08980ecc _ZN7CHBListI10CSmsObjectE5clearEv=0x08969abc _ZN7CHBListI10CSmsObjectE6resizeEiRKS0_=0x08969a38 _ZN7CHBListI16STelephonyItem25E5clearEv=0x089a0374 _ZN7CHBListI16STelephonyItem25E6resizeEiRKS0_=0x089a02f0 _ZN7CHBListI9SSmsItem2E5clearEv=0x08969c48 _ZN7CHBListI9SSmsItem2E6resizeEiRKS0_=0x08969bc8 _ZN9CHBStringD1Ev=0x08077774 _ZN9SSmsItem2C1Ev=0x08962dec */
#include "CHBList.h"

class CSmsObjectList {
public:
    ~CSmsObjectList();

private:
    int m_0;
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CSmsObject {
public:
    CSmsObject();

private:
    int m_0[3];
    CHBString m_text;
};

class SSmsItem2 {
public:
    SSmsItem2();

private:
    int m_0[4];
    CSmsObjectList m_value;
    int m_20[6];
};

class STelephonyItem25 {
public:
    STelephonyItem25();
    ~STelephonyItem25();

private:
    int m_0[2];
};

extern template class CHBList<CSmsObject>;
extern template class CHBList<SSmsItem2>;
extern template class CHBList<STelephonyItem25>;

template void CHBList<CSmsObject>::clear();
template void CHBList<SSmsItem2>::clear();
template void CHBList<STelephonyItem25>::clear();
