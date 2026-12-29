/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CGNavDevKillRoute {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08d70ccc");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_routeHandle;
};

int CGNavDevKillRoute::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = m_routeHandle.set(routeHandle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CGNavDevCalculateRoute {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08d70d24");
    int setOptions(unsigned short options) __asm__("FUN_08d70d7c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_routeHandle;
    CHBParaNumber m_options;
};

int CGNavDevCalculateRoute::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = m_routeHandle.set(routeHandle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CGNavDevCalculateRoute::setOptions(unsigned short options)
{
    int isChanged = m_options.set(options);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CGNavDevStartGuidance {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08d7271c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[112];
    CHBParaNumber m_routeHandle;
};

int CGNavDevStartGuidance::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = m_routeHandle.set(routeHandle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CGNavDevSpeechSpeaker {
public:
    int setSpeaker(unsigned char speaker) __asm__("FUN_08d78720");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_speaker;
};

int CGNavDevSpeechSpeaker::setSpeaker(unsigned char speaker)
{
    int isSet = m_speaker.set(speaker);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

class CGNavDevGuidanceMode {
public:
    int setMode(unsigned char mode) __asm__("FUN_08d79f68");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_mode;
};

int CGNavDevGuidanceMode::setMode(unsigned char mode)
{
    int isSet = m_mode.set(mode);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

class CGNavDevVoiceAdvice {
public:
    int setAdvice(int advice) __asm__("FUN_08d79fa8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_advice;
};

int CGNavDevVoiceAdvice::setAdvice(int advice)
{
    int isChanged = m_advice.set((unsigned char)advice);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CGNavDevVoiceOutput {
public:
    int setHandle(unsigned short handle) __asm__("FUN_08d7a000");
    int setCommand(unsigned short command) __asm__("FUN_08d7a058");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_handle;
    CHBParaNumber m_command;
};

int CGNavDevVoiceOutput::setHandle(unsigned short handle)
{
    int isChanged = m_handle.set(handle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CGNavDevVoiceOutput::setCommand(unsigned short command)
{
    int isChanged = m_command.set(command);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CGNavDevTrackpointOperatingMode {
public:
    int setMode(int mode) __asm__("FUN_08d8e888");
    int setParameter1(unsigned parameter) __asm__("FUN_08d8e8e0");
    int setParameter2(unsigned parameter) __asm__("FUN_08d8e938");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_mode;
    CHBParaNumber m_parameter1;
    CHBParaNumber m_parameter2;
};

int CGNavDevTrackpointOperatingMode::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CGNavDevTrackpointOperatingMode::setParameter1(unsigned parameter)
{
    int isChanged = m_parameter1.set(parameter);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CGNavDevTrackpointOperatingMode::setParameter2(unsigned parameter)
{
    int isChanged = m_parameter2.set(parameter);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CGNavDevTrailMemory {
public:
    int setStart(unsigned start) __asm__("FUN_08d8e990");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_start;
};

int CGNavDevTrailMemory::setStart(unsigned start)
{
    int isChanged = m_start.set(start);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CGNavDevRecording {
public:
    int setMode(int mode) __asm__("FUN_08d8e9e8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_mode;
};

int CGNavDevRecording::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CGNavDevRouteCalculation {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08d93a4c");
    int setCount(int count) __asm__("FUN_08d93aa4");
    int setDistanceUnit(int unit) __asm__("FUN_08d93afc");
    int setTimeUnit(int unit) __asm__("FUN_08d93b54");
    int setKind(int kind) __asm__("FUN_08d93bac");
    int setCommand(unsigned char command) __asm__("FUN_08d93c04");
    int setOptions(unsigned options) __asm__("FUN_08d93c5c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_routeHandle;
    CHBParaNumber m_count;
    CHBParaNumber m_distanceUnit;
    CHBParaNumber m_timeUnit;
    CHBParaNumber m_kind;
    CHBParaNumber m_command;
    CHBParaNumber m_options;
};

int CGNavDevRouteCalculation::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = m_routeHandle.set(routeHandle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CGNavDevRouteCalculation::setCount(int count)
{
    int isChanged = m_count.set(count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CGNavDevRouteCalculation::setDistanceUnit(int unit)
{
    int isChanged = m_distanceUnit.set((unsigned char)unit);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CGNavDevRouteCalculation::setTimeUnit(int unit)
{
    int isChanged = m_timeUnit.set((unsigned char)unit);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CGNavDevRouteCalculation::setKind(int kind)
{
    int isChanged = m_kind.set((unsigned char)kind);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

int CGNavDevRouteCalculation::setCommand(unsigned char command)
{
    int isChanged = m_command.set(command);
    if (!m_mask.isSet(5) && isChanged)
        m_mask.set(5);
    return isChanged;
}

int CGNavDevRouteCalculation::setOptions(unsigned options)
{
    int isChanged = m_options.set(options);
    if (!m_mask.isSet(6) && isChanged)
        m_mask.set(6);
    return isChanged;
}

class CGNavDevIntersectionImage {
public:
    int setMessageId(unsigned short messageId) __asm__("FUN_08d95040");
    int setCommand(unsigned char command) __asm__("FUN_08d95098");
    int setType(unsigned char type) __asm__("FUN_08d950f0");
    int setFlags(unsigned flags) __asm__("FUN_08d95148");
    int setLongitude1(int longitude) __asm__("FUN_08d951a0");
    int setLatitude1(int latitude) __asm__("FUN_08d951f8");
    int setLongitude2(int longitude) __asm__("FUN_08d95250");
    int setLatitude2(int latitude) __asm__("FUN_08d952a8");
    int setLongitude3(int longitude) __asm__("FUN_08d95300");
    int setLatitude3(int latitude) __asm__("FUN_08d95358");
    int setLongitude4(int longitude) __asm__("FUN_08d953b0");
    int setLatitude4(int latitude) __asm__("FUN_08d95408");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_messageId;
    CHBParaNumber m_command;
    CHBParaNumber m_type;
    CHBParaNumber m_flags;
    CHBParaNumber m_longitude1;
    CHBParaNumber m_latitude1;
    CHBParaNumber m_longitude2;
    CHBParaNumber m_latitude2;
    CHBParaNumber m_longitude3;
    CHBParaNumber m_latitude3;
    CHBParaNumber m_longitude4;
    CHBParaNumber m_latitude4;
};

int CGNavDevIntersectionImage::setMessageId(unsigned short messageId)
{
    int isChanged = m_messageId.set(messageId);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CGNavDevIntersectionImage::setCommand(unsigned char command)
{
    int isChanged = m_command.set(command);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CGNavDevIntersectionImage::setType(unsigned char type)
{
    int isChanged = m_type.set(type);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CGNavDevIntersectionImage::setFlags(unsigned flags)
{
    int isChanged = m_flags.set(flags);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CGNavDevIntersectionImage::setLongitude1(int longitude)
{
    int isChanged = m_longitude1.set(longitude);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

int CGNavDevIntersectionImage::setLatitude1(int latitude)
{
    int isChanged = m_latitude1.set(latitude);
    if (!m_mask.isSet(5) && isChanged)
        m_mask.set(5);
    return isChanged;
}

int CGNavDevIntersectionImage::setLongitude2(int longitude)
{
    int isChanged = m_longitude2.set(longitude);
    if (!m_mask.isSet(6) && isChanged)
        m_mask.set(6);
    return isChanged;
}

int CGNavDevIntersectionImage::setLatitude2(int latitude)
{
    int isChanged = m_latitude2.set(latitude);
    if (!m_mask.isSet(7) && isChanged)
        m_mask.set(7);
    return isChanged;
}

int CGNavDevIntersectionImage::setLongitude3(int longitude)
{
    int isChanged = m_longitude3.set(longitude);
    if (!m_mask.isSet(8) && isChanged)
        m_mask.set(8);
    return isChanged;
}

int CGNavDevIntersectionImage::setLatitude3(int latitude)
{
    int isChanged = m_latitude3.set(latitude);
    if (!m_mask.isSet(9) && isChanged)
        m_mask.set(9);
    return isChanged;
}

int CGNavDevIntersectionImage::setLongitude4(int longitude)
{
    int isChanged = m_longitude4.set(longitude);
    if (!m_mask.isSet(10) && isChanged)
        m_mask.set(10);
    return isChanged;
}

int CGNavDevIntersectionImage::setLatitude4(int latitude)
{
    int isChanged = m_latitude4.set(latitude);
    if (!m_mask.isSet(11) && isChanged)
        m_mask.set(11);
    return isChanged;
}

class CGNavDevTriggerCommand {
public:
    int setCommand(unsigned short command) __asm__("FUN_08d9c808");
    int setParameter(unsigned short parameter) __asm__("FUN_08d9c860");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_command;
    CHBParaNumber m_parameter;
};

int CGNavDevTriggerCommand::setCommand(unsigned short command)
{
    int isChanged = m_command.set(command);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CGNavDevTriggerCommand::setParameter(unsigned short parameter)
{
    int isChanged = m_parameter.set(parameter);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}
