/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNavOnOffShutDownServiceProxy {
public:
    void request0() __asm__("FUN_08e45210");
};

class COnOffNavSub {
public:
    void request0() __asm__("FUN_08df6598");

private:
    int m_pad0[4];
    CSNavOnOffShutDownServiceProxy *m_sNavOnOffShutDownServiceProxy;
};

void COnOffNavSub::request0()
{
    m_sNavOnOffShutDownServiceProxy->request0();
}
