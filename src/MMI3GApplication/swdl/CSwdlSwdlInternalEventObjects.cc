/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CSwdlSwdlInternalEvent=0x095cbeac _ZN26CSwdlSwdlInternalEventBaseC2Ev=0x086d83c8 _ZN22CSwdlSwdlInternalEventC1Ev=0x086d8400 */

#pragma interface

class CSwdlSwdlInternalEventBase {
public:
    CSwdlSwdlInternalEventBase();
    virtual ~CSwdlSwdlInternalEventBase();
};

class CSwdlSwdlInternalEvent : public CSwdlSwdlInternalEventBase {
public:
    CSwdlSwdlInternalEvent();
    virtual ~CSwdlSwdlInternalEvent();
};

CSwdlSwdlInternalEvent::CSwdlSwdlInternalEvent()
{
}
