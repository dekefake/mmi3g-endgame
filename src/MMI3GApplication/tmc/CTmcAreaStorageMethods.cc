/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcAreaStorage {
public:
    int vf08() const __asm__("FUN_080d8fa6");

private:
    int m_0[6];
    int m_24;
};

int CTmcAreaStorage::vf08() const
{
    return m_24;
}
