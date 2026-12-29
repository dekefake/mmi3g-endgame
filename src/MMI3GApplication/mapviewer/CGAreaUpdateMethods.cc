/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAreaUpdate {
public:
    void cancel() __asm__("FUN_09267b5c");

private:
    int m_0[8];
    int m_32;
};

void CGAreaUpdate::cancel()
{
    m_32 = 0;
}
