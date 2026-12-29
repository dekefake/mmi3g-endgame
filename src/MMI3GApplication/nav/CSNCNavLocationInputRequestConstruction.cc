/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN11CMostHandleD2Ev=0x08defd54 _ZN27CSNCNavLocationInputRequestD1Ev=0x081d9eb4 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[4];
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CSNCNavLocationInputRequest : public CMostHandle {
public:
    ~CSNCNavLocationInputRequest();

private:
    CNavTripStart m_16;
    int m_20[13];
    CNavTripStart m_72;
    int m_76[20];
    CNavTripStart m_156;
    int m_160[13];
    CNavTripStart m_212;
    int m_216[13];
    CHBString m_268;
    CHBString m_272;
    CHBString m_276;
    CHBString m_280;
    CHBSqlStringList m_284;
    int m_288[3];
    CHBString m_300;
    CHBString m_304;
    CHBString m_308;
};

CSNCNavLocationInputRequest::~CSNCNavLocationInputRequest()
{
}
