/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGMmeRipDmsAccessListener2;
class CGMmeRipDmsAccessListener3;
class CGMmeRipDmsAccessListener4;
class CGMmeRipDmsAccessListener5;
class CGMmeRipDmsAccessListener6;
class CGMmeRipDmsAccessListener7;
class CGMmeRipDmsAccessListener;
class CHBDmsSqlClient;

class CGMmeRipDmsAccess {
public:
    void requestEncodeFormats() __asm__("FUN_083eec18");
    void deinitialize() __asm__("FUN_083ecfb8");
    void releaseMoveDelete() __asm__("FUN_083edc48");
    void releaseFolderDelete() __asm__("FUN_083ee188");
    void initialize() __asm__("FUN_083eecd0");

    int m_pad;
    CHBDmsSqlClient *m_dmsSqlClient;
    int m_pad2;
    CGMmeRipDmsAccessListener *m_mmeRipDmsAccessListener;
    CGMmeRipDmsAccessListener2 *m_mmeRipDmsAccessListener2;
    CGMmeRipDmsAccessListener3 *m_mmeRipDmsAccessListener3;
    CGMmeRipDmsAccessListener4 *m_mmeRipDmsAccessListener4;
    CGMmeRipDmsAccessListener5 *m_mmeRipDmsAccessListener5;
    CGMmeRipDmsAccessListener6 *m_mmeRipDmsAccessListener6;
    CGMmeRipDmsAccessListener7 *m_mmeRipDmsAccessListener7;
};

class CGMmeRipDmsAccessListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMmeRipDmsAccessListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMmeRipDmsAccessListener3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMmeRipDmsAccessListener4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMmeRipDmsAccessListener5 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMmeRipDmsAccessListener6 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMmeRipDmsAccessListener7 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CHBDmsSqlClient {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11(int, int);
};

extern const CHBTraceInfo traceCommands __asm__("d_09cdab70");
extern CHBString g_string __asm__("d_09d76acc");
extern const char sFreeFileMoveDeleteView[] __asm__("s_0950105c");
extern const char sFreeFolderForDeleteView[] __asm__("s_09501204");
extern const char sMFacadePtrIHBDmsClientFacadeGetFacade[] __asm__("s_09501674");

CHBDmsSqlClient *dmsSqlClient(CHBString &) __asm__("FUN_08f5b488");

void CGMmeRipDmsAccess::deinitialize()
{
    CGMmeRipDmsAccessListener *mmeRipDmsAccessListener = m_mmeRipDmsAccessListener;
    if (mmeRipDmsAccessListener) {
        mmeRipDmsAccessListener->v4();
        m_mmeRipDmsAccessListener = 0;
    }
    CGMmeRipDmsAccessListener2 *mmeRipDmsAccessListener2 = m_mmeRipDmsAccessListener2;
    if (mmeRipDmsAccessListener2) {
        mmeRipDmsAccessListener2->v4();
        m_mmeRipDmsAccessListener2 = 0;
    }
    CGMmeRipDmsAccessListener3 *mmeRipDmsAccessListener3 = m_mmeRipDmsAccessListener3;
    if (mmeRipDmsAccessListener3) {
        mmeRipDmsAccessListener3->v4();
        m_mmeRipDmsAccessListener3 = 0;
    }
    CGMmeRipDmsAccessListener4 *mmeRipDmsAccessListener4 = m_mmeRipDmsAccessListener4;
    if (mmeRipDmsAccessListener4) {
        mmeRipDmsAccessListener4->v4();
        m_mmeRipDmsAccessListener4 = 0;
    }
    CGMmeRipDmsAccessListener5 *mmeRipDmsAccessListener5 = m_mmeRipDmsAccessListener5;
    if (mmeRipDmsAccessListener5) {
        mmeRipDmsAccessListener5->v4();
        m_mmeRipDmsAccessListener5 = 0;
    }
    CGMmeRipDmsAccessListener6 *mmeRipDmsAccessListener6 = m_mmeRipDmsAccessListener6;
    if (mmeRipDmsAccessListener6) {
        mmeRipDmsAccessListener6->v4();
        m_mmeRipDmsAccessListener6 = 0;
    }
    CGMmeRipDmsAccessListener7 *mmeRipDmsAccessListener7 = m_mmeRipDmsAccessListener7;
    if (mmeRipDmsAccessListener7) {
        mmeRipDmsAccessListener7->v4();
        m_mmeRipDmsAccessListener7 = 0;
    }
    CHBDmsSqlClient *dmsSqlClient2 = m_dmsSqlClient;
    if (dmsSqlClient2) {
        dmsSqlClient2->v11(0, 0);
        m_dmsSqlClient = 0;
    }
}

void CGMmeRipDmsAccess::releaseMoveDelete()
{
    CHBTrace trace(&traceCommands);
    if (m_dmsSqlClient) {
        CGMmeRipDmsAccessListener5 *mmeRipDmsAccessListener = m_mmeRipDmsAccessListener5;
        if (mmeRipDmsAccessListener) {
            mmeRipDmsAccessListener->v4();
            m_mmeRipDmsAccessListener5 = 0;
            trace.info(sFreeFileMoveDeleteView);
        }
    }
}

void CGMmeRipDmsAccess::releaseFolderDelete()
{
    CHBTrace trace(&traceCommands);
    if (m_dmsSqlClient) {
        CGMmeRipDmsAccessListener6 *mmeRipDmsAccessListener = m_mmeRipDmsAccessListener6;
        if (mmeRipDmsAccessListener) {
            mmeRipDmsAccessListener->v4();
            m_mmeRipDmsAccessListener6 = 0;
            trace.info(sFreeFolderForDeleteView);
        }
    }
}

void CGMmeRipDmsAccess::initialize()
{
    CHBTrace trace(&traceCommands);
    if (!m_dmsSqlClient) {
        {
            CHBString string(g_string.c_str());
            m_dmsSqlClient = dmsSqlClient(string);
        }
        trace.info(sMFacadePtrIHBDmsClientFacadeGetFacade, m_dmsSqlClient, g_string.c_str());
    }
    requestEncodeFormats();
}
