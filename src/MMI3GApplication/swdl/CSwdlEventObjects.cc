/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CSwdlEvent=0x095c57a8 _ZN10CSwdlEventD0Ev=0x086b38a8 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlEvent {
public:
    virtual ~CSwdlEvent();
};

CSwdlEvent::~CSwdlEvent()
{
}
