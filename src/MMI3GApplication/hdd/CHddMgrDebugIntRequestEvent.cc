/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN27CHddMgrDebugIntRequestEventC1Ei=0x08538e58 _ZN15CHddTemperatureC1Ev=0x085393ac */
class CHddTemperature {
public:
    CHddTemperature();
};

class CHddMgrDebugIntRequestEvent {
public:
    CHddMgrDebugIntRequestEvent(int value);

    int m_pad[4];
    CHddTemperature m_hddTemperature;
};

int handle(int, CHddMgrDebugIntRequestEvent *) __asm__("FUN_08538dec");

CHddMgrDebugIntRequestEvent::CHddMgrDebugIntRequestEvent(int value)
{
    handle(value, this);
}
