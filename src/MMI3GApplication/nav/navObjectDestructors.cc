/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CNavNumberedDestinationD1Ev=0x0812fe48 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN24CGNavAppPersistentHandleD1Ev=0x0813718c _ZTV24CGNavAppPersistentHandle=0x093f3ad8 _ZN9CHBStringD1Ev=0x08077774 _ZN20CGNavAppPoiValueListD1Ev=0x0813fdd4 _ZTV20CGNavAppPoiValueList=0x093f7c8c _ZN13CNavValueListD1Ev=0x08100ca8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN18CGNavAppMapHandlerD1Ev=0x0814f120 _ZTV18CGNavAppMapHandler=0x093fc1c8 _ZN16CNavRouteOptionsD1Ev=0x0833d48c _ZN15CNavRouteRecordD1Ev=0x08153fb0 _ZN17CNavRouteSectionsD1Ev=0x08153f70 _ZN16CNavAddressEntryD1Ev=0x088adbfc */
#pragma interface
#include "CHBString.h"

struct CNavLocationDetails {
    ~CNavLocationDetails();
    int m_0[32];
};

struct CHBStringList {
    ~CHBStringList();
    int m_0[4];
};

struct CNavLocation {
    ~CNavLocation();
    int m_0[8];
};

struct CNavValueList {
    ~CNavValueList();
    int m_0[1];
};

struct CNavRouteOptions {
    ~CNavRouteOptions();
    int m_0[3];
};

struct CNavRouteSections {
    ~CNavRouteSections();
    int m_0[138];
};

class CNavNumberedDestination {
public:
    ~CNavNumberedDestination();

private:
    int m_0;
    CNavLocationDetails m_locationDetails;
};

class CGNavAppPersistentHandle {
public:
    virtual ~CGNavAppPersistentHandle();

private:
    int m_4;
    CHBString m_text;
};

class CGNavAppPoiValueList {
public:
    virtual ~CGNavAppPoiValueList();

private:
    CHBStringList m_stringList;
    CHBString m_text1;
    CHBString m_text2;
    int m_28;
    CNavLocation m_location1;
    CHBString m_text3;
    int m_68;
    CNavLocation m_location2;
    CNavLocationDetails m_locationDetails;
    CHBString m_text4;
    CNavValueList m_valueList;
};

class CGNavAppMapHandler {
public:
    virtual ~CGNavAppMapHandler();

private:
    CNavRouteOptions m_routeOptions;
    CHBString m_text;
};

class CNavRouteRecord {
public:
    ~CNavRouteRecord();

private:
    int m_0;
    CNavRouteSections m_routeSections;
    CHBString m_text;
};

class CNavAddressEntry {
public:
    ~CNavAddressEntry();

private:
    int m_0[2];
    CHBString m_text1;
    CHBString m_text2;
};

CNavNumberedDestination::~CNavNumberedDestination()
{
}

CGNavAppPersistentHandle::~CGNavAppPersistentHandle()
{
}

CGNavAppPoiValueList::~CGNavAppPoiValueList()
{
}

CGNavAppMapHandler::~CGNavAppMapHandler()
{
}

CNavRouteRecord::~CNavRouteRecord()
{
}

CNavAddressEntry::~CNavAddressEntry()
{
}
