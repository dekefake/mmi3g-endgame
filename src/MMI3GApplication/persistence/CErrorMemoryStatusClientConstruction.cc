/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CErrorMemoryStatusClient=0x0997cd7c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN24CErrorMemoryStatusClientC2Ev=0x0902eadc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CErrorMemoryStatusClient : public CHBStubBase {
public:
    CErrorMemoryStatusClient();
    virtual ~CErrorMemoryStatusClient();
};

extern const char textSGErrorMemoryCtrlClient[] __asm__("s_0997cda0");

CErrorMemoryStatusClient::CErrorMemoryStatusClient()
    : CHBStubBase(textSGErrorMemoryCtrlClient, 1)
{
}
