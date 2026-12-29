/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CSwdlSwdlInternalEvent=0x095cbeac _ZN18CSwdlInternalEventD2Ev=0x086d8398 _ZN22CSwdlSwdlInternalEventD1Ev=0x086d85e8 _ZN22CSwdlSwdlInternalEventD0Ev=0x086d8608 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlInternalEvent {
public:
    virtual ~CSwdlInternalEvent();
};

class CSwdlSwdlInternalEvent : public CSwdlInternalEvent {
public:
    virtual ~CSwdlSwdlInternalEvent();
};

CSwdlSwdlInternalEvent::~CSwdlSwdlInternalEvent()
{
}
