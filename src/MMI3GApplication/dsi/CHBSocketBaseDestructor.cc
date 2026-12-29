/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

extern char s_hbSocketVtable[] __asm__("d_095d6898");

class CHBSocketBase {
public:
    void destroyBase() __asm__("FUN_08095a84");
    void destroy() __asm__("FUN_087031a8");

private:
    char *m_vtable;
    char *m_secondaryVtable;
};

void CHBSocketBase::destroy()
{
    m_vtable = s_hbSocketVtable;
    m_secondaryVtable = s_hbSocketVtable + 44;
    destroyBase();
}
