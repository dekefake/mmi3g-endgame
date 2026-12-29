/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLSvmDtcInfo {
public:
    int isValid() const __asm__("FUN_086c73a0");

private:
    int m_pad0[12];
    int m_48;
};

int CASWDLSvmDtcInfo::isValid() const
{
    return m_48;
}
