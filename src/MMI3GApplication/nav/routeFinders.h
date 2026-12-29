#ifndef ROUTEFINDERS_H
#define ROUTEFINDERS_H

#pragma interface
#include "../object/CGNavAppAttributeK.h"

class CGRouteFinder {
public:
    CGRouteFinder();
    virtual ~CGRouteFinder();

    int m_4;
};

class CGRouteCollector : public CGRouteFinder {
public:
    CGRouteCollector();
    virtual ~CGRouteCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteTrailCollector : public CGRouteFinder {
public:
    CGRouteTrailCollector();
    virtual ~CGRouteTrailCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteAlternativeCollector : public CGRouteFinder {
public:
    CGRouteAlternativeCollector();
    virtual ~CGRouteAlternativeCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteBlockCollector : public CGRouteFinder {
public:
    CGRouteBlockCollector();
    virtual ~CGRouteBlockCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRoutePreviousCollector : public CGRouteFinder {
public:
    CGRoutePreviousCollector();
    virtual ~CGRoutePreviousCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteGuidedTourCollector : public CGRouteFinder {
public:
    CGRouteGuidedTourCollector();
    virtual ~CGRouteGuidedTourCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteLevelFinder : public CGRouteFinder {
public:
    CGRouteLevelFinder();
    virtual ~CGRouteLevelFinder();
};

class CGRouteLevel3Finder : public CGRouteFinder {
public:
    CGRouteLevel3Finder();
    virtual ~CGRouteLevel3Finder();
};

class CGRouteUnloadedFinder : public CGRouteFinder {
public:
    CGRouteUnloadedFinder();
    virtual ~CGRouteUnloadedFinder();
};

class CGRouteUnexpandedFinder : public CGRouteFinder {
public:
    CGRouteUnexpandedFinder();
    virtual ~CGRouteUnexpandedFinder();
};

class CGRouteDistanceFinder : public CGRouteFinder {
public:
    CGRouteDistanceFinder();
    virtual ~CGRouteDistanceFinder();
};

class CGRouteActualDestinationFinder : public CGRouteFinder {
public:
    CGRouteActualDestinationFinder();
    virtual ~CGRouteActualDestinationFinder();
};

class CGRouteDestinationCollector : public CGRouteFinder {
public:
    CGRouteDestinationCollector();
    virtual ~CGRouteDestinationCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteSectionCollector : public CGRouteFinder {
public:
    CGRouteSectionCollector();
    virtual ~CGRouteSectionCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

class CGRouteStreetCollector : public CGRouteFinder {
public:
    CGRouteStreetCollector();
    virtual ~CGRouteStreetCollector();

    CGNavAppAttributeK m_navAppAttributeK;
};

#endif
