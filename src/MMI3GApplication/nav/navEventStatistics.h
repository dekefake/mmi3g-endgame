#ifndef NAVEVENTSTATISTICS_H
#define NAVEVENTSTATISTICS_H

#pragma interface

class CNavEventStatistics {
public:
    CNavEventStatistics();
    virtual ~CNavEventStatistics();
};

class CNavExDeviceWPNavigationClient : public CNavEventStatistics {
public:
    CNavExDeviceWPNavigationClient();
    virtual ~CNavExDeviceWPNavigationClient();
};

class CNavExDeviceTrailManagementClient : public CNavEventStatistics {
public:
    CNavExDeviceTrailManagementClient();
    virtual ~CNavExDeviceTrailManagementClient();
};

class CNavExDeviceStatusControlClient : public CNavEventStatistics {
public:
    CNavExDeviceStatusControlClient();
    virtual ~CNavExDeviceStatusControlClient();
};

class CNavExDeviceSpeechOutputClient : public CNavEventStatistics {
public:
    CNavExDeviceSpeechOutputClient();
    virtual ~CNavExDeviceSpeechOutputClient();
};

class CNavExDeviceRouteGuidanceClient : public CNavEventStatistics {
public:
    CNavExDeviceRouteGuidanceClient();
    virtual ~CNavExDeviceRouteGuidanceClient();
};

class CNavExDeviceRouteClient : public CNavEventStatistics {
public:
    CNavExDeviceRouteClient();
    virtual ~CNavExDeviceRouteClient();
};

class CNavExDevicePositioningClient : public CNavEventStatistics {
public:
    CNavExDevicePositioningClient();
    virtual ~CNavExDevicePositioningClient();
};

class CNavExDeviceMapRouteDisplayClient : public CNavEventStatistics {
public:
    CNavExDeviceMapRouteDisplayClient();
    virtual ~CNavExDeviceMapRouteDisplayClient();
};

class CNavExDeviceLocationInputClient : public CNavEventStatistics {
public:
    CNavExDeviceLocationInputClient();
    virtual ~CNavExDeviceLocationInputClient();
};

#endif
