/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNavHMIData {
public:
    void vf34() __asm__("FUN_08db7bfc");
    void append() __asm__("FUN_08db7da0");

    int m_0;
};

class CGSNavHMI {
public:
    void vf34() __asm__("FUN_08db7c34");
    void vf30() __asm__("FUN_08db7dbc");

private:
    int m_0[68];
    CSNavHMIData m_272;
};

void CGSNavHMI::vf34()
{
    m_272.vf34();
}

void CGSNavHMI::vf30()
{
    m_272.append();
}
