/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN20SAddressbookElement1C1Ev=0x0887ec0c _Znaj=0x0807e760 _ZN7CHBListI20SAddressbookElement1EC1Ei=0x08884e74 _ZN12CPhoneNumberC1Ev=0x09072fbc _ZN7CHBListI12CPhoneNumberEC1Ei=0x08887868 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAddressbookElement1 {
    SAddressbookElement1();
    ~SAddressbookElement1();

    int m_data[2];
};

template CHBList<SAddressbookElement1>::CHBList(int capacity);

struct CPhoneNumber {
    CPhoneNumber();
    ~CPhoneNumber();

    int m_data[7];
};

template CHBList<CPhoneNumber>::CHBList(int capacity);
