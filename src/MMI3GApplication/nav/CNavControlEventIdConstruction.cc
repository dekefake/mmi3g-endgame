/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CNavControlEventId=0x0986c18c _ZN22CNavControlEventIdBaseC2Ev=0x08e47140 _ZN18CNavControlEventIdC1Ev=0x08e471b4 _ZTV23CNavRouteDisplayEventId=0x0986c19c _ZN23CNavRouteDisplayEventIdC1Ev=0x08e47224 _ZTV17CNavOutputEventId=0x0986c1ac _ZN17CNavOutputEventIdC1Ev=0x08e47294 _ZTV24CNavRouteGuidanceEventId=0x0986c1bc _ZN24CNavRouteGuidanceEventIdC1Ev=0x08e47304 _ZTV23CNavDistanceTimeEventId=0x0986c1cc _ZN23CNavDistanceTimeEventIdC1Ev=0x08e47374 _ZTV22CNavPositioningEventId=0x0986c1dc _ZN22CNavPositioningEventIdC1Ev=0x08e473e4 _ZTV18CNavNewTripEventId=0x0986c1ec _ZN18CNavNewTripEventIdC1Ev=0x08e47454 _ZTV18CNavServiceEventId=0x0986c1fc _ZN18CNavServiceEventIdC1Ev=0x08e474c4 */

#pragma interface

class CNavControlEventIdBase {
public:
    CNavControlEventIdBase();
    virtual ~CNavControlEventIdBase();
};

class CNavControlEventId : public CNavControlEventIdBase {
public:
    CNavControlEventId();
    virtual ~CNavControlEventId();
};

class CNavDistanceTimeEventId : public CNavControlEventIdBase {
public:
    CNavDistanceTimeEventId();
    virtual ~CNavDistanceTimeEventId();
};

class CNavNewTripEventId : public CNavControlEventIdBase {
public:
    CNavNewTripEventId();
    virtual ~CNavNewTripEventId();
};

class CNavOutputEventId : public CNavControlEventIdBase {
public:
    CNavOutputEventId();
    virtual ~CNavOutputEventId();
};

class CNavPositioningEventId : public CNavControlEventIdBase {
public:
    CNavPositioningEventId();
    virtual ~CNavPositioningEventId();
};

class CNavRouteDisplayEventId : public CNavControlEventIdBase {
public:
    CNavRouteDisplayEventId();
    virtual ~CNavRouteDisplayEventId();
};

class CNavRouteGuidanceEventId : public CNavControlEventIdBase {
public:
    CNavRouteGuidanceEventId();
    virtual ~CNavRouteGuidanceEventId();
};

class CNavServiceEventId : public CNavControlEventIdBase {
public:
    CNavServiceEventId();
    virtual ~CNavServiceEventId();
};

CNavControlEventId::CNavControlEventId()
{
}

CNavRouteDisplayEventId::CNavRouteDisplayEventId()
{
}

CNavOutputEventId::CNavOutputEventId()
{
}

CNavRouteGuidanceEventId::CNavRouteGuidanceEventId()
{
}

CNavDistanceTimeEventId::CNavDistanceTimeEventId()
{
}

CNavPositioningEventId::CNavPositioningEventId()
{
}

CNavNewTripEventId::CNavNewTripEventId()
{
}

CNavServiceEventId::CNavServiceEventId()
{
}
