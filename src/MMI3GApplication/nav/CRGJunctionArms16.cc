/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8SHeadingC1Ev=0x0828af44 _ZN18CHBLanguageSettingC1Ev=0x08e84c7c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CPNavPersistenceCtrlListener;
class SVoiceStatus;

class CHBLanguageSetting {
public:
    CHBLanguageSetting();

    int m_pad[6];
};

class CRGWgtSymbols {
public:
    void *m_value;
    int m_pad;
    void *m_value2;
};

class SWgtSymbol {
public:
    int m_pad[2];
};

class TStaticString16 {
public:
    void clear() __asm__("FUN_082ec778");
};

class CRGJunctionArms8 {
public:
    void clear() __asm__("FUN_082ecc24");

    int m_value;
    int m_value2;
    int m_pad[2];
    TStaticString16 m_tStaticString16;
};

class CRGJunctionArms16 {
public:
    void clear() __asm__("FUN_082ecda0");

    int m_value;
    int m_value2;
    int m_pad[4];
    TStaticString16 m_tStaticString16;
};

class CCrossingParts {
public:
};

class SWayList : public CCrossingParts {
public:
};

class Filter {
public:
    Filter(const Filter &);
};

class CCrossingEntry {
public:
};

class SHeading : public CCrossingEntry {
public:
    SHeading();

    int m_pad[14];
};

class CRouteLaneIndices {
public:
    void fill(const signed char &) __asm__("FUN_082ef854");
};

class CRGLaneMarks {
public:
    void shift() __asm__("FUN_082ef894");

    int m_pad[2];
    CRouteLaneIndices m_routeLaneIndices;
    int m_pad2[4];
    int m_value;
};

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");
};

class CItemList {
public:
    void append(const int *) __asm__("FUN_0805f580");
};

class CPNavPersistenceCtrl {
public:
    void update() __asm__("FUN_08334518");
    void registerClient(int client) __asm__("FUN_08334fac");

    int m_pad;
    CHBString m_string;
    CPNavPersistenceCtrlListener *m_navPersistenceCtrlListener;
    int m_pad2[4];
    CItemList m_itemList;
    int m_pad3[5];
    int m_value;
};

class CPNavPersistenceCtrlListener {
public:
    virtual void v0();
    virtual void v1();
};

class CNavSegmentId {
public:
    CNavSegmentId &operator=(CNavSegmentId &navSegmentId) __asm__("FUN_08339850");
};

class CSpeechJobData {
public:
    int m_pad[11];
};

class CFDKeepMotorwayPreparationData {
public:
    int m_pad[4];
    int m_value;
};

extern const char sSEC[] __asm__("d_0947cdec");
extern char g_data[] __asm__("d_09cd15fc");
extern CSensorChannel g_sensorChannel3 __asm__("d_09cd841c");
extern CSensorChannel g_sensorChannel2 __asm__("d_09cd842c");
extern CSensorChannel g_sensorChannel __asm__("d_09cd843c");
extern const CHBTraceInfo traceCPNavPersistenceCtrl __asm__("d_09cd8d44");
extern const char sRegistrationCompleted[] __asm__("s_0948a0e8");
extern const char sRegisterClientClient[] __asm__("s_0948a540");

void *hbStrcpy(void *, CSpeechJobData *) __asm__("FUN_08048cd0");
void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int readCrossingRoads(int, int, CCrossingEntry *, CCrossingParts *, Filter *) __asm__("FUN_0829bb60");
void initSymbol(SWgtSymbol *) __asm__("FUN_082bd950");
int handle() __asm__("FUN_082d31c4");
void setSymbolKind(SWgtSymbol *, int) __asm__("FUN_082e9d80");
void setSymbolAngle(SWgtSymbol *, unsigned char) __asm__("FUN_082e9d90");
void addSymbolFlag(SWgtSymbol *, int) __asm__("FUN_082e9da4");
int isSymbolNear(void *) __asm__("FUN_082e9e78");
void showSymbol(void *, SWgtSymbol *) __asm__("FUN_082e9fd8");
void handle2(const int *, const signed char &) __asm__("FUN_082ecbe4");
void handle3(const int *, const signed char &) __asm__("FUN_082ecd60");
int assign(const int *, CRouteLaneIndices *) __asm__("FUN_082ef804");
int navSleep(int) __asm__("FUN_08e880d8");
const char *speechLanguage() __asm__("FUN_082d2d64");
void finishSpeech() __asm__("FUN_082d31e0");
void showArm(CRGWgtSymbols *rgWgtSymbols, unsigned char value) __asm__("FUN_082ea014");
void showCrossingBase(CRGWgtSymbols *rgWgtSymbols, unsigned char value) __asm__("FUN_082ea0c0");
int readWays(int value, SWayList *wayList, Filter filter) __asm__("FUN_082eee10");
int getActiveVoice(SVoiceStatus *voiceStatus) __asm__("FUN_082f1cf4");
void configureTraces() __asm__("FUN_082f2d24");
int get(CFDKeepMotorwayPreparationData *fdKeepMotorwayPreparationData) __asm__("FUN_082f98f4");

const char *speechLanguage()
{
    CHBLanguageSetting languageSetting;
    CSpeechJobData speechJobData;
    hbStrcpy(g_data, &speechJobData);
    return g_data;
}

void finishSpeech()
{
    int result = 200;
    int result2;
    do {
        result2 = handle();
        if (result2)
            return;
        result = result - 1;
        result2 = navSleep(10);
    } while (result > 0);
}

void showArm(CRGWgtSymbols *rgWgtSymbols, unsigned char value)
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 129);
    setSymbolAngle(&wgtSymbol, value);
    if (isSymbolNear(rgWgtSymbols->m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(rgWgtSymbols->m_value2, &wgtSymbol);
}

void showCrossingBase(CRGWgtSymbols *rgWgtSymbols, unsigned char value)
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 13);
    setSymbolAngle(&wgtSymbol, value);
    if (isSymbolNear(rgWgtSymbols->m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(rgWgtSymbols->m_value2, &wgtSymbol);
}

void CRGJunctionArms8::clear()
{
    signed char value = 0;
    handle2(&m_value2, value);
    m_value = 0;
    m_tStaticString16.clear();
}

void CRGJunctionArms16::clear()
{
    signed char value = 0;
    handle3(&m_value2, value);
    m_value = 0;
    m_tStaticString16.clear();
}

int readWays(int value, SWayList *wayList, Filter filter)
{
    SHeading heading;
    return readCrossingRoads(value & -32770, 1 & value, &heading, wayList, &filter);
}

void CRGLaneMarks::shift()
{
    assign(&m_value, &m_routeLaneIndices);
    signed char value = -1;
    m_routeLaneIndices.fill(value);
}

int getActiveVoice(SVoiceStatus *voiceStatus)
{
    if (voiceStatus)
        hbMemset(voiceStatus, 0, 180);
    return -1;
}

void configureTraces()
{
    g_sensorChannel.setup(15, sSEC, 1, 2, 1, 0, 1, 0);
    g_sensorChannel2.setup(15, sSEC, 1, 1, 1, 0, 2, 0);
    g_sensorChannel3.setup(15, sSEC, 1, 1, 1, 0, 3, 0);
}

int get(CFDKeepMotorwayPreparationData *fdKeepMotorwayPreparationData)
{
    return fdKeepMotorwayPreparationData->m_value & 1;
}

void CPNavPersistenceCtrl::update()
{
    CHBTrace trace(&traceCPNavPersistenceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRegistrationCompleted, m_string.c_str());
    CPNavPersistenceCtrlListener *navPersistenceCtrlListener = m_navPersistenceCtrlListener;
    m_value = 1;
    navPersistenceCtrlListener->v1();
}

void CPNavPersistenceCtrl::registerClient(int client)
{
    CHBTrace trace(&traceCPNavPersistenceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRegisterClientClient, m_string.c_str(), client);
    int result = client;
    m_itemList.append(&result);
}

CNavSegmentId &CNavSegmentId::operator=(CNavSegmentId &navSegmentId)
{
    if (this != &navSegmentId)
        copyMemory(this, &navSegmentId, 16);
    return *this;
}
