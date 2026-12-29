#ifndef NAVRINGEVENTIDS_H
#define NAVRINGEVENTIDS_H

#pragma interface

class CNavRingEventId {
public:
    CNavRingEventId();
    virtual ~CNavRingEventId();
};

class CNavControlEventId : public CNavRingEventId {
public:
    CNavControlEventId();
    virtual ~CNavControlEventId();
};

class CNavRouteDisplayEventId : public CNavRingEventId {
public:
    CNavRouteDisplayEventId();
    virtual ~CNavRouteDisplayEventId();
};

class CNavOutputEventId : public CNavRingEventId {
public:
    CNavOutputEventId();
    virtual ~CNavOutputEventId();
};

class CNavRouteGuidanceEventId : public CNavRingEventId {
public:
    CNavRouteGuidanceEventId();
    virtual ~CNavRouteGuidanceEventId();
};

class CNavDistanceTimeEventId : public CNavRingEventId {
public:
    CNavDistanceTimeEventId();
    virtual ~CNavDistanceTimeEventId();
};

class CNavPositioningEventId : public CNavRingEventId {
public:
    CNavPositioningEventId();
    virtual ~CNavPositioningEventId();
};

class CNavNewTripEventId : public CNavRingEventId {
public:
    CNavNewTripEventId();
    virtual ~CNavNewTripEventId();
};

class CNavServiceEventId : public CNavRingEventId {
public:
    CNavServiceEventId();
    virtual ~CNavServiceEventId();
};

#endif
