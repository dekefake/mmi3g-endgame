/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWFileThread {
public:
    int state() const __asm__("FUN_086a99f8");

private:
    int m_0[9];
    unsigned short m_state;
};

int CSWFileThread::state() const
{
    return m_state;
}
