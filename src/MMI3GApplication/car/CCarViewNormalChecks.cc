/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CCarViewListener {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void notifyRvcState(int *state) = 0;
    virtual void notifySvcState(int *state) = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void notifyRvcNormal(int *state) = 0;
    virtual void v35() = 0;
    virtual void notifySvcNormal(int *state) = 0;
};

class CSvcOwner {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void syncSvc() = 0;

    int isSvcNormal(int pos) __asm__("FUN_0886bed4");

    int m_4[3];
    CCarViewListener *m_listener;
    int m_20;
    int m_model;
    int m_28[3];
    unsigned char m_40;
    unsigned char m_flags;
};

class CRvcOwner {
public:
    int isRvcNormal(int pos) __asm__("FUN_0886fa30");

    int m_0[4];
    CCarViewListener *m_listener;
    int m_20;
    int m_model;
    int m_28[3];
    int m_state;
};

extern const CHBTraceInfo traceSvcNormal __asm__("d_09cfecc4");
extern const CHBTraceInfo traceRvcNormal __asm__("d_09cfee98");
extern int svcAmbientState __asm__("d_09a3bb60");
extern int rvcAmbientState __asm__("d_09a3bb68");
extern unsigned char rvcFlags __asm__("d_09a3bb5c");

char *resolveSideView(int model) __asm__("FUN_091e4506");
char *resolveRvc(int model) __asm__("FUN_091e44de");
int propByte(const void *prop) __asm__("FUN_0809d03c");
void syncRvcDim(CRvcOwner *self) __asm__("FUN_0886f854");

int CSvcOwner::isSvcNormal(int pos)
{
    CHBTrace trace(&traceSvcNormal);
    if (((pos == -1 || pos == 1) != 0) && static_cast<unsigned char>(propByte(resolveSideView(m_model) + 496)) != 0) {
        m_listener->notifySvcNormal(&svcAmbientState);
        svcAmbientState = 0;
        m_listener->notifySvcState(&svcAmbientState);
        syncSvc();
        m_flags &= ~4;
        return 0;
    }
    return 1;
}

int CRvcOwner::isRvcNormal(int pos)
{
    CHBTrace trace(&traceRvcNormal);
    if (((pos == -1 || pos == 1) != 0) && static_cast<unsigned char>(propByte(resolveRvc(m_model) + 496)) != 0) {
        rvcAmbientState = 0;
        m_listener->notifyRvcNormal(&rvcAmbientState);
        m_listener->notifyRvcState(&rvcAmbientState);
        syncRvcDim(this);
        m_state = 0;
        rvcFlags &= ~1;
        return 0;
    }
    return 1;
}
