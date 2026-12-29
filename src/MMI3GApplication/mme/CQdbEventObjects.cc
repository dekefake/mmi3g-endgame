/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CQdbEvent=0x095002bc _ZN9CQdbEventD1Ev=0x083eb0a8 _ZN9CQdbEventD0Ev=0x083eb0c0 _ZdlPv=0x0807e414 */

#pragma interface

class CQdbEvent {
public:
    virtual ~CQdbEvent();
};

CQdbEvent::~CQdbEvent()
{
}
