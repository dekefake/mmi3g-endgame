/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocationDetails {
public:
    CNavLocationDetails *location() __asm__("FUN_0811e52c");

private:
    int m_0;
    int m_4;
};

CNavLocationDetails *CNavLocationDetails::location()
{
    return this;
}
