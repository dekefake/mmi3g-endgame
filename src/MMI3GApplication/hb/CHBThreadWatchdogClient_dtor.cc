/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHBThreadWatchdogClientD1Ev=0x08095c40 _ZTV27CHBThreadWatchdogClientBase=0x093d7ff0 _ZN27CHBThreadWatchdogClientBaseC1Ev=0x0809667c _ZN27CHBThreadWatchdogClientBaseD1Ev=0x0809664c _ZN27CHBThreadWatchdogClientBaseD2Ev=0x08096664 _ZN27CHBThreadWatchdogClientBaseD0Ev=0x08096694 _ZTV23CHBThreadWatchdogClient=0x093d7eec _ZdlPv=0x0807e414 */
#pragma interface

class CHBThreadWatchdogClientBase {
public:
    CHBThreadWatchdogClientBase();
    virtual ~CHBThreadWatchdogClientBase();

    int m_4;
};

class CHBThreadWatchdogClient : public CHBThreadWatchdogClientBase {
public:
    virtual ~CHBThreadWatchdogClient();

private:
    int m_8;
};

CHBThreadWatchdogClientBase::CHBThreadWatchdogClientBase()
{
}

CHBThreadWatchdogClientBase::~CHBThreadWatchdogClientBase()
{
}

CHBThreadWatchdogClient::~CHBThreadWatchdogClient()
{
    m_8 = 0;
}
