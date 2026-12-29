/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMB06c {
public:
    void doSetAvailable(int value7) __asm__("FUN_0913195c");
    void setAvailable(int v) __asm__("FUN_091319d0");

private:
    int m_0[27];
    int m_108;
};

void CAMB06c::setAvailable(int v)
{
    m_108 = v;
    doSetAvailable(-1073741824);
}
