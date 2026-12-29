/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLClient {
public:
    void setDownloadFinished() __asm__("FUN_086b1fa4");

    int m_0;
};

class CSwdlMainUnitTarget : public CASWDLClient {
public:
    void vf64() __asm__("FUN_086d4388");
};

int saveIgnoredImages() __asm__("FUN_086d2864");

void CSwdlMainUnitTarget::vf64()
{
    saveIgnoredImages();
    setDownloadFinished();
}
