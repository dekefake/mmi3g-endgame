/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CTmcStorageIdUpdatesD1Ev=0x080f84b4 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN27CSGTmcDataClientRequestDataD1Ev=0x080e3054 _ZN9CHBStringD1Ev=0x08077774 _ZN23CSGTmcDataClientRequestD1Ev=0x080f1058 */
#include "CHBString.h"

class CTmcStorageIdUpdates {
public:
    ~CTmcStorageIdUpdates();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGTmcDataClientRequestData {
public:
    ~CSGTmcDataClientRequestData();

    int m_0;
};

class CSGTmcDataClientRequest {
public:
    ~CSGTmcDataClientRequest();

private:
    int m_0[3];
    CHBString m_12;
    int m_16[2];
    CSGTmcDataClientRequestData m_24;
    int m_28[34];
    CTmcIdList m_164;
    int m_168[3];
    CTmcStorageIdUpdates m_180;
};

CSGTmcDataClientRequest::~CSGTmcDataClientRequest()
{
}
