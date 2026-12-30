/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11MapLocationC1ERS_=0x0856a454 _ZN11Arguments36C1ER15Arguments36Data=0x090e4be8 _ZN35CSPHDiagHMIAttribsNotificationEventC1Ei=0x091761a4 _ZN27CSPHDiagHMIMethodsStubEntryC1Ev=0x09176930 _ZN22CCradleTemperatureItemC1Ev=0x091996b4 _ZN26CradleDiagnoseStubReplyMsgC1Ei=0x0919b08c */
#include "CHBString.h"

class Arguments36Data;

class MapLocation {
public:
    MapLocation(MapLocation &);
    MapLocation();
};

class Arguments36 {
public:
    Arguments36(Arguments36Data &arguments36Data);

    int m_value;
    MapLocation m_mapLocation;
    int m_pad[25];
    CHBString m_string;
};

class CSPHDiagHMIMethodsStubEntry {
public:
    CSPHDiagHMIMethodsStubEntry();
};

class CSPHDiagHMIAttribsNotificationEvent {
public:
    CSPHDiagHMIAttribsNotificationEvent(int value);

    int m_pad[8];
    CSPHDiagHMIMethodsStubEntry m_diagHMIMethodsStubEntry;
};

class CCradleTemperatureItem {
public:
    CCradleTemperatureItem();
};

class CradleDiagnoseStubReplyMsg {
public:
    CradleDiagnoseStubReplyMsg(int value);

    int m_pad[4];
    CCradleTemperatureItem m_cradleTemperatureItem;
};

class Arguments36Data {
public:
    int m_value;
    MapLocation m_mapLocation;
    int m_pad[25];
    CHBString m_string;
};

int handle(int, CSPHDiagHMIAttribsNotificationEvent *) __asm__("FUN_091760d8");
int handle2(int, CradleDiagnoseStubReplyMsg *) __asm__("FUN_0919b030");

Arguments36::Arguments36(Arguments36Data &arguments36Data)
    : m_value(arguments36Data.m_value), m_mapLocation(arguments36Data.m_mapLocation), m_string(arguments36Data.m_string)
{
}

CSPHDiagHMIAttribsNotificationEvent::CSPHDiagHMIAttribsNotificationEvent(int value)
{
    handle(value, this);
}

CradleDiagnoseStubReplyMsg::CradleDiagnoseStubReplyMsg(int value)
{
    handle2(value, this);
}
