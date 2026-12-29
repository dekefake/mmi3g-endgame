/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBParaNumber {
public:
    unsigned char getUint8() __asm__("FUN_0809d03c");
};

class CUserInterfaceLanguageProperty {
public:
    unsigned char getUint8() __asm__("FUN_08df6fdc");

private:
    int m_pad0[83];
    CHBParaNumber m_paraNumber;
};

unsigned char CUserInterfaceLanguageProperty::getUint8()
{
    return m_paraNumber.getUint8();
}
