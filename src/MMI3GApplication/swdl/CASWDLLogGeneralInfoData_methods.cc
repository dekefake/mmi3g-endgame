/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN23CSwdlPostConditionV0RowD1Ev=0x086957e0 _ZN23CSwdlPostConditionV1RowD1Ev=0x08692a08 _ZN24CSwdlPostConditionV0ItemD1Ev=0x08695b64 _ZN24CSwdlPostConditionV1ItemD1Ev=0x08692d8c _ZN34CASWDLLogUnusualEventWriterObject7D1Ev=0x08692d6c _ZN34CASWDLLogUnusualEventWriterObject8D1Ev=0x08692cc8 _ZN35CASWDLLogUnusualEventWriterObject11D1Ev=0x08695b44 _ZN35CASWDLLogUnusualEventWriterObject12D1Ev=0x08695aa0 */
#pragma interface

class CSWFileReader;
class SData3;

class CSwdlString {
public:
    ~CSwdlString();

    char m_data0[12];
};

class CSwdlPostConditionV1Row {
public:
    ~CSwdlPostConditionV1Row();

    CSwdlString m_0;
    char m_unused12[52];
    CSwdlString m_64;
    CSwdlString m_76;
};

class CASWDLLogUnusualEventWriterObject7 {
public:
    ~CASWDLLogUnusualEventWriterObject7();

    char m_data0[20];
};

class CASWDLLogUnusualEventWriterObject8 {
public:
    ~CASWDLLogUnusualEventWriterObject8();

    char m_data[4];
};

class CSwdlPostConditionV1Item {
public:
    ~CSwdlPostConditionV1Item();

    CSwdlString m_0;
    char m_unused12[4];
    CSwdlString m_16;
    CSwdlString m_28;
    CSwdlString m_40;
    char m_unused52[4];
    CASWDLLogUnusualEventWriterObject7 m_56;
    CASWDLLogUnusualEventWriterObject8 m_76;
};

class CSwdlPostConditionV0Row {
public:
    ~CSwdlPostConditionV0Row();

    CSwdlString m_0;
    char m_unused12[40];
    CSwdlString m_52;
    CSwdlString m_64;
};

class CASWDLLogUnusualEventWriterObject11 {
public:
    ~CASWDLLogUnusualEventWriterObject11();

    char m_data0[20];
};

class CASWDLLogUnusualEventWriterObject12 {
public:
    ~CASWDLLogUnusualEventWriterObject12();

    char m_data[4];
};

class CSwdlPostConditionV0Item {
public:
    ~CSwdlPostConditionV0Item();

    CSwdlString m_0;
    char m_unused12[4];
    CSwdlString m_16;
    CSwdlString m_28;
    CSwdlString m_40;
    char m_unused52[4];
    CASWDLLogUnusualEventWriterObject11 m_56;
    CASWDLLogUnusualEventWriterObject12 m_76;
};

class SData2 {
public:
    char m_data0[20];
};

class CASWDLLogGeneralInfoData {
public:
    int readDigest(CSWFileReader &reader) __asm__("FUN_0869884c");
    int readSignature(CSWFileReader &reader) __asm__("FUN_08698868");

    char m_unused0[56];
    SData2 m_56;
    SData2 m_76;
};

class CSWFileReader {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10(SData2 *);
};

class SData {
public:
    char m_unused0[92];
    SData3 *m_92;
};

class CDTCPSourceProperty {
public:
    int registerClient(SData *) __asm__("FUN_0809a75c");

    char m_data[4];
};

class SData3 {
public:
    char m_unused0[2052];
    CDTCPSourceProperty m_2052;
};

int registerClient2(SData *data) __asm__("FUN_0869a5c4");

CSwdlPostConditionV1Row::~CSwdlPostConditionV1Row()
{
}

CSwdlPostConditionV1Item::~CSwdlPostConditionV1Item()
{
}

CSwdlPostConditionV0Row::~CSwdlPostConditionV0Row()
{
}

CSwdlPostConditionV0Item::~CSwdlPostConditionV0Item()
{
}

int CASWDLLogGeneralInfoData::readDigest(CSWFileReader &reader)
{
    return reader.vf10(&m_56);
}

int CASWDLLogGeneralInfoData::readSignature(CSWFileReader &reader)
{
    return reader.vf10(&m_76);
}

int registerClient2(SData *data)
{
    return data->m_92->m_2052.registerClient(data);
}
