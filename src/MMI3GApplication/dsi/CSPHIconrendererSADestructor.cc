/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

extern char g_iconRendererSAVtable[] __asm__("d_09985d28");
extern char g_iconRendererSubVtable[] __asm__("d_09985dac");
void destroyIconRendererSub(void *sub) __asm__("FUN_09052170");
void destroyIconRendererPort(void *port) __asm__("FUN_0905f4b0");
void destroyDSIServiceAdapterBase(void *base) __asm__("FUN_086fdc78");
void freeIconRendererSA(void *ptr) __asm__("FUN_0807e414");

class CSPHIconrendererSA {
public:
    void destroyDeleting() __asm__("FUN_0905295c");
private:
    char *m_vtable0;
    char *m_vtable1;
    char m_pad8[0x8c];
    char *m_portVtable;
    char m_pad98[0x0c];
    char *m_subVtable;
};
void CSPHIconrendererSA::destroyDeleting()
{
    char *vt = g_iconRendererSAVtable;
    m_vtable0 = vt;
    m_vtable1 = vt + 92;
    char **port = &m_portVtable;
    *port = vt + 112;
    char **sub = &m_subVtable;
    *sub = g_iconRendererSubVtable;
    destroyIconRendererSub(sub);
    destroyIconRendererPort(port);
    destroyDSIServiceAdapterBase(this);
    freeIconRendererSA(this);
}
