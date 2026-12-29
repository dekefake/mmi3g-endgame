/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDvdSubtitleListD1Ev=0x083f36c0 _ZN19CSGMmeDVDAttribute2D1Ev=0x083f36e8 _ZN16CDvdPlayPositionD1Ev=0x084572f0 _ZN16CSGMmeDVDPayloadD1Ev=0x08459dc4 */

class CDvdPlayPosition {
public:
    ~CDvdPlayPosition();

    int m_0;
};

class CDvdSubtitleList {
public:
    ~CDvdSubtitleList();

    int m_0;
};

class CSGMmeDVDAttribute2 {
public:
    ~CSGMmeDVDAttribute2();

    int m_0;
};

class CSGMmeDVDPayload {
public:
    ~CSGMmeDVDPayload();

private:
    int m_0;
    CDvdPlayPosition m_4;
    int m_8[11];
    CSGMmeDVDAttribute2 m_52;
    int m_56[11];
    CDvdSubtitleList m_100;
};

CSGMmeDVDPayload::~CSGMmeDVDPayload()
{
}
