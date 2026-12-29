/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CNavRISegmentInfo=0x098694ec _ZN9CHBStringD1Ev=0x08077774 _ZN26CNavCharacterSetsFufObjectD2Ev=0x08e3f78c _ZN17CNavRISegmentInfoD1Ev=0x08e36110 _ZN17CNavRISegmentInfoD0Ev=0x08e3614c _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CNavCharacterSetsFufObject {
public:
    virtual ~CNavCharacterSetsFufObject();

    int m_4[3];
};

class CNavRISegmentInfo : public CNavCharacterSetsFufObject {
public:
    virtual ~CNavRISegmentInfo();
    void clear() __asm__("FUN_08e3605c");

private:
    CHBString m_16;
};

CNavRISegmentInfo::~CNavRISegmentInfo()
{
    clear();
}
