/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlProgressList;

class CHBSessionStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_087261b0");

    int m_0[29];
};

class CSwdlModuleStateList {
public:
    CSwdlModuleStateList &operator=(const CSwdlProgressList &list) __asm__("FUN_0861f1d8");

    int m_0;
};

class CSPHSwdlProgressStub : public CHBSessionStub {
public:
    void setDevicesOverviewProgress(const CSwdlProgressList &progress) __asm__("FUN_08726518");

private:
    CSwdlModuleStateList m_116;
};

void CSPHSwdlProgressStub::setDevicesOverviewProgress(const CSwdlProgressList &progress)
{
    m_116 = progress;
    sendAttribute(-1073741823);
}
