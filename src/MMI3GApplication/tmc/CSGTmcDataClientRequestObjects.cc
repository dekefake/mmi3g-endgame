/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CTmcDetailsRequestsItemDataC1Ev=0x080e30ac _ZN12CBthsIntListC1Ev=0x08073e7c _ZN20CTmcStorageIdUpdatesC1Ev=0x080f84ec _ZN23CSGTmcDataClientRequestC1Ev=0x080f110c */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CTmcDetailsRequestsItemData {
public:
    CTmcDetailsRequestsItemData();

    int m_0;
};

class CTmcStorageIdUpdates {
public:
    CTmcStorageIdUpdates();

    int m_0;
};

class CSGTmcDataClientRequest {
public:
    CSGTmcDataClientRequest();

private:
    int m_0[3];
    CHBString m_12;
    int m_16[2];
    CTmcDetailsRequestsItemData m_24;
    int m_28[34];
    CBthsIntList m_164;
    int m_168[3];
    CTmcStorageIdUpdates m_180;
};

CSGTmcDataClientRequest::CSGTmcDataClientRequest()
{
}
