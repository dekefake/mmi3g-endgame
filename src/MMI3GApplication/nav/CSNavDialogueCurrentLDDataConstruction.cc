/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN30CSNavDialogueCurrentLDDataDataD1Ev=0x08dc6f40 _ZN26CSNavDialogueCurrentLDDataD1Ev=0x08dc6f98 _ZN31CSNavDialogueCurrentLDData2DataD1Ev=0x08dc70c0 _ZN27CSNavDialogueCurrentLDData2D1Ev=0x08dc7118 */

class CSNavDialogueCurrentLDDataData {
public:
    ~CSNavDialogueCurrentLDDataData();

    int m_0;
};

class CSNavDialogueCurrentLDData {
public:
    ~CSNavDialogueCurrentLDData();

    int m_0;
    CSNavDialogueCurrentLDDataData m_4;
};

class CSNavDialogueCurrentLDData2Data {
public:
    ~CSNavDialogueCurrentLDData2Data();

    int m_0;
};

class CSNavDialogueCurrentLDData2 {
public:
    ~CSNavDialogueCurrentLDData2();

    int m_0;
    CSNavDialogueCurrentLDData2Data m_4;
};

CSNavDialogueCurrentLDData::~CSNavDialogueCurrentLDData()
{
    m_0 = 0;
}

CSNavDialogueCurrentLDData2::~CSNavDialogueCurrentLDData2()
{
    m_0 = 0;
}
