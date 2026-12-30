/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09862ebc .LC1=0x09862f50 .LC2=0x09862fdc .LC3=0x09863024 .LC4=0x098630dc .LC5=0x098635dc .LC6=0x098640a0 */
#pragma interface

#include "CHBTrace.h"

class CNavDataBuffer {
public:
    void reset(int position) __asm__("FUN_08df0938");
};

class CNavPropertyList {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int write(CNavDataBuffer &buffer) const;
    virtual void v4();
    virtual int writeAll(CNavDataBuffer &buffer) const;
};

class CNavPropertyReply {
public:
    void setTarget(int target) __asm__("FUN_08099c64");
    int send() __asm__("FUN_08099b1a");
};

extern const CHBTraceInfo traceNavUserInterfaceAvailableLanguages __asm__("d_09d10838");
extern const CHBTraceInfo traceNavDatabaseAvailableLanguages __asm__("d_09d10820");
extern const CHBTraceInfo traceNavAvailableCharacterSets __asm__("d_09d10808");
extern const CHBTraceInfo traceNavAvailableMetricSystems __asm__("d_09d107fc");
extern const CHBTraceInfo traceNavVersionInfo __asm__("d_09d107d8");
extern const CHBTraceInfo traceSpeechAvailableLanguages __asm__("d_09d10898");
extern const CHBTraceInfo tracePosPositionDescription __asm__("d_09d10958");

class CNavUserInterfaceAvailableLanguagesReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08df6d44");
};

class CNavDatabaseAvailableLanguagesReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08df72f8");
};

class CNavAvailableCharacterSetsReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08df78ac");
};

class CNavAvailableMetricSystemsReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08df7c60");
};

class CNavVersionInfoReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08e121a0");
};

class CSpeechAvailableLanguagesReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08e06c54");
};

class CPosPositionDescriptionReply : public CNavPropertyReply {
public:
    int set(const CNavDataBuffer &buffer) __asm__("FUN_08dfba80");
};

struct CNavLogdevStatusControlReplies {
    int m_0[1461];
    CNavUserInterfaceAvailableLanguagesReply m_userInterfaceAvailableLanguages;
    int m_5848[206];
    CNavDatabaseAvailableLanguagesReply m_databaseAvailableLanguages;
    int m_6676[206];
    CNavAvailableCharacterSetsReply m_availableCharacterSets;
    int m_7504[188];
    CNavAvailableMetricSystemsReply m_availableMetricSystems;
    int m_8260[13841];
    CNavVersionInfoReply m_versionInfo;
};

class CNavExDeviceStatusControl {
public:
    void responseNav_UserInterfaceAvailableLanguages(const CNavPropertyList &list) __asm__("FUN_08e21704");
    void responseNav_DatabaseAvailableLanguages(const CNavPropertyList &list) __asm__("FUN_08e2186c");
    void responseNav_AvailableCharacterSets(const CNavPropertyList &list) __asm__("FUN_08e219d4");
    void responseNav_AvailableMetricSystems(const CNavPropertyList &list) __asm__("FUN_08e21a68");
    void responseNav_VersionInfo(const CNavPropertyList &list) __asm__("FUN_08e21e40");

private:
    int m_0[43];
    CNavLogdevStatusControlReplies *m_replies;
    CNavDataBuffer m_buffer;
};

void CNavExDeviceStatusControl::responseNav_UserInterfaceAvailableLanguages(const CNavPropertyList &list)
{
    CHBTrace trace(&traceNavUserInterfaceAvailableLanguages);
    m_buffer.reset(0);
    CNavUserInterfaceAvailableLanguagesReply &reply = m_replies->m_userInterfaceAvailableLanguages;
    if (list.write(m_buffer) && reply.set(m_buffer)) {
        reply.send();
    } else {
        trace.info("CNavExDeviceStatusControl::responseNav_UserInterfaceAvailableLanguages failed");
    }
}

void CNavExDeviceStatusControl::responseNav_DatabaseAvailableLanguages(const CNavPropertyList &list)
{
    CHBTrace trace(&traceNavDatabaseAvailableLanguages);
    m_buffer.reset(0);
    CNavDatabaseAvailableLanguagesReply &reply = m_replies->m_databaseAvailableLanguages;
    if (list.write(m_buffer) && reply.set(m_buffer)) {
        reply.send();
    } else {
        trace.info("CNavExDeviceStatusControl::responseNav_DatabaseAvailableLanguages failed");
    }
}

void CNavExDeviceStatusControl::responseNav_AvailableCharacterSets(const CNavPropertyList &list)
{
    CHBTrace trace(&traceNavAvailableCharacterSets);
    m_buffer.reset(0);
    CNavAvailableCharacterSetsReply &reply = m_replies->m_availableCharacterSets;
    if (list.write(m_buffer) && reply.set(m_buffer)) {
        reply.send();
    } else {
        trace.info("CNavExDeviceStatusControl::responseNav_AvailableCharacterSets failed");
    }
}

void CNavExDeviceStatusControl::responseNav_AvailableMetricSystems(const CNavPropertyList &list)
{
    CHBTrace trace(&traceNavAvailableMetricSystems);
    m_buffer.reset(0);
    CNavAvailableMetricSystemsReply &reply = m_replies->m_availableMetricSystems;
    if (list.write(m_buffer) && reply.set(m_buffer)) {
        reply.send();
    } else {
        trace.info("CNavExDeviceStatusControl::responseNav_AvailableMetricSystems failed");
    }
}

void CNavExDeviceStatusControl::responseNav_VersionInfo(const CNavPropertyList &list)
{
    CHBTrace trace(&traceNavVersionInfo);
    m_buffer.reset(0);
    CNavVersionInfoReply &reply = m_replies->m_versionInfo;
    if (list.writeAll(m_buffer) && reply.set(m_buffer)) {
        reply.send();
    } else {
        trace.info("CNavExDeviceStatusControl::responseNav_VersionInfo failed");
    }
}

struct CNavLogdevSpeechOutputReplies {
    int m_0[10026];
    CSpeechAvailableLanguagesReply m_availableLanguages;
};

class CNavExDeviceSpeechOutput {
public:
    void responseSpeech_AvailableLanguages(const CNavPropertyList &list) __asm__("FUN_08e22558");

private:
    int m_0[43];
    CNavLogdevSpeechOutputReplies *m_replies;
    CNavDataBuffer m_buffer;
};

void CNavExDeviceSpeechOutput::responseSpeech_AvailableLanguages(const CNavPropertyList &list)
{
    CHBTrace trace(&traceSpeechAvailableLanguages);
    m_buffer.reset(0);
    CSpeechAvailableLanguagesReply &reply = m_replies->m_availableLanguages;
    if (list.write(m_buffer) && reply.set(m_buffer)) {
        reply.send();
    } else {
        trace.info("CNavExDeviceSpeechOutput::responseSpeech_AvailableLanguages failed");
    }
}

struct CNavLogdevPositioningReplies {
    int m_0[3903];
    CPosPositionDescriptionReply m_positionDescription;
};

class CNavExDevicePositioning {
public:
    void responsePos_PositionDescription(const int &target, const CNavPropertyList &list) __asm__("FUN_08e243ac");

private:
    int m_0[43];
    CNavLogdevPositioningReplies *m_replies;
    CNavDataBuffer m_buffer;
};

void CNavExDevicePositioning::responsePos_PositionDescription(const int &target, const CNavPropertyList &list)
{
    CHBTrace trace(&tracePosPositionDescription);
    int client = target;
    m_buffer.reset(0);
    CPosPositionDescriptionReply &reply = m_replies->m_positionDescription;
    if (list.write(m_buffer) && reply.set(m_buffer)) {
        reply.setTarget(client);
        reply.send();
    } else {
        trace.info("CNavExDevicePositioning::responsePos_PositionDescription failed");
    }
}
