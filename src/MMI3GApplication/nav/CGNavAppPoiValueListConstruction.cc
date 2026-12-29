/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGNavAppPoiValueList=0x093f7c8c _ZN13CNavValueListD1Ev=0x08100ca8 _ZN9CHBStringD1Ev=0x08077774 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN12CNavLocationD1Ev=0x080ff20c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CGNavAppPoiValueListD0Ev=0x0813fd4c _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CNavValueList {
public:
    ~CNavValueList();

    int m_0;
};

class CNavLocationDetails {
public:
    ~CNavLocationDetails();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CGNavAppPoiValueList {
public:
    virtual ~CGNavAppPoiValueList();

private:
    CHBSqlStringList m_4;
    int m_8[3];
    CHBString m_20;
    CHBString m_24;
    int m_28;
    CNavLocation m_32;
    int m_36[7];
    CHBString m_64;
    int m_68;
    CNavLocation m_72;
    int m_76[7];
    CNavLocationDetails m_104;
    int m_108[31];
    CHBString m_232;
    CNavValueList m_236;
};

CGNavAppPoiValueList::~CGNavAppPoiValueList()
{
}
