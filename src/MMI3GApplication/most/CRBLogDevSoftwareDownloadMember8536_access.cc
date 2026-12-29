/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

class CHBParaString {
public:
    const CHBString &getValue() const __asm__("FUN_08c57118");
};

class CRBLogDevSoftwareDownloadMember8536 {
public:
    const CHBString &getValue() __asm__("FUN_08760f9c");

private:
    int m_pad0[89];
    CHBParaString m_paraString;
};

const CHBString &CRBLogDevSoftwareDownloadMember8536::getValue()
{
    return m_paraString.getValue();
}
