/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSPHSwdlLoggingStubBase=0x095d8d64 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN23CSPHSwdlLoggingStubBaseC1Ev=0x08723020 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHSwdlLoggingStubBase : public CHBStubBase {
public:
    CSPHSwdlLoggingStubBase();
    virtual ~CSPHSwdlLoggingStubBase();
};

extern const char textSPHSwdlLogging[] __asm__("s_095d8dc8");

CSPHSwdlLoggingStubBase::CSPHSwdlLoggingStubBase()
    : CHBStubBase(textSPHSwdlLogging, 11)
{
}
