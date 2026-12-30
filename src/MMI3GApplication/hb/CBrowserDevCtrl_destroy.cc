/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CBrowserDevCtrlD0Ev=0x083c8ebc _ZN9CHBObjectD2Ev=0x080753b4 _ZTV15CBrowserDevCtrl=0x094f5760 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBObject.h"

class CObject {
public:
    virtual ~CObject();
};

class CBrowserDevCtrl : public CHBObject {
public:
    virtual ~CBrowserDevCtrl();

private:
    int m_20;
    CObject *m_24;
};

CBrowserDevCtrl::~CBrowserDevCtrl()
{
    delete m_24;
    m_24 = 0;
}
