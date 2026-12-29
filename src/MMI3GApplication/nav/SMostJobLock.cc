/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SMostJobLock {
public:
    int get0() const __asm__("FUN_09398288");

private:
    int m_0;
};

int SMostJobLock::get0() const
{
    return m_0;
}
