#ifndef DEADRECKONINGSTATISTICS_H
#define DEADRECKONINGSTATISTICS_H

#pragma interface
#include "../object/CDeadReckoningStatistics.h"

class CNavExLogdevWPNavigationClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevWPNavigationClient();
    virtual ~CNavExLogdevWPNavigationClient();
};

class CNavExLogdevTrailManagementClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevTrailManagementClient();
    virtual ~CNavExLogdevTrailManagementClient();
};

class CNavExLogdevStatusControlClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevStatusControlClient();
    virtual ~CNavExLogdevStatusControlClient();
};

class CNavExLogdevSpeechOutputClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevSpeechOutputClient();
    virtual ~CNavExLogdevSpeechOutputClient();
};

class CNavExLogdevRouteGuidanceClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevRouteGuidanceClient();
    virtual ~CNavExLogdevRouteGuidanceClient();
};

class CNavExLogdevRouteClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevRouteClient();
    virtual ~CNavExLogdevRouteClient();
};

class CNavExLogdevPositioningClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevPositioningClient();
    virtual ~CNavExLogdevPositioningClient();
};

class CNavExLogdevMapRouteDisplayClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevMapRouteDisplayClient();
    virtual ~CNavExLogdevMapRouteDisplayClient();
};

class CNavExLogdevLocationInputClient : public CDeadReckoningStatistics {
public:
    CNavExLogdevLocationInputClient();
    virtual ~CNavExLogdevLocationInputClient();
};

#endif
