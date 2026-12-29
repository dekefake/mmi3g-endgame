/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CPosTrace {
public:
    int get0() const __asm__("FUN_08ede52c");

private:
    int m_0;
};

int CPosTrace::get0() const
{
    return m_0;
}
