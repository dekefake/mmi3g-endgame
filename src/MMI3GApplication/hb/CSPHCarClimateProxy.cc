/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN7CM9a28EC1Ev=0x08839a08 _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN19CSPHCarClimateProxyC1Ei=0x0914ab94 _ZN23CSPProfMgrAdbClientBaseC1Ei=0x091ce398 */
class SAuxTimerData {
public:
    SAuxTimerData();
};

class CSPHCarClimateProxy {
public:
    CSPHCarClimateProxy(int value);

    int m_pad[13];
    SAuxTimerData m_auxTimerData;
};

class CM9a28E {
public:
    CM9a28E();
};

class CSPProfMgrAdbClientBase {
public:
    CSPProfMgrAdbClientBase(int value);

    int m_pad[6];
    CM9a28E m_cM9a28E;
};

int handle(int, CSPHCarClimateProxy *) __asm__("FUN_0914aa98");
int handle2(int, CSPProfMgrAdbClientBase *) __asm__("FUN_091ce2f8");

CSPHCarClimateProxy::CSPHCarClimateProxy(int value)
{
    handle(value, this);
}

CSPProfMgrAdbClientBase::CSPProfMgrAdbClientBase(int value)
{
    handle2(value, this);
}
