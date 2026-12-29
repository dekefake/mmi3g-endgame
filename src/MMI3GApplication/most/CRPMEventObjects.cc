/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CRPMEvent=0x099853bc _ZN9CRPMEventD1Ev=0x0904ce04 _ZN9CRPMEventD0Ev=0x0904ce1c _ZdlPv=0x0807e414 */

#pragma interface

class CRPMEvent {
public:
    virtual ~CRPMEvent();
};

CRPMEvent::~CRPMEvent()
{
}
