/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMediumListC1Ev=0x0876da4c _ZN11SMediaEntryC1ERKS_=0x0918c4fc _ZN19CMediaListModelDataC1Ev=0x0918c9fc _ZN19CPlaybackDeviceListC1Ev=0x0876e58c _ZN21CSPHMedialistResponseC1Ev=0x0918e124 _ZN9CE56dBaseC2Ev=0x0918c40c */

class CE56dBase {
public:
    CE56dBase();
    ~CE56dBase();

    char m_data[4];
};

class SMediaEntry : public CE56dBase {
public:
    SMediaEntry(const SMediaEntry &other);
    SMediaEntry &operator=(const SMediaEntry &other) __asm__("FUN_0918c490");
};

class CMediumList {
public:
    CMediumList();
    ~CMediumList();

    char m_data0[68];
};

class CMediaListModelData {
public:
    CMediaListModelData();
    ~CMediaListModelData();

    char m_data0[48];
};

class CPlaybackDeviceList {
public:
    CPlaybackDeviceList();
    ~CPlaybackDeviceList();

    char m_data[4];
};

class CSPHMedialistResponse {
public:
    CSPHMedialistResponse();

    CMediumList m_0;
    CMediaListModelData m_68;
    CPlaybackDeviceList m_116;
};

SMediaEntry::SMediaEntry(const SMediaEntry &other)
    : CE56dBase()
{
    *this = other;
}

CSPHMedialistResponse::CSPHMedialistResponse()
{
}
