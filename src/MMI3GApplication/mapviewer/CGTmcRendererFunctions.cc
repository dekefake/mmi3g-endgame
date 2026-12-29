/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CGTmcRendererBaseD2Ev=0x08c78064 _ZN13CGTmcRendererD0Ev=0x0933471c _ZN13CGTmcRendererD1Ev=0x09334764 _ZTV13CGTmcRenderer=0x09a0f558 */
#pragma interface

class CElement;
class CHBTraceArg;

class CHBTraceRecorder {
public:
    void setResult(CHBTraceArg &, int) __asm__("FUN_0807c330");
};

class CHBTraceCommand : public CHBTraceRecorder {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CGTmcRendererBase {
public:
    virtual ~CGTmcRendererBase();

    int m_pad[10];
};

class CGTmcRenderer : public CGTmcRendererBase {
public:
    virtual ~CGTmcRenderer();

    int m_value;
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");
    int value() const { return m_value; }

    int m_value;
};

class CGMapHydraClient {
public:
    void sendRequests() __asm__("FUN_093492f8");

    int m_pad;
    int m_value;
    int m_pad2;
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CElement {
public:
    virtual void v0(int);
};

class CGSceneryTileVbo {
public:
    int vertexOffset(int) __asm__("FUN_0936a80c");
    int normalOffset(int value) __asm__("FUN_0936a82c");
    int textureCoordinateOffset(int value) __asm__("FUN_0936a86c");
};

extern int g_value3 __asm__("d_09a5f658");
extern int g_value2 __asm__("d_09a5f65c");
extern int g_value __asm__("d_09a5f660");
extern CHBTraceArg g_traceArg8 __asm__("d_09d89d70");
extern CHBTraceArg g_traceArg7 __asm__("d_09d89d80");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09d89d90");
extern CHBTraceArg g_traceArg6 __asm__("d_09d89df8");
extern CHBTraceArg g_traceArg5 __asm__("d_09d89e00");
extern CHBTraceArg g_traceArg4 __asm__("d_09d89e08");
extern CHBTraceArg g_traceArg3 __asm__("d_09d89e10");
extern CHBTraceArg g_traceArg2 __asm__("d_09d89e20");
extern CHBTraceArg g_traceArg __asm__("d_09d89e30");
extern CHBTraceCommand g_traceCommand __asm__("d_09d89e40");

void handle(const int &) __asm__("FUN_093346e0");
int handle2(CGSceneryTileVbo *, int) __asm__("FUN_0936a7ec");
int handleMapViewer3DSetLightSrcDir() __asm__("FUN_092f7140");
int handleMapViewer3DSetHeightOffsetScale() __asm__("FUN_092f72a8");

int handleMapViewer3DSetLightSrcDir()
{
    int value;
    g_traceCommand.getArg(g_traceArg, value);
    int value2;
    g_traceCommand.getArg(g_traceArg2, value2);
    int value3;
    g_traceCommand.getArg(g_traceArg3, value3);
    g_traceCommand.setResult(g_traceArg4, g_value);
    g_traceCommand.setResult(g_traceArg5, g_value2);
    g_traceCommand.setResult(g_traceArg6, g_value3);
    g_value = value;
    g_value2 = value2;
    g_value3 = value3;
    return 0;
}

int handleMapViewer3DSetHeightOffsetScale()
{
    int value;
    g_traceCommand2.getArg(g_traceArg7, value);
    int value2;
    g_traceCommand2.getArg(g_traceArg8, value2);
    return 0;
}

CGTmcRenderer::~CGTmcRenderer()
{
    if (m_value) {
        int value = 0;
        handle(value);
    }
}

void CGMapHydraClient::sendRequests()
{
    for (int i = 0; i < m_mapViewConfigurationList.value(); i++) {
        CElement *element = m_mapViewConfigurationList.at(i);
        element->v0(m_value);
    }
}

int CGSceneryTileVbo::normalOffset(int value)
{
    return vertexOffset(value) + 12 * handle2(this, value);
}

int CGSceneryTileVbo::textureCoordinateOffset(int value)
{
    return normalOffset(value) + 12 * handle2(this, value);
}
