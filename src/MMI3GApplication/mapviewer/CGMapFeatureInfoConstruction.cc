/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CGMapFeatureInfo=0x0948ae38 _ZN14CGMapRouteWaysC1Ev=0x08164f0c _ZN16CGMapFeatureInfoC1Ev=0x08338bac _ZN9CHBStringC1ERKS_=0x08078b38 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN18CGSNavLocationTextC1EiRK9CHBString=0x083408ec _ZN14CGSignPostTextC1EiRK9CHBString=0x08340b54 */
#include "CHBString.h"

#pragma interface

class CGMapRouteWays {
public:
    CGMapRouteWays();

    int m_0;
};

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo();
    virtual ~CGMapFeatureInfo();

    CGMapRouteWays m_4;
};

class CNavGeoPos {
public:
    CNavGeoPos();

    int m_0;
};

class CGSNavLocationText {
public:
    CGSNavLocationText(int value, const CHBString &string);

    int m_0;
    int m_4;
    CHBString m_8;
    CNavGeoPos m_12;
};

class CGSignPostText {
public:
    CGSignPostText(int value, const CHBString &string);

    int m_0;
    CHBString m_4;
};

CGMapFeatureInfo::CGMapFeatureInfo()
{
}

CGSNavLocationText::CGSNavLocationText(int value, const CHBString &string)
    : m_0(value), m_4(1), m_8(string)
{
}

CGSignPostText::CGSignPostText(int value, const CHBString &string)
    : m_0(value), m_4(string)
{
}
