/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavMessageHandlers;
class CSecDriver;

class CNavSubSysImpl {
public:
    void traceText(int level, const char *text) __asm__("FUN_08304bd8");
    void loadComponent(int kind, const char *name, int isRequired) __asm__("FUN_08305198");
    void vf48() __asm__("FUN_08305264");
    void vf44() __asm__("FUN_0830529c");
    void vf40() __asm__("FUN_083052d4");
    void vf3c() __asm__("FUN_0830530c");
    void vf38() __asm__("FUN_08305344");
};

class CStreetInfoSource {
public:
    void vf08() __asm__("FUN_08304364");
    void vf20() __asm__("FUN_0830439c");
    void vf2c() __asm__("FUN_083043b0");
    void vf38() __asm__("FUN_083043c4");
    void doVf20() __asm__("FUN_08f3e500");
    void doVf2c() __asm__("FUN_08f4ab80");
};

CSecDriver *secDriver() __asm__("FUN_082f6938");
CNavMessageHandlers *navMessageHandlers() __asm__("FUN_08ea2bc0");
extern const char textGNLogGetDbgLvlAndCmdPoll[] __asm__("s_09486368");
extern const char textNavSystemInfoImpl[] __asm__("s_09486384");
extern const char textStartMoipServer[] __asm__("s_09486398");
extern const char textMoipServer[] __asm__("s_094863ac");
extern const char textStartMediaAccessHandler[] __asm__("s_094863b8");
extern const char textNavigationMediaAccessHandler[] __asm__("s_094863d4");
extern const char textStartTunerController[] __asm__("s_094863f4");
extern const char textNavigationTMCTuner[] __asm__("s_0948640c");
extern const char textStartTMCDecoderDevice[] __asm__("s_09486420");
extern const char textNavDeviceTMCDecoder[] __asm__("s_0948643c");

void CStreetInfoSource::vf08()
{
    navMessageHandlers();
}

void CStreetInfoSource::vf20()
{
    doVf20();
}

void CStreetInfoSource::vf2c()
{
    doVf2c();
}

void CStreetInfoSource::vf38()
{
    secDriver();
}

void CNavSubSysImpl::vf48()
{
    loadComponent(0, textGNLogGetDbgLvlAndCmdPoll, 0);
    loadComponent(0, textNavSystemInfoImpl, 0);
}

void CNavSubSysImpl::vf44()
{
    traceText(2, textStartMoipServer);
    loadComponent(0, textMoipServer, 0);
}

void CNavSubSysImpl::vf40()
{
    traceText(2, textStartMediaAccessHandler);
    loadComponent(0, textNavigationMediaAccessHandler, 0);
}

void CNavSubSysImpl::vf3c()
{
    traceText(2, textStartTunerController);
    loadComponent(0, textNavigationTMCTuner, 0);
}

void CNavSubSysImpl::vf38()
{
    traceText(2, textStartTMCDecoderDevice);
    loadComponent(1, textNavDeviceTMCDecoder, 0);
}
