/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void invokeAlpha(int) __asm__("FUN_080630fc");

class CHBMOSTServiceList {
public:
    void initialize(int b) __asm__("FUN_080631a4");

private:
    int m_pad0[6];
    int m_24;
};

void CHBMOSTServiceList::initialize(int b)
{
    invokeAlpha((int)this);
    m_24 = b;
}
