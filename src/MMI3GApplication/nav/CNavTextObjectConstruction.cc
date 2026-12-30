/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CNavTextObject=0x0940926c _ZN22CTMCTunerDevLogDevCtrlD1Ev=0x081b0e60 _ZN9CHBObjectD2Ev=0x080753b4 _ZN14CNavTextObjectD1Ev=0x081b0b40 _ZN14CNavTextObjectD0Ev=0x081b0b70 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBObject.h"

class CTMCTunerDevLogDevCtrl {
public:
    ~CTMCTunerDevLogDevCtrl();

    int m_0;
};

class CNavTextObject : public CHBObject {
public:
    virtual ~CNavTextObject();

private:
    CTMCTunerDevLogDevCtrl m_20;
};

CNavTextObject::~CNavTextObject()
{
}
