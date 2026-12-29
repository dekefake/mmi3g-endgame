/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SPersistentLastModes {
    int m_0;
};

class CLastModesPersistency {
public:
    const SPersistentLastModes &get() const __asm__("FUN_087b2af8");

private:
    int m_pad0[14];
    SPersistentLastModes m_56;
};

const SPersistentLastModes &CLastModesPersistency::get() const
{
    return m_56;
}
