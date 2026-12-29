/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_startupCall=0x08081f80 _GLOBAL__I_startupCall=0x08081f64 _Z41__static_initialization_and_destruction_0ii=0x08081f00 _ZN12CStartupCallC1EPFvvE=0x08081e68 _ZN12CStartupCallD1Ev=0x08081ef0 startupCall=0x09a6b580 */
class CStartupCall {
public:
    CStartupCall(void (*)());
    ~CStartupCall();

private:
    int m_data;
};

void callback() __asm__("FUN_08081c4c");

CStartupCall startupCall(callback);
