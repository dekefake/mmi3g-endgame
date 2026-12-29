/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWhereAmIListener {
public:
    void finish(int result) __asm__("FUN_0820db34");

private:
    int m_pad0[2];
    int m_8;
};

void CWhereAmIListener::finish(int result)
{
    m_8 = result;
}
