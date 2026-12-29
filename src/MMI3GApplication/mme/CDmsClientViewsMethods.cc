/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDmsClientViews {
public:
    int count() const __asm__("FUN_087d193e");

private:
    int m_count;
};

int CDmsClientViews::count() const
{
    return m_count;
}
