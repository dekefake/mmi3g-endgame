/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTelDriverInfo;
class CTelephonyDriverStub;
class CTelephonyDriverStubMember;

class CTelephonyDriverStubMember {
public:
    CTelephonyDriverStubMember &operator=(const CTelDriverInfo &other) __asm__("FUN_091996d2");
    int isEqual(const CTelDriverInfo &other) const __asm__("FUN_0919971e");

    int m_0[9];
    int m_36;
};

class CTelephonyDriverStub {
public:
    void updateInfo(const CTelDriverInfo &info) __asm__("FUN_0919a098");
    void sendAttribute(unsigned id) __asm__("FUN_09199ef4");

    int m_0[31];
    CTelephonyDriverStubMember m_124;
};

void CTelephonyDriverStub::updateInfo(const CTelDriverInfo &info)
{
    CTelephonyDriverStubMember &attribute = m_124;
    if (attribute.m_36 != 2 || !attribute.isEqual(info)) {
        attribute = info;
        sendAttribute(-1073741820);
    }
}
