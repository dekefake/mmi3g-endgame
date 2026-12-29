/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CNavDeviationPlace=0x0986a0c8 _ZN18CNavDeviationPlaceC1Ev=0x08e3dbc4 _ZTV22CNavDeviationParameter=0x0986a114 _ZN26CNavDeviationParameterBaseC2Ev=0x08e3efb0 _ZN22CNavDeviationParameterC1ERK11CNavPayload=0x08e3e49c */
#include "CHBString.h"

#pragma interface

class CNavPayload;

class CNavDeviationParameterBase {
public:
    CNavDeviationParameterBase();
    virtual ~CNavDeviationParameterBase();
};

class CNavDeviationParameter : public CNavDeviationParameterBase {
public:
    CNavDeviationParameter(const CNavPayload &navPayload);
    virtual ~CNavDeviationParameter();
};

class CNavDeviationPlace {
public:
    CNavDeviationPlace();
    virtual ~CNavDeviationPlace();
    void clear() __asm__("FUN_08e3db70");

    short m_4;
    short m_6;
    int m_8;
    int m_12;
    CHBString m_16;
};

CNavDeviationPlace::CNavDeviationPlace()
    : m_4(0), m_6(0), m_8(0), m_12(0)
{
    clear();
}

CNavDeviationParameter::CNavDeviationParameter(const CNavPayload &navPayload)
{
}
