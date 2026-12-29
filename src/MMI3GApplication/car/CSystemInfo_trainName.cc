/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSystemInfo {
public:
    CSystemInfo *trainName() __asm__("FUN_088e69c8");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CSystemInfo *CSystemInfo::trainName()
{
    return this;
}
