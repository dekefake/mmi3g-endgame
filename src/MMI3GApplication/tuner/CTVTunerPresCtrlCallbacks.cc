/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CTVTunerConsoleClientC1Ev=0x089af328 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CTVTunerIntListC1Ev=0x08099b5c _ZN15CTVTunerIntListD1Ev=0x080728e0 */
#include "CHBTrace.h"

void *operator new(unsigned size) throw();

extern const CHBTraceInfo d_09d08460 __asm__("d_09d08460");
extern const CHBTraceInfo d_09d08454 __asm__("d_09d08454");
extern const CHBTraceInfo d_09d083dc __asm__("d_09d083dc");
extern const CHBTraceInfo d_09d08424 __asm__("d_09d08424");
extern const char s_09714a20[] __asm__("s_09714a20");
extern const char s_09714418[] __asm__("s_09714418");
extern const char s_097144e4[] __asm__("s_097144e4");
extern const char s_097144f8[] __asm__("s_097144f8");
extern const char s_097145cc[] __asm__("s_097145cc");

struct CConsoleCommand;
struct CConsoleArg;
extern CConsoleCommand diversityCommand __asm__("d_09d08280");
extern CConsoleArg diversityArg __asm__("d_09d08270");
extern CConsoleCommand keyPanelCommand __asm__("d_09d08254");
extern CConsoleArg keyPanelArg __asm__("d_09d08244");
extern CConsoleCommand presetKeyPanelCommand __asm__("d_09d080c4");
extern CConsoleArg presetKeyPanelArg __asm__("d_09d080b4");
extern const CHBTraceInfo traceSelectService __asm__("d_09d08490");
extern const char textSelectService[] __asm__("s_09714428");
extern CConsoleCommand selectServiceCommand __asm__("d_09d083a8");
extern CConsoleArg selectServiceId __asm__("d_09d08398");
extern CConsoleArg selectServiceType __asm__("d_09d08388");
extern const CHBTraceInfo traceSelectNextService __asm__("d_09d08484");
extern const char textSelectNextService[] __asm__("s_09714458");
extern CConsoleCommand selectNextServiceCommand __asm__("d_09d0836c");
extern CConsoleArg selectNextServiceDirection __asm__("d_09d0835c");
extern CConsoleArg selectNextServiceMode __asm__("d_09d0834c");
extern const CHBTraceInfo traceSetTerminalMode __asm__("d_09d08430");
extern const char textSetTerminalMode[] __asm__("s_0971450c");
extern CConsoleCommand setTerminalModeCommand __asm__("d_09d08228");
extern CConsoleArg setTerminalModeMode __asm__("d_09d08218");
extern CConsoleArg setTerminalModeScreen __asm__("d_09d08208");
extern const CHBTraceInfo traceSetAVNorm __asm__("d_09d08418");
extern const char textSetAVNorm[] __asm__("s_0971453c");
extern CConsoleCommand setAVNormCommand __asm__("d_09d081d0");
extern CConsoleArg setAVNormSource __asm__("d_09d081c0");
extern CConsoleArg setAVNormNorm __asm__("d_09d081b0");
extern const CHBTraceInfo traceGetEPGDetailData __asm__("d_09d08400");
extern CConsoleCommand getEPGDetailDataCommand __asm__("d_09d08168");
extern CConsoleArg getEPGDetailDataId __asm__("d_09d08158");
extern CConsoleArg getEPGDetailDataType __asm__("d_09d08148");
extern const CHBTraceInfo tracePressKey __asm__("d_09d083f4");
extern const char textKeyPressed[] __asm__("s_097145a4");
extern CConsoleCommand pressKeyCommand __asm__("d_09d08100");
extern CConsoleArg pressKeyKey __asm__("d_09d080f0");
extern CConsoleArg pressKeyMode __asm__("d_09d080e0");
void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");
void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");

class CTVTunerConsoleClient {
public:
    CTVTunerConsoleClient();

private:
    int m_0[9];
};

class CTVTunerIntList {
public:
    CTVTunerIntList();
    ~CTVTunerIntList();
    void append(const int &value) __asm__("FUN_0806dfe8");

private:
    int m_0[4];
};

class CTVTunerProxy {
public:
    static CTVTunerProxy *getInstance(const char *name) __asm__("FUN_091c0f08");
    void selectService(int service, const int &type) __asm__("FUN_091c1028");
    void selectNextService(const int &direction, const int &mode) __asm__("FUN_091c1064");
    void setTerminalMode(const int &mode, const int &screen) __asm__("FUN_091c11f4");
    void setAVNorm(const int &source, const int &norm) __asm__("FUN_091c1234");
    void getEPGDetailData(int service, const int &type) __asm__("FUN_091c12b0");
    void pressKey(const int &key, const int &mode) __asm__("FUN_091c1328");
    void setDiversity(int on) __asm__("FUN_091c1184");
    void setKeyPanel(int on) __asm__("FUN_091c11bc");
    void setPresetKeyPanel(int on) __asm__("FUN_091c1368");
    void setNormAreaSubList(const CTVTunerIntList &areas) __asm__("FUN_091c1724");
};

extern CTVTunerConsoleClient *consoleClient __asm__("d_09a504a0");
extern CTVTunerProxy *tvTuner __asm__("d_09a5049c");

int connectTVTuner() __asm__("FUN_089af35c");
int connectTVTuner()
{
    if (!consoleClient)
        consoleClient = new CTVTunerConsoleClient;
    if (!tvTuner)
        tvTuner = CTVTunerProxy::getInstance(s_09714418);
    return tvTuner != 0;
}

int callBackDiversity() __asm__("FUN_089af6fc");
int callBackDiversity()
{
    CHBTrace trace(&d_09d08460);
    int state = 0;
    getArgInt(&diversityCommand, &diversityArg, &state);
    if (connectTVTuner() == 1) {
        trace.info(s_097144e4);
        if (state == 0)
            tvTuner->setDiversity(0);
        else
            tvTuner->setDiversity(1);
    }
    return 0;
}

int callBackKeyPanel() __asm__("FUN_089af784");
int callBackKeyPanel()
{
    CHBTrace trace(&d_09d08454);
    int state = 0;
    getArgInt(&keyPanelCommand, &keyPanelArg, &state);
    if (connectTVTuner() == 1) {
        trace.info(s_097144f8);
        if (state == 0)
            tvTuner->setKeyPanel(0);
        else
            tvTuner->setKeyPanel(1);
    }
    return 0;
}

int callBackPresetKeyPanel() __asm__("FUN_089afb8c");
int callBackPresetKeyPanel()
{
    CHBTrace trace(&d_09d083dc);
    int state = 0;
    getArgInt(&presetKeyPanelCommand, &presetKeyPanelArg, &state);
    if (connectTVTuner() == 1) {
        trace.info(s_097145cc, state);
        if (state == 1)
            tvTuner->setPresetKeyPanel(1);
        else
            tvTuner->setPresetKeyPanel(0);
    }
    return 0;
}

int callBackNormAreaSubList() __asm__("FUN_089b0b74");
int callBackNormAreaSubList()
{
    CHBTrace trace(&d_09d08424);
    if (connectTVTuner() == 1) {
        trace.info(s_09714a20);
        CTVTunerIntList areas;
        areas.append(1);
        areas.append(19);
        areas.append(24);
        areas.append(35);
        areas.append(36);
        tvTuner->setNormAreaSubList(areas);
    }
    return 0;
}

int callBackSelectService() __asm__("FUN_089af3c0");
int callBackSelectService()
{
    CHBTrace trace(&traceSelectService);
    int service = 0;
    unsigned type = 0;
    getArgInt(&selectServiceCommand, &selectServiceId, &service);
    getArgInt(&selectServiceCommand, &selectServiceType, &type);
    if (connectTVTuner() == 1) {
        trace.info(textSelectService, service, type);
        tvTuner->selectService(service, type);
    }
    return 0;
}

int callBackSelectNextService() __asm__("FUN_089af45c");
int callBackSelectNextService()
{
    CHBTrace trace(&traceSelectNextService);
    unsigned direction = 0;
    unsigned mode = 0;
    getArgInt(&selectNextServiceCommand, &selectNextServiceDirection, &direction);
    getArgInt(&selectNextServiceCommand, &selectNextServiceMode, &mode);
    if (connectTVTuner() == 1) {
        trace.info(textSelectNextService, direction, mode);
        tvTuner->selectNextService(direction, mode);
    }
    return 0;
}

int callBackSetTerminalMode() __asm__("FUN_089af80c");
int callBackSetTerminalMode()
{
    CHBTrace trace(&traceSetTerminalMode);
    unsigned mode = 0;
    unsigned screen = 0;
    getArgInt(&setTerminalModeCommand, &setTerminalModeMode, &mode);
    getArgInt(&setTerminalModeCommand, &setTerminalModeScreen, &screen);
    if (connectTVTuner() == 1) {
        trace.info(textSetTerminalMode, mode, screen);
        tvTuner->setTerminalMode(mode, screen);
    }
    return 0;
}

int callBackSetAVNorm() __asm__("FUN_089af8ac");
int callBackSetAVNorm()
{
    CHBTrace trace(&traceSetAVNorm);
    unsigned source = 0;
    unsigned norm = 0;
    getArgInt(&setAVNormCommand, &setAVNormSource, &source);
    getArgInt(&setAVNormCommand, &setAVNormNorm, &norm);
    if (connectTVTuner() == 1) {
        trace.info(textSetAVNorm, source, norm);
        tvTuner->setAVNorm(source, norm);
    }
    return 0;
}

int callBackGetEPGDetailData() __asm__("FUN_089af9d0");
int callBackGetEPGDetailData()
{
    CHBTrace trace(&traceGetEPGDetailData);
    int service = 0;
    unsigned type = 0;
    getArgInt(&getEPGDetailDataCommand, &getEPGDetailDataId, &service);
    getArgInt(&getEPGDetailDataCommand, &getEPGDetailDataType, &type);
    if (connectTVTuner() == 1) {
        trace.info(textSelectService, service, type);
        tvTuner->getEPGDetailData(service, type);
    }
    return 0;
}

int callBackPressKey() __asm__("FUN_089afaec");
int callBackPressKey()
{
    CHBTrace trace(&tracePressKey);
    unsigned key = 0;
    unsigned mode = 0;
    getArgInt(&pressKeyCommand, &pressKeyKey, &key);
    getArgInt(&pressKeyCommand, &pressKeyMode, &mode);
    if (connectTVTuner() == 1) {
        trace.info(textKeyPressed, key, mode);
        tvTuner->pressKey(key, mode);
    }
    return 0;
}
