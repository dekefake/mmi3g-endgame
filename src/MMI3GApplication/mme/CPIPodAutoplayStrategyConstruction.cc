/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CPIPodAutoplayStrategy=0x095f50e0 _ZN25CIPodAutoplayStrategyDataD1Ev=0x0878c708 _ZN17CAutoplayListenerD1Ev=0x0878c598 _ZN22CPIPodAutoplayStrategyD1Ev=0x0878d3ec _ZN22CPIPodAutoplayStrategyD0Ev=0x0878d33c _ZdlPv=0x0807e414 */

#pragma interface

class CAutoplayListener {
public:
    ~CAutoplayListener();

    int m_0;
};

class CIPodAutoplayStrategyData {
public:
    ~CIPodAutoplayStrategyData();

    int m_0;
};

class CPIPodAutoplayStrategy {
public:
    virtual ~CPIPodAutoplayStrategy();
    void reset() __asm__("FUN_0878d318");

private:
    CAutoplayListener m_4;
    int m_8[7];
    CAutoplayListener m_36;
    int m_40[7];
    CAutoplayListener m_68;
    int m_72[7];
    CAutoplayListener m_100;
    int m_104[7];
    CAutoplayListener m_132;
    int m_136[7];
    CAutoplayListener m_164;
    int m_168[7];
    CAutoplayListener m_196;
    int m_200[7];
    CAutoplayListener m_228;
    int m_232[7];
    CAutoplayListener m_260;
    int m_264[7];
    CAutoplayListener m_292;
    int m_296[7];
    CAutoplayListener m_324;
    int m_328[7];
    CAutoplayListener m_356;
    int m_360[11];
    CIPodAutoplayStrategyData m_404;
};

CPIPodAutoplayStrategy::~CPIPodAutoplayStrategy()
{
    reset();
}
