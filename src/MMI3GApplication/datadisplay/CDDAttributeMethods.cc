/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CDDAttribute {
public:
    unsigned char getErrorCode() __asm__("FUN_080b40c0");

private:
    int m_0[8];
    unsigned char m_errorCode;
};

unsigned char CDDAttribute::getErrorCode()
{
    return m_errorCode;
}
