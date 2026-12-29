/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CGRouteCollectorD1Ev=0x08d6943c _ZN16CGRouteCollectorD0Ev=0x08d8763c _ZTV16CGRouteCollector=0x098455c0 _ZN21CGRouteTrailCollectorD1Ev=0x08d6946c _ZN21CGRouteTrailCollectorD0Ev=0x08d87674 _ZTV21CGRouteTrailCollector=0x098455f4 _ZN27CGRouteAlternativeCollectorD1Ev=0x08d6949c _ZN27CGRouteAlternativeCollectorD0Ev=0x08d876e4 _ZTV27CGRouteAlternativeCollector=0x0984565c _ZN21CGRouteBlockCollectorD1Ev=0x08d694cc _ZN21CGRouteBlockCollectorD0Ev=0x08d876ac _ZTV21CGRouteBlockCollector=0x09845628 _ZN24CGRoutePreviousCollectorD1Ev=0x08d694fc _ZN24CGRoutePreviousCollectorD0Ev=0x08d8771c _ZTV24CGRoutePreviousCollector=0x09845690 _ZN26CGRouteGuidedTourCollectorD1Ev=0x08d6952c _ZN26CGRouteGuidedTourCollectorD0Ev=0x08d87754 _ZTV26CGRouteGuidedTourCollector=0x098456c4 _ZN18CGRouteLevelFinderD1Ev=0x08d6b6ac _ZN18CGRouteLevelFinderD0Ev=0x08d875d8 _ZTV18CGRouteLevelFinder=0x09845558 _ZN19CGRouteLevel3FinderD1Ev=0x08d6b6cc _ZN19CGRouteLevel3FinderD0Ev=0x08d875ac _ZTV19CGRouteLevel3Finder=0x09845524 _ZN21CGRouteUnloadedFinderD1Ev=0x08d6b7c4 _ZN21CGRouteUnloadedFinderD0Ev=0x08d87554 _ZTV21CGRouteUnloadedFinder=0x098454bc _ZN23CGRouteUnexpandedFinderD1Ev=0x08d6b7e4 _ZN23CGRouteUnexpandedFinderD0Ev=0x08d87528 _ZTV23CGRouteUnexpandedFinder=0x09845488 _ZN21CGRouteDistanceFinderD1Ev=0x08d6b804 _ZN21CGRouteDistanceFinderD0Ev=0x08d877fc _ZTV21CGRouteDistanceFinder=0x09845760 _ZN30CGRouteActualDestinationFinderD1Ev=0x08d6b9d0 _ZN30CGRouteActualDestinationFinderD0Ev=0x08d87580 _ZTV30CGRouteActualDestinationFinder=0x098454f0 _ZN27CGRouteDestinationCollectorD1Ev=0x08d6c838 _ZN27CGRouteDestinationCollectorD0Ev=0x08d87604 _ZTV27CGRouteDestinationCollector=0x0984558c _ZN23CGRouteSectionCollectorD1Ev=0x08d6cc78 _ZN23CGRouteSectionCollectorD0Ev=0x08d8778c _ZTV23CGRouteSectionCollector=0x098456f8 _ZN22CGRouteStreetCollectorD1Ev=0x08d6cca8 _ZN22CGRouteStreetCollectorD0Ev=0x08d877c4 _ZTV22CGRouteStreetCollector=0x0984572c _ZN13CGRouteFinderD2Ev=0x08d85de0 _ZN18CGNavAppAttributeKD1Ev=0x080fe54c */
#include "routeFinders.h"

CGRouteCollector::~CGRouteCollector()
{
}

CGRouteTrailCollector::~CGRouteTrailCollector()
{
}

CGRouteAlternativeCollector::~CGRouteAlternativeCollector()
{
}

CGRouteBlockCollector::~CGRouteBlockCollector()
{
}

CGRoutePreviousCollector::~CGRoutePreviousCollector()
{
}

CGRouteGuidedTourCollector::~CGRouteGuidedTourCollector()
{
}

CGRouteLevelFinder::~CGRouteLevelFinder()
{
}

CGRouteLevel3Finder::~CGRouteLevel3Finder()
{
}

CGRouteUnloadedFinder::~CGRouteUnloadedFinder()
{
}

CGRouteUnexpandedFinder::~CGRouteUnexpandedFinder()
{
}

CGRouteDistanceFinder::~CGRouteDistanceFinder()
{
}

CGRouteActualDestinationFinder::~CGRouteActualDestinationFinder()
{
}

CGRouteDestinationCollector::~CGRouteDestinationCollector()
{
}

CGRouteSectionCollector::~CGRouteSectionCollector()
{
}

CGRouteStreetCollector::~CGRouteStreetCollector()
{
}
