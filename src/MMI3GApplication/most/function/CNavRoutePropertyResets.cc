/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CNavVersionFunction5resetEv=0x08e12144 _ZN20CNavLaneInfoFunction5resetEv=0x08e06400 _ZN20CNavTurnListFunction5resetEv=0x08e0b190 _ZN21CNavRouteInfoFunction5resetEv=0x08e01984 _ZN22CNavActiveTripFunction5resetEv=0x08e189f4 _ZN23CNavRouteInfoExFunction5resetEv=0x08e01dcc _ZN23CNavRouteStatusFunction5resetEv=0x08e1629c _ZN24CNavNextWaypointFunction5resetEv=0x08e0e184 _ZN24CNavSpeechStatusFunction5resetEv=0x08e0761c _ZN24CNavWaypointInfoFunction5resetEv=0x08e02938 _ZN25CNavRouteCriteriaFunction5resetEv=0x08e042d0 _ZN25CNavWaypointTrackFunction5resetEv=0x08e0fadc _ZN26CNavSpeechLanguageFunction5resetEv=0x08e06e98 _ZN26CNavWaypointStatusFunction5resetEv=0x08e0dcfc _ZN27CNavDestinationInfoFunction5resetEv=0x08e024bc _ZN27CNavWaypointCompassFunction5resetEv=0x08e0e510 _ZN28CNavWaypointAltitudeFunction5resetEv=0x08e0ee68 _ZN28CNavWaypointPositionFunction5resetEv=0x08e0f694 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBFunctionPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"

class CNavActiveTripFunction : public CHBFunctionPropUnclassified {
public:
    CNavActiveTripFunction();
    virtual ~CNavActiveTripFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavDestinationInfoFunction : public CHBFunctionPropUnclassified {
public:
    CNavDestinationInfoFunction();
    virtual ~CNavDestinationInfoFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CNavLaneInfoFunction : public CHBFunctionPropUnclassified {
public:
    CNavLaneInfoFunction();
    virtual ~CNavLaneInfoFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavNextWaypointFunction : public CHBFunctionPropUnclassified {
public:
    CNavNextWaypointFunction();
    virtual ~CNavNextWaypointFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavRouteCriteriaFunction : public CHBFunctionPropRecord {
public:
    CNavRouteCriteriaFunction();
    virtual ~CNavRouteCriteriaFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavRouteInfoExFunction : public CHBFunctionPropUnclassified {
public:
    CNavRouteInfoExFunction();
    virtual ~CNavRouteInfoExFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CNavRouteInfoFunction : public CHBFunctionPropUnclassified {
public:
    CNavRouteInfoFunction();
    virtual ~CNavRouteInfoFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CNavRouteStatusFunction : public CHBFunctionPropUnclassified {
public:
    CNavRouteStatusFunction();
    virtual ~CNavRouteStatusFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
};

class CNavSpeechLanguageFunction : public CHBFunctionPropUnclassified {
public:
    CNavSpeechLanguageFunction();
    virtual ~CNavSpeechLanguageFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavSpeechStatusFunction : public CHBFunctionPropUnclassified {
public:
    CNavSpeechStatusFunction();
    virtual ~CNavSpeechStatusFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavTurnListFunction : public CHBFunctionPropUnclassified {
public:
    CNavTurnListFunction();
    virtual ~CNavTurnListFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavVersionFunction : public CHBFunctionPropUnclassified {
public:
    CNavVersionFunction();
    virtual ~CNavVersionFunction();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavWaypointAltitudeFunction : public CHBFunctionPropUnclassified {
public:
    CNavWaypointAltitudeFunction();
    virtual ~CNavWaypointAltitudeFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavWaypointCompassFunction : public CHBFunctionPropUnclassified {
public:
    CNavWaypointCompassFunction();
    virtual ~CNavWaypointCompassFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavWaypointInfoFunction : public CHBFunctionPropUnclassified {
public:
    CNavWaypointInfoFunction();
    virtual ~CNavWaypointInfoFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CNavWaypointPositionFunction : public CHBFunctionPropUnclassified {
public:
    CNavWaypointPositionFunction();
    virtual ~CNavWaypointPositionFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CNavWaypointStatusFunction : public CHBFunctionPropUnclassified {
public:
    CNavWaypointStatusFunction();
    virtual ~CNavWaypointStatusFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavWaypointTrackFunction : public CHBFunctionPropUnclassified {
public:
    CNavWaypointTrackFunction();
    virtual ~CNavWaypointTrackFunction();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CNavActiveTripFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavDestinationInfoFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CNavLaneInfoFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavNextWaypointFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavRouteCriteriaFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavRouteInfoExFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CNavRouteInfoFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CNavRouteStatusFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_parameter9.initialize();
    m_196 = 0;
}

void CNavSpeechLanguageFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavSpeechStatusFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavTurnListFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavVersionFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavWaypointAltitudeFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavWaypointCompassFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavWaypointInfoFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_196 = 0;
}

void CNavWaypointPositionFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CNavWaypointStatusFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavWaypointTrackFunction::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}
