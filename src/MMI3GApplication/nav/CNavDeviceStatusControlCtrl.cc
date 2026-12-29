/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN18CTmcEventFormatterD1Ev=0x085b06d4 _ZTV18CTmcEventFormatter=0x0957c024 */
#pragma interface

class CLayerDescription;
#include "CHBString.h"

#pragma interface

class CMostHandle;
class CNavDeviceSpeechOutputCtrlData;
class CNavDeviceStatusControlCtrlData;
class CSNCNavSpeechOutputProxy;
class CSNCNavStatusControlProxy;

class CNavDeviceStatusControlCtrl {
public:
    void activateDatabase(CMostHandle &mostHandle) __asm__("FUN_081babe8");

    int m_pad[41];
    CNavDeviceStatusControlCtrlData *m_navDeviceStatusControlCtrlData;
    CSNCNavStatusControlProxy *m_navStatusControlProxy;
};

class CNavDeviceStatusControlCtrlData {
public:
    int m_pad[19582];
    int m_value;
};

class CSNCNavStatusControlProxy {
public:
    void activateDatabase(CMostHandle &, unsigned short, unsigned short, CHBString &) __asm__("FUN_081cc568");
};

class CNavDeviceSpeechOutputCtrl {
public:
    void startTest(CMostHandle &mostHandle) __asm__("FUN_081bc1b8");

    int m_pad[41];
    CNavDeviceSpeechOutputCtrlData *m_navDeviceSpeechOutputCtrlData;
    CSNCNavSpeechOutputProxy *m_navSpeechOutputProxy;
};

class CNavDeviceSpeechOutputCtrlData {
public:
    int m_pad[19701];
    int m_value;
};

class CSNCNavSpeechOutputProxy {
public:
    void testSpeech(CMostHandle &, unsigned short, unsigned short, CHBString &) __asm__("FUN_081ce734");
};

class CRGWgtSymbols {
public:
    void *m_value;
    int m_pad;
    void *m_value2;
};

class CRGLanes {
public:
    signed char m_lanes;
};

class SWgtSymbol {
public:
    int m_pad;
    char m_fill2;
    signed char m_flag;
};

class CGMapNameList {
public:
    void resize(int, const int *) __asm__("FUN_080774b0");
};

class CGLayerDescriptionList : public CGMapNameList {
public:
    CLayerDescription *const &at(int) __asm__("FUN_0807193c");

    int m_value;
};

class CTmcEventFormatter {
public:
    virtual ~CTmcEventFormatter();

    CGLayerDescriptionList m_layerDescriptionList;
};

class CLayerDescription {
public:
    virtual void v0();
    virtual void v1();
};

void initSymbol(SWgtSymbol *) __asm__("FUN_082bd950");
void setSymbolKind(SWgtSymbol *, int) __asm__("FUN_082e9d80");
void setSymbolAngle(SWgtSymbol *, unsigned char) __asm__("FUN_082e9d90");
void addSymbolFlag(SWgtSymbol *, int) __asm__("FUN_082e9da4");
int isSymbolNear(void *) __asm__("FUN_082e9e78");
void showSymbol(void *, SWgtSymbol *) __asm__("FUN_082e9fd8");
void handle7(CGLayerDescriptionList *) __asm__("FUN_085b0350");
unsigned short handle(const int *) __asm__("FUN_08e18e28");
unsigned short handle2(const int *) __asm__("FUN_08e18e44");
CHBString *handle3(const int *) __asm__("FUN_08e18e60");
unsigned short handle4(const int *) __asm__("FUN_08e191dc");
unsigned short handle5(const int *) __asm__("FUN_08e191f8");
CHBString *handle6(const int *) __asm__("FUN_08e19214");
void showLanes(CRGWgtSymbols *rgWgtSymbols, unsigned char value, CRGLanes rgLanes) __asm__("FUN_082ea140");

void CNavDeviceStatusControlCtrl::activateDatabase(CMostHandle &mostHandle)
{
    CNavDeviceStatusControlCtrlData *navDeviceStatusControlCtrlData = m_navDeviceStatusControlCtrlData;
    unsigned short instanceId = handle(&navDeviceStatusControlCtrlData->m_value);
    unsigned short operationId = handle2(&navDeviceStatusControlCtrlData->m_value);
    CHBString *text = handle3(&navDeviceStatusControlCtrlData->m_value);
    m_navStatusControlProxy->activateDatabase(mostHandle, instanceId, operationId, *text);
}

void CNavDeviceSpeechOutputCtrl::startTest(CMostHandle &mostHandle)
{
    CNavDeviceSpeechOutputCtrlData *navDeviceSpeechOutputCtrlData = m_navDeviceSpeechOutputCtrlData;
    unsigned short instanceId = handle4(&navDeviceSpeechOutputCtrlData->m_value);
    unsigned short operationId = handle5(&navDeviceSpeechOutputCtrlData->m_value);
    CHBString *text = handle6(&navDeviceSpeechOutputCtrlData->m_value);
    m_navSpeechOutputProxy->testSpeech(mostHandle, instanceId, operationId, *text);
}

void showLanes(CRGWgtSymbols *rgWgtSymbols, unsigned char value, CRGLanes rgLanes)
{
    SWgtSymbol wgtSymbol;
    initSymbol(&wgtSymbol);
    setSymbolKind(&wgtSymbol, 129);
    setSymbolAngle(&wgtSymbol, value);
    wgtSymbol.m_flag = rgLanes.m_lanes;
    if (isSymbolNear(rgWgtSymbols->m_value))
        addSymbolFlag(&wgtSymbol, 8);
    showSymbol(rgWgtSymbols->m_value2, &wgtSymbol);
}

CTmcEventFormatter::~CTmcEventFormatter()
{
    for (int i = 0; i < m_layerDescriptionList.m_value; i++) {
        CLayerDescription *layer = m_layerDescriptionList.at(i);
        if (layer)
            layer->v1();
    }
    int value = 0;
    m_layerDescriptionList.resize(0, &value);
    handle7(&m_layerDescriptionList);
}
