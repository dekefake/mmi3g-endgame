/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CSGTextToSpeechApi=0x095225b0 _ZN14CBSSClientBaseC2Ev=0x08f72544 _ZN18CSGTextToSpeechApiC2EP10CBSSClientRK9CHBStringi=0x08487810 _ZTV10CTTSDomain=0x09523690 _ZN14CTTSDomainBaseC2Ev=0x084814c8 _ZN10CTTSDomainC1Ev=0x084878b0 */
#include "CHBString.h"

#pragma interface

class CBSSClient;

class CBSSClientBase {
public:
    CBSSClientBase();
    virtual ~CBSSClientBase();
};

class CSGTextToSpeechApi : public CBSSClientBase {
public:
    CSGTextToSpeechApi(CBSSClient *bssClient, const CHBString &string, int value);
    virtual ~CSGTextToSpeechApi();
};

class CTTSDomainBase {
public:
    CTTSDomainBase();
    virtual ~CTTSDomainBase();

    int m_4;
};

class CTTSDomain : public CTTSDomainBase {
public:
    CTTSDomain();
    virtual ~CTTSDomain();

    int m_8;
};

CSGTextToSpeechApi::CSGTextToSpeechApi(CBSSClient *bssClient, const CHBString &string, int value)
{
}

CTTSDomain::CTTSDomain()
{
    m_8 = 3;
}
