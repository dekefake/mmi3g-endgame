/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CMmeOnOffIfBase=0x0951bfac _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CMmeOnOffIfBaseC2Ev=0x08452828 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CMmeOnOffIfBase : public CHBStubBase {
public:
    CMmeOnOffIfBase();
    virtual ~CMmeOnOffIfBase();
};

extern const char textSGMmeInternal[] __asm__("s_0951bfd0");

CMmeOnOffIfBase::CMmeOnOffIfBase()
    : CHBStubBase(textSGMmeInternal, 1)
{
}
