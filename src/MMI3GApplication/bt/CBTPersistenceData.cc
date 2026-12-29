/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 _ZN18CHBClient_0871a370C2Ev=0x0871a370 _ZTV18CBTPersistenceData=0x0964ccec _ZN18CBTPersistenceDataC1Ev=0x0880ab18 _ZN19CSPHPersistenceDataC1Ev=0x0835cd10 _ZN19CSPHPersistenceDataD1Ev=0x0835cd58 */
#include "CHBTrace.h"
#include "CBluetoothPresCtrl.h"

enum { TRACE_DEBUG = 0x40 };
enum { EVENT_PERSISTENCE = 0x200 };
enum {
    PERSISTENCE_READ_INT_RESULT = 0x80000001,
    PERSISTENCE_READ_DATA_RESULT = 0x80000003,
    PERSISTENCE_WRITE_INT_RESULT = 0x80000000,
    PERSISTENCE_WRITE_DATA_RESULT = 0x80000002
};
enum { RESULT_OK = 0, RESULT_DEFAULT = 3 };
enum {
    KEY_USER_FRIENDLY_NAME = 0x2018d,
    KEY_BT_STATE = 0x20539,
    KEY_PREFERRED_BTHS = 0x2053b,
    KEY_HFP_ALLOWED = 0x2063d,
    KEY_BT_ALLOWED = 0x2063f,
    KEY_DATASET_TEL_SETTINGS = 0x140023
};

class CHBTraceArg;

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, CHBString &value) __asm__("FUN_0807c09c");
    void setResult(const CHBTraceArg &arg, const CHBString &value) __asm__("FUN_0807c2c4");
};

extern const CHBTraceInfo tracePersistentData __asm__("d_09cfbf78");
extern const CHBTraceInfo traceEventHandler __asm__("d_09cfbf6c");
extern const CHBTraceInfo traceSaveBTState __asm__("d_09cfbf60");
extern const CHBTraceInfo traceLoadBTState __asm__("d_09cfbf54");
extern const CHBTraceInfo traceGetBTState __asm__("d_09cfbf48");
extern const CHBTraceInfo traceLoadBTAllowed __asm__("d_09cfbf3c");
extern const CHBTraceInfo traceGetBTAllowed __asm__("d_09cfbf30");
extern const CHBTraceInfo traceLoadHFPAllowed __asm__("d_09cfbf24");

extern const CHBTraceInfo traceSaveUserFriendlyName __asm__("d_09cfbf0c");
extern const CHBTraceInfo traceLoadUserFriendlyName __asm__("d_09cfbf00");
extern const CHBTraceInfo traceGetUserFriendlyName __asm__("d_09cfbef4");
extern const CHBTraceInfo traceSavePreferredBTHS __asm__("d_09cfbee8");
extern const CHBTraceInfo traceLoadPreferredBTHS __asm__("d_09cfbedc");
extern const CHBTraceInfo traceGetPreferredBTHS __asm__("d_09cfbed0");
extern CHBTraceCommand cmdGetPreferredBTHS __asm__("d_09cfbeb4");
extern const CHBTraceArg resultGetPreferredBTHSAddress __asm__("d_09cfbeac");
extern CHBTraceCommand cmdChangePreferredBTHS __asm__("d_09cfbe90");
extern const CHBTraceArg argChangePreferredBTHSAddress __asm__("d_09cfbe80");

extern CBTPersistenceData *s_persistenceData __asm__("d_09a3ba44");

extern const char strOn[] __asm__("s_0964cd6c");
extern const char strOff[] __asm__("s_0964cd70");
extern const char strTrue[] __asm__("s_0964cea4");
extern const char strFalse[] __asm__("s_0964ceac");
extern const char strEmpty[] __asm__("d_0964cff4");
extern const char strPersistencePresCtrl[] __asm__("s_0964cff8");

void CBTPersistenceData::logEvent(const char *text)
{
    CHBTrace trace(&traceEventHandler);
    trace.info(text);
}

extern const char msgSaveBTStateShutdown[] __asm__("s_0964cd18");
extern const char msgSaveBTState[] __asm__("s_0964cd74");

void CBTPersistenceData::saveBTState(int on)
{
    CHBTrace trace(&traceSaveBTState);
    if (m_shutdown) {
        trace.error(msgSaveBTStateShutdown);
    } else {
        trace.info(msgSaveBTState, on ? strOn : strOff);
        m_persistence->requestWriteInt(0, KEY_BT_STATE, on);
        mBTState = on;
    }
}

extern const char msgLoadHFPAllowed[] __asm__("s_0964cdb4");

void CBTPersistenceData::loadHFPAllowed()
{
    CHBTrace trace(&traceLoadHFPAllowed);
    trace.info(msgLoadHFPAllowed);
    m_persistence->requestReadInt(0, KEY_HFP_ALLOWED);
}

extern const char msgLoadBTAllowed[] __asm__("s_0964cdf8");

void CBTPersistenceData::loadBTAllowed()
{
    CHBTrace trace(&traceLoadBTAllowed);
    trace.info(msgLoadBTAllowed);
    m_persistence->requestReadInt(0, KEY_BT_ALLOWED);
}

extern const char msgLoadBTState[] __asm__("s_0964ce38");

void CBTPersistenceData::loadBTState()
{
    CHBTrace trace(&traceLoadBTState);
    trace.info(msgLoadBTState);
    m_persistence->requestReadInt(0, KEY_BT_STATE);
}

extern const char msgGetBTState[] __asm__("s_0964ce74");

int CBTPersistenceData::isBTEnabled()
{
    CHBTrace trace(&traceGetBTState);
    trace.info(msgGetBTState, mBTState ? strOn : strOff);
    return mBTState;
}

extern const char msgGetBTAllowed[] __asm__("s_0964ceb4");

int CBTPersistenceData::isBTAllowed()
{
    CHBTrace trace(&traceGetBTAllowed);
    trace.info(msgGetBTAllowed, mBTAllowed ? strTrue : strFalse);
    return mBTAllowed;
}

extern const char msgGetPreferredBTHS[] __asm__("s_0964cf1c");

CHBString CBTPersistenceData::getPreferredBTHS()
{
    CHBTrace trace(&traceGetPreferredBTHS);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(msgGetPreferredBTHS, mPreferredBTHS.c_str());
    return mPreferredBTHS;
}

int cmdGetPreferredBTHSHandler() __asm__("FUN_0880aa1c");

int cmdGetPreferredBTHSHandler()
{
    if (s_persistenceData)
        cmdGetPreferredBTHS.setResult(resultGetPreferredBTHSAddress, s_persistenceData->getPreferredBTHS());
    return 0;
}

extern const char msgLoadPreferredBTHS[] __asm__("s_0964cf58");

void CBTPersistenceData::loadPreferredBTHS()
{
    CHBTrace trace(&traceLoadPreferredBTHS);
    trace.info(msgLoadPreferredBTHS);
    m_persistence->requestReadData(0, KEY_PREFERRED_BTHS);
}

extern const char msgLoadUserFriendlyName[] __asm__("s_0964cfa4");

void CBTPersistenceData::loadUserFriendlyName()
{
    CHBTrace trace(&traceLoadUserFriendlyName);
    trace.info(msgLoadUserFriendlyName);
    m_persistence->requestReadData(0, KEY_USER_FRIENDLY_NAME);
}

CBTPersistenceData::CBTPersistenceData()
    : mUserFriendlyName(strEmpty), mPreferredBTHS(strEmpty), mBTState(1), m_shutdown(0),
      m_persistence(CSPHPersistenceClientBaseBroker::attach(strPersistencePresCtrl))
{
    CHBTrace trace(&tracePersistentData);
    m_persistence->request(PERSISTENCE_READ_INT_RESULT, this);
    m_persistence->request(PERSISTENCE_READ_DATA_RESULT, this);
    m_persistence->request(PERSISTENCE_WRITE_INT_RESULT, this);
    m_persistence->request(PERSISTENCE_WRITE_DATA_RESULT, this);
    loadBTState();
    loadBTAllowed();
    loadHFPAllowed();
    loadUserFriendlyName();
    loadPreferredBTHS();
    s_persistenceData = this;
}

extern const char msgGetUserFriendlyName[] __asm__("s_0964d00c");

CHBString CBTPersistenceData::getUserFriendlyName()
{
    CHBTrace trace(&traceGetUserFriendlyName);
    if (trace.isEnabled(TRACE_DEBUG))
        trace.debug(msgGetUserFriendlyName, mUserFriendlyName.c_str());
    return mUserFriendlyName;
}

extern const char msgEventBTAllowed[] __asm__("s_0964d050");
extern const char msgEventBTState[] __asm__("s_0964d084");
extern const char msgEventPreferredBTHS[] __asm__("s_0964d0b4");
extern const char msgEventUserFriendlyName[] __asm__("s_0964d0ec");
extern const char msgEventTelSettingsSize[] __asm__("s_0964d12c");
extern const char msgEventHFPAllowed[] __asm__("s_0964d184");

void CBTPersistenceData::eventHandler(const CSGEvent &event)
{
    if (event.resultType == EVENT_PERSISTENCE) {
        if (m_persistence->result() == RESULT_OK) {
            switch ((unsigned)event.code) {
            case PERSISTENCE_READ_INT_RESULT: {
                const int &value = m_persistence->intValue();
                const long long &key = m_persistence->key();
                switch (key) {
                case KEY_BT_ALLOWED:
                    if (value)
                        mBTAllowed = 1;
                    else
                        mBTAllowed = 0;
                    logEvent(CHBFormatString(msgEventBTAllowed, mBTAllowed ? strTrue : strFalse).c_str());
                    break;
                case KEY_BT_STATE:
                    if (value)
                        mBTState = 1;
                    else
                        mBTState = 0;
                    logEvent(CHBFormatString(msgEventBTState, mBTState ? strOn : strOff).c_str());
                    break;
                }
                break;
            }
            case PERSISTENCE_READ_DATA_RESULT: {
                const CSPHPersistenceData &data = m_persistence->data();
                CHBString text;
                text.reserve(data.count());
                char c[2];
                c[1] = 0;
                for (int i = 0; i < data.count(); i++) {
                    c[0] = data[i];
                    text += c;
                }
                switch (m_persistence->key()) {
                case KEY_PREFERRED_BTHS:
                    mPreferredBTHS = text;
                    logEvent(CHBFormatString(msgEventPreferredBTHS, mPreferredBTHS.c_str()).c_str());
                    break;
                case KEY_USER_FRIENDLY_NAME:
                    logEvent(CHBFormatString(msgEventUserFriendlyName, text.c_str()).c_str());
                    mUserFriendlyName = text;
                    break;
                }
                break;
            }
            }
        } else if (m_persistence->result() == RESULT_DEFAULT) {
            switch ((unsigned)event.code) {
            case PERSISTENCE_READ_DATA_RESULT: {
                const CSPHPersistenceData &data = m_persistence->data();
                CHBString text;
                text.reserve(data.count());
                char c[2];
                c[1] = 0;
                for (int i = 0; i < data.count(); i++) {
                    c[0] = data[i];
                    text += c;
                }
                switch (m_persistence->key()) {
                case KEY_DATASET_TEL_SETTINGS:
                    if (data.count() < 3) {
                        logEvent(CHBFormatString(msgEventTelSettingsSize).c_str());
                    } else {
                        if (data[2] & 1)
                            mHFPAllowed = 1;
                        else
                            mHFPAllowed = 0;
                        logEvent(CHBFormatString(msgEventHFPAllowed, mHFPAllowed ? strTrue : strFalse,
                                                 data[2])
                                     .c_str());
                    }
                    break;
                }
                break;
            }
            }
        }
    }
}

void CBTPersistenceData::onMessage(CHBMessage *msg)
{
    const CSGEvent &event = *(const CSGEvent *)msg;
    if (event.resultType == EVENT_PERSISTENCE) {
        switch ((unsigned)event.code) {
        case PERSISTENCE_WRITE_INT_RESULT:
        case PERSISTENCE_READ_INT_RESULT:
        case PERSISTENCE_WRITE_DATA_RESULT:
        case PERSISTENCE_READ_DATA_RESULT:
            eventHandler(event);
            break;
        }
    }
}

extern const char msgSavePreferredBTHSShutdown[] __asm__("s_0964d1c0");
extern const char msgSavePreferredBTHS[] __asm__("s_0964d218");

void CBTPersistenceData::savePreferredBTHS(const CHBString &address)
{
    CHBTrace trace(&traceSavePreferredBTHS);
    if (m_shutdown) {
        trace.error(msgSavePreferredBTHSShutdown);
    } else {
        if (trace.isEnabled(TRACE_DEBUG))
            trace.debug(msgSavePreferredBTHS, address.c_str());
        CSPHPersistenceData data;
        CHBStringIterator it;
        for (it = address.begin(); it != address.end(); it++)
            data.append(*it);
        m_persistence->requestWriteData(0, KEY_PREFERRED_BTHS, data);
        mPreferredBTHS = address;
    }
}

int cmdChangePreferredBTHSHandler() __asm__("FUN_0880b130");

int cmdChangePreferredBTHSHandler()
{
    CHBString address;
    cmdChangePreferredBTHS.getArg(argChangePreferredBTHSAddress, address);
    if (s_persistenceData)
        s_persistenceData->savePreferredBTHS(address);
    return 0;
}

extern const char msgSaveUserFriendlyNameShutdown[] __asm__("s_0964d268");
extern const char msgSaveUserFriendlyName[] __asm__("s_0964d2c4");

void CBTPersistenceData::saveUserFriendlyName(const CHBString &name)
{
    CHBTrace trace(&traceSaveUserFriendlyName);
    if (m_shutdown) {
        trace.error(msgSaveUserFriendlyNameShutdown);
    } else {
        if (trace.isEnabled(TRACE_DEBUG))
            trace.debug(msgSaveUserFriendlyName, name.c_str());
        CSPHPersistenceData data;
        CHBStringIterator it;
        for (it = name.begin(); it != name.end(); it++)
            data.append(*it);
        m_persistence->requestWriteData(0, KEY_USER_FRIENDLY_NAME, data);
        mUserFriendlyName = name;
    }
}

void CBTPersistenceData::shutdown()
{
    m_shutdown = 1;
}
