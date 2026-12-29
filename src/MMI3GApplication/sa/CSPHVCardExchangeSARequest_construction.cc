/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN17SSaStringHolder14C1Ev=0x0911d6d4 _ZN26CSPHVCardExchangeSARequestC1Ev=0x0911e9ac _ZN5SDataC1Ev=0x0911e960 */
#include "CHBString.h"

class CDmsParameterList {
public:
    CDmsParameterList();
    ~CDmsParameterList();

    char m_data[4];
};

class SData {
public:
    SData();

    char m_unused0[4];
    CHBString m_4;
    char m_unused8[8];
    CDmsParameterList m_16;
};

class SSaStringHolder14 {
public:
    SSaStringHolder14();
    ~SSaStringHolder14();

    char m_data0[8];
};

class CSaForwarder_2 {
public:
    void init() __asm__("FUN_0911e948");

    char m_data0[32];
};

class SData2 {
public:
    void update() __asm__("FUN_0911e960");

    char m_data[4];
};

class CSPHVCardExchangeSARequest {
public:
    CSPHVCardExchangeSARequest();

    char m_unused0[36];
    SSaStringHolder14 m_36;
    CSaForwarder_2 m_44;
    SData2 m_76;
};

SData::SData()
{
}

CSPHVCardExchangeSARequest::CSPHVCardExchangeSARequest()
{
    m_44.init();
    m_76.update();
}
