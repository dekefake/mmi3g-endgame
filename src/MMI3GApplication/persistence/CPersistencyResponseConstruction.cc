/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistencyResponseC1Ev=0x0851666c _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN22CPersistencyClientListC1Ev=0x08516858 */
#include "CHBString.h"

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CPersistencyClientList : public CGPointerListBase {
public:
    CPersistencyClientList();

    int m_12;
};

class CPersistencyResponse {
public:
    CPersistencyResponse();

    int m_0[2];
    CHBString m_8;
};

CPersistencyResponse::CPersistencyResponse()
{
}

CPersistencyClientList::CPersistencyClientList()
{
    m_12 = 0;
}
