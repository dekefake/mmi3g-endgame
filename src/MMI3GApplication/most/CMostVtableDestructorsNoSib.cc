/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV23CHBThreadWatchdogClient=0x093d7eec _ZN27CHBThreadWatchdogClientBaseD2Ev=0x08096664 _ZN23CHBThreadWatchdogClientD1Ev=0x08095c40 */
#pragma interface

class CHBThreadWatchdogClientBase {
public:
    virtual ~CHBThreadWatchdogClientBase();
};

class CHBThreadWatchdogClient : public CHBThreadWatchdogClientBase {
public:
    virtual ~CHBThreadWatchdogClient();

protected:
    int m_pad0;
    int m_8;
};

CHBThreadWatchdogClient::~CHBThreadWatchdogClient()
{
    m_8 = 0;
}
