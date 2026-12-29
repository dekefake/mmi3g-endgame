/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN23CHBThreadWatchdogClientD1Ev=0x08095c40 _ZN27CHBThreadWatchdogClientBaseD2Ev=0x08096664 _ZTV23CHBThreadWatchdogClient=0x093d7eec _ZdlPv=0x0807e414 */
#pragma interface

class CHBThreadWatchdogClientBase {
public:
    virtual ~CHBThreadWatchdogClientBase();

    int m_4;
};

class CHBThreadWatchdogClient : public CHBThreadWatchdogClientBase {
public:
    virtual ~CHBThreadWatchdogClient();

private:
    int m_8;
};

CHBThreadWatchdogClient::~CHBThreadWatchdogClient()
{
    m_8 = 0;
}
