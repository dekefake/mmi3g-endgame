/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation {
public:
    CNavLocation *entries() __asm__("FUN_083417d8");

private:
    int m_0;
};

CNavLocation *CNavLocation::entries()
{
    return this;
}
