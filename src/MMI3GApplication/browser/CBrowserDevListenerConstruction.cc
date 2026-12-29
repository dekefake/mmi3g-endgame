/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CBrowserDevListener=0x099309a8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CBrowserDevListenerC2Ev=0x08f6313c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CBrowserDevListener : public CHBStubBase {
public:
    CBrowserDevListener();
    virtual ~CBrowserDevListener();
};

extern const char textSGBrowserListener[] __asm__("s_09930a58");

CBrowserDevListener::CBrowserDevListener()
    : CHBStubBase(textSGBrowserListener, 36)
{
}
