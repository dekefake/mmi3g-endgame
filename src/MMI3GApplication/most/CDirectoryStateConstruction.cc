/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBByteListD1Ev=0x0808588c _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN18CPBrowseAttribute4D1Ev=0x08728124 _ZN20CSwdlVersionInfoListD2Ev=0x0860cb28 _ZN15CDirectoryStateD1Ev=0x0872d320 */
#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

class CSwdlVersionInfoList {
public:
    ~CSwdlVersionInfoList();

    int m_0[5];
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CPBrowseAttribute4 {
public:
    ~CPBrowseAttribute4();

    int m_0;
};

class CDirectoryState : public CSwdlVersionInfoList {
public:
    ~CDirectoryState();

private:
    CPersistenceIntArray m_20;
    int m_24[3];
    CPersistenceIntArray m_36;
    int m_40[9];
    CPBrowseAttribute4 m_76;
    int m_80[8];
    CHBString m_112;
    CPBrowseAttribute4 m_116;
    int m_120[9];
    CPersistenceIntArray m_156;
    int m_160[3];
    CHBString m_172;
    int m_176;
    CHBString m_180;
    CHBStringList m_184;
    int m_200[3];
    CHBStringList m_212;
    CHBStringList m_228;
    int m_244[2];
    CHBString m_252;
    int m_256[2];
    CHBString m_264;
    CHBByteList m_268;
    int m_284[5];
    CHBString m_304;
};

CDirectoryState::~CDirectoryState()
{
}
