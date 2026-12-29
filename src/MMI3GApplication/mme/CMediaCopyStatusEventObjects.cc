/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CMediaCopyStatusEvent=0x094fdb1c _ZN21CMediaCopyStatusEventD0Ev=0x083e3104 _ZdlPv=0x0807e414 */

#pragma interface

class CMediaCopyStatusEvent {
public:
    virtual ~CMediaCopyStatusEvent();
};

CMediaCopyStatusEvent::~CMediaCopyStatusEvent()
{
}
