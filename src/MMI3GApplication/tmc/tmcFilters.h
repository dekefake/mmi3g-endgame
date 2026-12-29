#ifndef TMCFILTERS_H
#define TMCFILTERS_H

#pragma interface

class CGTmcFilter {
public:
    CGTmcFilter();
    virtual ~CGTmcFilter();

    int m_4[6];
};

class CGTmcRouteFilter : public CGTmcFilter {
public:
    CGTmcRouteFilter();
    virtual ~CGTmcRouteFilter();
};

class CGTmcHasCoordFilter : public CGTmcFilter {
public:
    CGTmcHasCoordFilter();
    virtual ~CGTmcHasCoordFilter();
};

class CGTmcSdarsNoFreeFlowingFilter : public CGTmcFilter {
public:
    CGTmcSdarsNoFreeFlowingFilter();
    virtual ~CGTmcSdarsNoFreeFlowingFilter();
};

class CGTmcSdarsIncidentFilter : public CGTmcFilter {
public:
    CGTmcSdarsIncidentFilter();
    virtual ~CGTmcSdarsIncidentFilter();
};

class CTmcEventCodeList {
public:
    CTmcEventCodeList();
    ~CTmcEventCodeList();

    int m_0;
};

class CGTmcRejectedEventCodeFilter : public CGTmcFilter {
public:
    CGTmcRejectedEventCodeFilter();
    virtual ~CGTmcRejectedEventCodeFilter();

    CTmcEventCodeList m_tmcEventCodeList;
};

class CGTmcIsExtremeUrgentFilter : public CGTmcFilter {
public:
    CGTmcIsExtremeUrgentFilter();
    virtual ~CGTmcIsExtremeUrgentFilter();
};

class CGTmcIsAreaFilter : public CGTmcFilter {
public:
    CGTmcIsAreaFilter();
    virtual ~CGTmcIsAreaFilter();
};

class CGTmcCountryFilter : public CGTmcFilter {
public:
    CGTmcCountryFilter();
    virtual ~CGTmcCountryFilter();
};

class CGTmcClassFilter : public CGTmcFilter {
public:
    CGTmcClassFilter();
    virtual ~CGTmcClassFilter();
};

#endif
