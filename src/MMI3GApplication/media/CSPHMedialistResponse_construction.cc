/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMediumListC1Ev=0x0876da4c _ZN19CMediaListModelDataC1Ev=0x0918c9fc _ZN19CPlaybackDeviceListC1Ev=0x0876e58c _ZN21CSPHMedialistResponseC1ER15CHBOutputStream=0x0918e544 */
class CHBOutputStream;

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
    CSPHMedialistResponse(CHBOutputStream &stream);

    CMediumList m_0;
    CMediaListModelData m_68;
    CPlaybackDeviceList m_116;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CMediumList &value) __asm__("FUN_0918e4b0");

CSPHMedialistResponse::CSPHMedialistResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
