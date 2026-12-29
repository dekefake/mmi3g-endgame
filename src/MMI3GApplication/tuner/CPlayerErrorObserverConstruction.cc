/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPlayerErrorObserver=0x099d756c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CPlayerErrorObserverC2Ev=0x0918af7c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CPlayerErrorObserver : public CHBStubBase {
public:
    CPlayerErrorObserver();
    virtual ~CPlayerErrorObserver();
};

extern const char textSPHMediaMMECtrl[] __asm__("s_099d759c");

CPlayerErrorObserver::CPlayerErrorObserver()
    : CHBStubBase(textSPHMediaMMECtrl, 4)
{
}
