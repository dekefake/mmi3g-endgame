/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CRPMEvent=0x099853bc _ZN9CRPMEventD2Ev=0x0904cdec */

#pragma interface

class CRPMEvent {
public:
    virtual ~CRPMEvent();
};

CRPMEvent::~CRPMEvent()
{
}
