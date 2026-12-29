/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CProfileInfoList;

class CSPHProfileManagerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_0919f710");

    int m_0[29];
};

class ProfileManagerStubValueA {
public:
    ProfileManagerStubValueA &operator=(const CProfileInfoList &other) __asm__("FUN_0919f6d0");

    int m_0;
};

class CProfMgrServiceStub : public CSPHProfileManagerStub {
public:
    void setProfileInfo(const CProfileInfoList &infos) __asm__("FUN_0919fc64");

private:
    ProfileManagerStubValueA m_116;
};

void CProfMgrServiceStub::setProfileInfo(const CProfileInfoList &infos)
{
    m_116 = infos;
    sendAttribute(-1073741822);
}
