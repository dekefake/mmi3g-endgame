/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPVCardRequestC1ER14CHBInputStream=0x091c909c _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN25CSPHVCardExchangeRequest2C1ER14CHBInputStream=0x091c5f6c */
#include "CHBString.h"

class CHBInputStream;

class CDmsParameterList {
public:
    CDmsParameterList();

    char m_data0[24];
};

class CSPHVCardExchangeRequest {
public:
    char m_data0[24];
};

class CSPHVCardExchangeRequest2 {
public:
    CSPHVCardExchangeRequest2(CHBInputStream &stream);

    CSPHVCardExchangeRequest m_0;
    CHBString m_24;
    char m_unused28[8];
    CDmsParameterList m_36;
    CHBString m_60;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    char m_data0[16];
};

class CSPVCardRequest {
public:
    CSPVCardRequest(CHBInputStream &stream);

    CPersistenceIntArray m_0;
    CHBString m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHVCardExchangeRequest &value) __asm__("FUN_091c5e7c");
CHBInputStream &operator>>(CHBInputStream &stream, CPersistenceIntArray &value) __asm__("FUN_091c9030");

CSPHVCardExchangeRequest2::CSPHVCardExchangeRequest2(CHBInputStream &stream)
{
    stream >> m_0;
}

CSPVCardRequest::CSPVCardRequest(CHBInputStream &stream)
{
    stream >> m_0;
}
