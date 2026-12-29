/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavSignpostC1Ev=0x08340e70 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN16CGMapCameraStateC1Ev=0x08d67dec _ZN20CPNavPersistedWindowC1Ev=0x08da9568 _ZN28CGNavDevStateMachineIteratorC1Eii=0x08da1ab8 _ZN33CNavDevVicinityDescriptionGetDataC1Ev=0x08da2abc _ZTV20CPNavPersistedWindow=0x0984dd8c */
#pragma interface

class CHBInputStream;

class CGNavDevStateMachineIterator {
public:
    CGNavDevStateMachineIterator(int value2, int value);
    int next() __asm__("FUN_08da1a74");

    int m_0;
    int m_4;
    int m_8;
};

class CNavDevEventBrokerData {
public:
    void allocate_1(int) __asm__("FUN_08da1d78");
    void init(int value7, int value8) __asm__("FUN_08da1db8");

    char m_unused0[24];
    int m_24;
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    char m_data0[32];
};

class CNavSignpost {
public:
    CNavSignpost();
    ~CNavSignpost();

    char m_data0[24];
};

class CNavDevVicinityDescriptionGetData {
public:
    CNavDevVicinityDescriptionGetData();

    CNavLocation m_0;
    CNavLocation m_32;
    CNavLocation m_64;
    CNavSignpost m_96;
    CNavSignpost m_120;
    CNavSignpost m_144;
};

class CGMapWindowInfo {
public:
    CGMapWindowInfo();
    ~CGMapWindowInfo();

    char m_data0[48];
};

class CGMapCameraState {
public:
    CGMapCameraState();
    ~CGMapCameraState();

    char m_data[4];
};

class CPNavPersistedWindow {
public:
    CPNavPersistedWindow();
    virtual void vf00();

    CGMapWindowInfo m_4;
    CGMapCameraState m_52;
};

class CMapViewListC {
public:
    int update(CHBInputStream &) __asm__("FUN_08169ee0");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[4];
    CMapViewListC m_4;
};

class SData {
public:
    char m_unused0[4];
    CMapViewListC m_4;
};

int query(SData2 *object, CHBInputStream *stream) __asm__("FUN_08da9a80");
int query2(SData *data, CHBInputStream *stream) __asm__("FUN_08da9a9c");

CGNavDevStateMachineIterator::CGNavDevStateMachineIterator(int value2, int value)
    : m_0(-1), m_4(value), m_8(value2)
{
    next();
}

void CNavDevEventBrokerData::init(int value7, int value8)
{
    allocate_1(value8);
    m_24 = value7;
}

CNavDevVicinityDescriptionGetData::CNavDevVicinityDescriptionGetData()
{
}

CPNavPersistedWindow::CPNavPersistedWindow()
{
}

int query(SData2 *object, CHBInputStream *stream)
{
    object->m_4.update(*stream);
    return 1;
}

int query2(SData *data, CHBInputStream *stream)
{
    data->m_4.update(*stream);
    return 1;
}
