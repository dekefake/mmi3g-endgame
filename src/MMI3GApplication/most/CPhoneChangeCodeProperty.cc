/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

class CHBParaString {
public:
    const CHBString &getValue() const __asm__("FUN_08c57118");
};

class CPhoneChangeCodeProperty {
public:
    const CHBString &newCode() __asm__("FUN_0900e5f8");

private:
    int m_pad0[107];
    CHBParaString m_paraString;
};

const CHBString &CPhoneChangeCodeProperty::newCode()
{
    return m_paraString.getValue();
}
