/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CHddMgrDebugIntBase=0x09553274 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CHddMgrDebugIntBaseC2Ev=0x08537488 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CHddMgrDebugIntBase : public CHBStubBase {
public:
    CHddMgrDebugIntBase();
    virtual ~CHddMgrDebugIntBase();

private:
    int m_112;
};

extern const char textHddMgrDebugInt[] __asm__("s_095532d8");

CHddMgrDebugIntBase::CHddMgrDebugIntBase()
    : CHBStubBase(textHddMgrDebugInt, 11)
{
    m_112 = 0;
}
