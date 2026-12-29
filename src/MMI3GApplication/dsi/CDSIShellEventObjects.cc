/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDSIShellEventDataC1Ev=0x087040c8 _ZN14CDSIShellEventC1Ev=0x087040e0 */

class CDSIShellEventData {
public:
    CDSIShellEventData();

    int m_0;
};

class CDSIShellEvent {
public:
    CDSIShellEvent();

private:
    int m_0[2];
    CDSIShellEventData m_8;
};

CDSIShellEvent::CDSIShellEvent()
{
}
