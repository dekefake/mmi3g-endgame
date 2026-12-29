/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CGMapHydraWindowClientD0Ev=0x093491ec _ZTV22CGMapHydraWindowClient=0x09a13584 _ZN16CGMapSurfaceListD1Ev=0x0805f374 _ZdlPv=0x0807e414 */
#pragma interface

class CGMapSurfaceList {
public:
    ~CGMapSurfaceList();

private:
    int m_0[4];
};

class CGMapHydraWindowClient {
public:
    virtual ~CGMapHydraWindowClient();

    void releaseSurfaces() __asm__("FUN_0934916c");

private:
    int m_4[2];
    CGMapSurfaceList m_surfaces;
    unsigned short m_thread;
};

extern const char textHydraClientFile[] __asm__("s_09a135b8");
unsigned short currentThread() __asm__("FUN_08083014");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

CGMapHydraWindowClient::~CGMapHydraWindowClient()
{
    unsigned short thread = currentThread();
    if (m_thread != thread)
        hbAssertFailed(37, textHydraClientFile);
    releaseSurfaces();
}
