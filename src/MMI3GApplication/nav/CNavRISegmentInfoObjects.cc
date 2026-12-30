/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV17CNavRISegmentInfo=0x098694ec _ZN26CNavCharacterSetsFufObjectC2Ev=0x08e3f768 _ZN17CNavRISegmentInfoC1Ev=0x08e360cc */
#include "CHBString.h"

#pragma interface

void *operator new(unsigned size) throw();

class CNavCharacterSetsFufObject {
public:
    CNavCharacterSetsFufObject();
    virtual ~CNavCharacterSetsFufObject();
};

class CNavRISegmentInfo : public CNavCharacterSetsFufObject {
public:
    CNavRISegmentInfo();
    virtual ~CNavRISegmentInfo();
    void clear() __asm__("FUN_08e3605c");

private:
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    int m_20;
    int m_24;
};

CNavRISegmentInfo::CNavRISegmentInfo()
    : m_4(0), m_8(0), m_12(0), m_20(0), m_24(0)
{
    clear();
}

CNavRISegmentInfo *createCNavRISegmentInfo() __asm__("FUN_08e37054");
CNavRISegmentInfo *createCNavRISegmentInfo()
{
    return new CNavRISegmentInfo;
}
