/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

class CHBParaString {
public:
    const CHBString &getValue() const __asm__("FUN_08c57118");
};

class CRBLogDevSoftwareDownloadMember2980 {
public:
    const CHBString &getValue() __asm__("FUN_0875e988");

private:
    int m_pad0[83];
    CHBParaString m_paraString;
};

const CHBString &CRBLogDevSoftwareDownloadMember2980::getValue()
{
    return m_paraString.getValue();
}
