/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTmcWndReplyBase=0x0998c424 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CTmcWndReplyBaseC2Ev=0x090717e8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CTmcWndReplyBase : public CHBStubBase {
public:
    CTmcWndReplyBase();
    virtual ~CTmcWndReplyBase();
};

extern const char textSPHTmcWndClient[] __asm__("s_0998c470");

CTmcWndReplyBase::CTmcWndReplyBase()
    : CHBStubBase(textSPHTmcWndClient, 4)
{
}
