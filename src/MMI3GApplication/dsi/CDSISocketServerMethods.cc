/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDownloadModeHolder {
public:
    void setMode(int mode) __asm__("FUN_086fef54");

    int m_0;
};

class CDSISocketServer : public CDownloadModeHolder {
public:
    void setMode(int mode) __asm__("FUN_086fbc90");
};

void CDSISocketServer::setMode(int mode)
{
    CDownloadModeHolder::setMode(1);
}
