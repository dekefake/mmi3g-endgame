/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBTraceConfigC1Ev=0x0806d5e4 */

class CHBTraceConfigBase {
public:
    int forward() __asm__("FUN_0804d84c");
};

class CHBTraceConfig : public CHBTraceConfigBase {
public:
    CHBTraceConfig();
    int forward() __asm__("FUN_08052990");

private:
    int m_0;
    int m_4;
};

int forward2() __asm__("FUN_080529a4");

int CHBTraceConfig::forward()
{
    return CHBTraceConfigBase::forward();
}

CHBTraceConfig::CHBTraceConfig()
{
    m_0 = forward();
    m_4 = forward2();
}
