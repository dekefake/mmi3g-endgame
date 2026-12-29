/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CSPHSwdlSelectionStubBase=0x095d9424 _ZN18CPBrowseAttribute4D1Ev=0x08728124 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN20CSwdlVersionInfoListD1Ev=0x0860cb28 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25CSPHSwdlSelectionStubBaseD1Ev=0x087298b8 _ZN25CSPHSwdlSelectionStubBaseD0Ev=0x08729834 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CPBrowseAttribute4 {
public:
    ~CPBrowseAttribute4();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSwdlVersionInfoList {
public:
    ~CSwdlVersionInfoList();

    int m_0;
};

class CSPHSwdlSelectionStubBase : public CHBStubBase {
public:
    virtual ~CSPHSwdlSelectionStubBase();

private:
    CSwdlVersionInfoList m_108;
    int m_112[4];
    CPersistenceIntArray m_128;
    int m_132[3];
    CPersistenceIntArray m_144;
    int m_148[9];
    CPBrowseAttribute4 m_184;
    int m_188[8];
    CHBString m_220;
    CPBrowseAttribute4 m_224;
};

CSPHSwdlSelectionStubBase::~CSPHSwdlSelectionStubBase()
{
}
