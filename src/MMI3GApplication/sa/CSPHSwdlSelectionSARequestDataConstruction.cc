/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN9CHBStringD2Ev=0x08077774 _ZN31CSPHSwdlSelectionSARequestData2D1Ev=0x0910a278 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN31CSPHSwdlSelectionSARequestData3D1Ev=0x0910a2c4 _ZN30CSPHSwdlSelectionSARequestDataD1Ev=0x0910a31c */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CSPHSwdlSelectionSARequestData {
public:
    ~CSPHSwdlSelectionSARequestData();

    CHBString m_0;
    CHBString m_4;
    CPersistenceData m_8;
};

class CSPHSwdlSelectionSARequestData2 : public CHBString {
public:
    ~CSPHSwdlSelectionSARequestData2();

    CChannelList m_4;
};

class CSPHSwdlSelectionSARequestData3 {
public:
    ~CSPHSwdlSelectionSARequestData3();

    CHBString m_0;
    CHBString m_4;
    CPersistenceData m_8;
};

CSPHSwdlSelectionSARequestData2::~CSPHSwdlSelectionSARequestData2()
{
}

CSPHSwdlSelectionSARequestData3::~CSPHSwdlSelectionSARequestData3()
{
}

CSPHSwdlSelectionSARequestData::~CSPHSwdlSelectionSARequestData()
{
}
