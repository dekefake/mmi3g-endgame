/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBParaNumber {
public:
    signed char getInt8() __asm__("FUN_0809d178");
};

class CRBLogFunction8132 {
public:
    int value() __asm__("FUN_08760ce0");

private:
    int m_pad0[83];
    CHBParaNumber m_paraNumber;
};

int CRBLogFunction8132::value()
{
    return m_paraNumber.getInt8();
}
