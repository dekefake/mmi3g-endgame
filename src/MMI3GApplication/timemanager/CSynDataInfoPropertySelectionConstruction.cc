/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSynDataInfoPropertySelection=0x0955a804 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN14CSelectionBaseD2Ev=0x08c7239c _ZN29CSynDataInfoPropertySelectionD1Ev=0x08552908 _ZN29CSynDataInfoPropertySelectionD0Ev=0x085528cc _ZdlPv=0x0807e414 _ZTV17CWavePlayerFblock=0x0955aa60 _ZN24CWaveSynthesizerPropertyD1Ev=0x085525b4 _ZN36CSynDataInfoPropertyMostTextPropertyD1Ev=0x0855230c _ZN18CWaveSetUpPropertyD1Ev=0x08551f38 _ZN20CSynDataInfoPropertyD1Ev=0x08551c40 _ZN21CWavePlayerFblockDataD1Ev=0x08551928 _ZN16CMostRemoteBlockD2Ev=0x08e42124 _ZN17CWavePlayerFblockD1Ev=0x085529d4 _ZN17CWavePlayerFblockD0Ev=0x0855293c */

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CMostRemoteBlock {
public:
    virtual ~CMostRemoteBlock();

    int m_4[1264];
};

class CSelectionBase {
public:
    virtual ~CSelectionBase();

    int m_4[86];
};

class CSynDataInfoProperty {
public:
    ~CSynDataInfoProperty();

    int m_0;
};

class CSynDataInfoPropertyMostTextProperty {
public:
    ~CSynDataInfoPropertyMostTextProperty();

    int m_0;
};

class CSynDataInfoPropertySelection : public CSelectionBase {
public:
    virtual ~CSynDataInfoPropertySelection();

    CHBRecordColumn m_348;
};

class CWaveSynthesizerProperty {
public:
    ~CWaveSynthesizerProperty();

    int m_0;
};

class CWaveSetUpProperty {
public:
    ~CWaveSetUpProperty();

    int m_0;
};

class CWavePlayerFblockData {
public:
    ~CWavePlayerFblockData();

    int m_0;
};

class CWavePlayerFblock : public CMostRemoteBlock {
public:
    virtual ~CWavePlayerFblock();

    CWavePlayerFblockData m_5060;
    int m_5064[100];
    CSynDataInfoPropertySelection m_5464;
    int m_5816[3];
    CSynDataInfoProperty m_5828;
    int m_5832[94];
    CWaveSetUpProperty m_6208;
    int m_6212[118];
    CSynDataInfoPropertyMostTextProperty m_6684;
    int m_6688[80];
    CWaveSynthesizerProperty m_7008;
};

CSynDataInfoPropertySelection::~CSynDataInfoPropertySelection()
{
}

CWavePlayerFblock::~CWavePlayerFblock()
{
}
