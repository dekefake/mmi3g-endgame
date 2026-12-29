/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

class CHBParaString {
public:
    const CHBString &getValue() const __asm__("FUN_08c57118");
};

class CReadStringPinProperty {
public:
    const CHBString &getValue() const __asm__("FUN_0875e6d8");

private:
    int m_pad0[101];
    CHBParaString m_paraString;
};

const CHBString &CReadStringPinProperty::getValue() const
{
    return m_paraString.getValue();
}
