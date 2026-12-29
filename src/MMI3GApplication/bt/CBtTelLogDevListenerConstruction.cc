/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CBtTelLogDevListener=0x095077d0 _ZN19CGTelLogDevListenerD2Ev=0x0840cd88 _ZN20CBtTelLogDevListenerD1Ev=0x08409fd4 _ZN20CBtTelLogDevListenerD0Ev=0x08409ff4 _ZdlPv=0x0807e414 */

#pragma interface

class CGTelLogDevListener {
public:
    virtual ~CGTelLogDevListener();
};

class CBtTelLogDevListener : public CGTelLogDevListener {
public:
    virtual ~CBtTelLogDevListener();
};

CBtTelLogDevListener::~CBtTelLogDevListener()
{
}
