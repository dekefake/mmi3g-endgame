/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

extern char s_allocateLogDevVtable[] __asm__("d_095e05f0");

class CPAudi3GAllocateLogDevCtrl {
public:
    void destroyBase() __asm__("FUN_09039f14");
    void destroy() __asm__("FUN_0874b920");

private:
    char *m_vtable;
    int m_4[3];
    char *m_secondaryVtable;
};

void CPAudi3GAllocateLogDevCtrl::destroy()
{
    m_vtable = s_allocateLogDevVtable;
    m_secondaryVtable = s_allocateLogDevVtable + 76;
    destroyBase();
}
