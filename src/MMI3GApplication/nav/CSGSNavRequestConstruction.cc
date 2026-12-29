/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CNavPoiFilterBaseD1Ev=0x08598d68 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CNavLocationD2Ev=0x080ff20c _ZN14CSGSNavRequestD1Ev=0x08dd16b0 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0[9];
};

class CNavPoiFilterBase {
public:
    ~CNavPoiFilterBase();

    int m_0;
};

class CSGSNavRequest : public CNavLocation {
public:
    ~CSGSNavRequest();

private:
    CHBString m_36;
    int m_40[7];
    CHBString m_68;
    CHBString m_72;
    CHBString m_76;
    CHBString m_80;
    CHBString m_84;
    CHBString m_88;
    int m_92;
    CHBString m_96;
    int m_100;
    CHBString m_104;
    int m_108;
    CHBString m_112;
    CHBSqlStringList m_116;
    int m_120[3];
    CHBString m_132;
    int m_136;
    CHBString m_140;
    int m_144[2];
    CHBString m_152;
    CHBString m_156;
    int m_160;
    CNavPoiFilterBase m_164;
};

CSGSNavRequest::~CSGSNavRequest()
{
}
