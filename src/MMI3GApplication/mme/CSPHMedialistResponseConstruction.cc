/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CPlaybackDeviceListD1Ev=0x0876e5ac _ZN23CSPHMedialistAttribute2D1Ev=0x0918c9a4 _ZN11CMediumListD2Ev=0x0876e40c _ZN21CSPHMedialistResponseD1Ev=0x0918e088 */

class CMediumList {
public:
    ~CMediumList();

    int m_0[17];
};

class CPlaybackDeviceList {
public:
    ~CPlaybackDeviceList();

    int m_0;
};

class CSPHMedialistAttribute2 {
public:
    ~CSPHMedialistAttribute2();

    int m_0;
};

class CSPHMedialistResponse : public CMediumList {
public:
    ~CSPHMedialistResponse();

private:
    CSPHMedialistAttribute2 m_68;
    int m_72[11];
    CPlaybackDeviceList m_116;
};

CSPHMedialistResponse::~CSPHMedialistResponse()
{
}
