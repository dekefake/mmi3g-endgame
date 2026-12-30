/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGInternalDriveCtrlD0Ev=0x083cdfe4 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV19CGInternalDriveCtrl=0x094f6e08 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBObject.h"

class CObject {
public:
    virtual ~CObject();
};

class CGInternalDriveCtrl : public CHBObject {
public:
    virtual ~CGInternalDriveCtrl();

private:
    int m_20;
    CObject *m_24;
};

CGInternalDriveCtrl::~CGInternalDriveCtrl()
{
    delete m_24;
    m_24 = 0;
}
