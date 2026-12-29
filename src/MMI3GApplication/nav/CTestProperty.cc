/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

class CHBParaString {
public:
    const CHBString &getValue() const __asm__("FUN_08c57118");
};

class CTestProperty {
public:
    const CHBString &getValue() const __asm__("FUN_08e19214");

private:
    int m_pad0[101];
    CHBParaString m_paraString;
};

const CHBString &CTestProperty::getValue() const
{
    return m_paraString.getValue();
}
