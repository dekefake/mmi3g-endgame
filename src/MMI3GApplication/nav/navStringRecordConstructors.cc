/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SFreezerEntryC1Ev=0x0868ad8c _ZN13SNavElement37C1Ev=0x08db0450 _ZN13SNavElement46C1Ev=0x08db1224 _ZN18CGNavAppAttributeFC1Ev=0x08146ebc _ZN18CGSignPostRoadIconC1Ev=0x08336b2c _ZN18CGSignPostRoadInfoC1Ev=0x08336c28 _ZN18CStreetDescriptionC1Ev=0x08da8980 _ZN18SNavStrings8db89dcC1Ev=0x08db89dc _ZN20CGNavDevAbbreviationC1Ev=0x08d9cd6c _ZN24CNavDevValueSpellGetDataC1Ev=0x08da37b0 _ZN27CGNavDevAbbreviationRequestC1Ev=0x08d9c960 */
#include "CHBString.h"

class CGNavAppAttributeF {
public:
    CGNavAppAttributeF();

private:
    CHBString m_0;
    CHBString m_4;
};

CGNavAppAttributeF::CGNavAppAttributeF()
{
}

class CGSignPostRoadIcon {
public:
    CGSignPostRoadIcon();

private:
    CHBString m_prefix;
    CHBString m_postfix;
    CHBString m_compass;
    CHBString m_state;
    CHBString m_streetNumber;
    CHBString m_suffix;
};

CGSignPostRoadIcon::CGSignPostRoadIcon()
{
}

class CGSignPostRoadInfo {
public:
    CGSignPostRoadInfo();

private:
    CHBString m_country;
    int m_roadType;
    CHBString m_state;
    CHBString m_streetNumber;
    CHBString m_suffix;
    CHBString m_text;
    CHBString m_exitNumber;
};

CGSignPostRoadInfo::CGSignPostRoadInfo() : m_roadType(0)
{
}

class SFreezerEntry {
public:
    SFreezerEntry();

private:
    CHBString m_0;
    CHBString m_4;
};

SFreezerEntry::SFreezerEntry()
{
}

class CGNavDevAbbreviationRequest {
public:
    CGNavDevAbbreviationRequest();

private:
    CHBString m_0;
    CHBString m_4;
};

CGNavDevAbbreviationRequest::CGNavDevAbbreviationRequest()
{
}

class CGNavDevAbbreviation {
public:
    CGNavDevAbbreviation();

private:
    CHBString m_0;
    CHBString m_4;
};

CGNavDevAbbreviation::CGNavDevAbbreviation()
{
}

class CNavDevValueSpellGetData {
public:
    CNavDevValueSpellGetData();

private:
    CHBString m_0;
    CHBString m_4;
};

CNavDevValueSpellGetData::CNavDevValueSpellGetData()
{
}

class CStreetDescription {
public:
    CStreetDescription();

private:
    CHBString m_exitNumber;
    CHBString m_streetNumber;
    CHBString m_street;
    CHBString m_direction;
    CHBString m_country;
    CHBString m_state;
    int m_roadClass;
};

CStreetDescription::CStreetDescription()
{
}

class SNavElement37 {
public:
    SNavElement37();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
};

SNavElement37::SNavElement37()
{
}

class SNavElement46 {
public:
    SNavElement46();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

SNavElement46::SNavElement46()
{
}

class SNavStrings8db89dc {
public:
    SNavStrings8db89dc();

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
};

SNavStrings8db89dc::SNavStrings8db89dc()
{
}
