/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSmsDeliverPdu=0x09935098 _ZN11CSmsTextPduC2EP7CSmsPdu=0x08f7b40c _ZN11CSmsAddressC1Ev=0x08f7cf3c _ZN13CSmsTimeStampC1Ev=0x08f7774c _ZN14CSmsDeliverPduC1EP7CSmsPdu=0x08f7a2e4 _ZTV14CSmsPduMessage=0x09935168 _ZN14CSmsPduMessageC2EP7CSmsPdu=0x08f7a7fc _ZN14CSmsPduMessageD2Ev=0x08f7a814 _ZN10SSmsItem12C1Ev=0x08f7ac0e _ZN17CGsmSymbolMapBaseD2Ev=0x08f7ac9c _ZN13CGsmSymbolMapD1Ev=0x08f7acb4 _ZTV11CSmsTextPdu=0x09935484 _ZN12CSmsUserTextC1Ev=0x08f78e58 _ZTV11CSmsAddress=0x09935580 _ZN11CSmsAddressD1Ev=0x08f7cf68 */

#pragma interface

class CSmsPdu;

class CGsmSymbolMapBase {
public:
    ~CGsmSymbolMapBase();

    int m_0;
};

class CGsmSymbolMap : public CGsmSymbolMapBase {
public:
    ~CGsmSymbolMap();
};

class CSmsAddress {
public:
    CSmsAddress();
    virtual ~CSmsAddress();
};

class CSmsPduMessage {
public:
    CSmsPduMessage(CSmsPdu *smsPdu);
    virtual ~CSmsPduMessage();

    CSmsPdu *m_4;
};

class CSmsUserText {
public:
    CSmsUserText();

    int m_0;
};

class CSmsTextPdu : public CSmsPduMessage {
public:
    CSmsTextPdu(CSmsPdu *smsPdu);
    virtual ~CSmsTextPdu();

    int m_8;
    CSmsUserText m_12;
    int m_16[3];
};

class CSmsTimeStamp {
public:
    CSmsTimeStamp();

    int m_0;
};

class CSmsDeliverPdu : public CSmsTextPdu {
public:
    CSmsDeliverPdu(CSmsPdu *smsPdu);
    virtual ~CSmsDeliverPdu();

    int m_28;
    int m_32;
    int m_36;
    CSmsAddress m_40;
    int m_44[8];
    CSmsTimeStamp m_76;
};

class SSmsItem12 {
public:
    SSmsItem12();

    int m_0;
    int m_4;
};

CSmsDeliverPdu::CSmsDeliverPdu(CSmsPdu *smsPdu)
    : CSmsTextPdu(smsPdu), m_28(0), m_32(0), m_36(0)
{
}

CSmsPduMessage::CSmsPduMessage(CSmsPdu *smsPdu)
{
    m_4 = smsPdu;
}

CSmsPduMessage::~CSmsPduMessage()
{
}

SSmsItem12::SSmsItem12()
{
    m_0 = 0;
    m_4 = 0;
}

CGsmSymbolMap::~CGsmSymbolMap()
{
}

CSmsTextPdu::CSmsTextPdu(CSmsPdu *smsPdu)
    : CSmsPduMessage(smsPdu), m_8(0)
{
}

CSmsAddress::~CSmsAddress()
{
}
