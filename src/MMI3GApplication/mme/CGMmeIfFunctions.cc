/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGMmeGlobalImpl;
class CHBByteArray;

class CGMmeIf {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const int *);
    virtual void v5();
    virtual void v6();
    virtual void v7(CHBString *);
    virtual void v8(int);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27(const int *);
    virtual void v28();
    virtual void v29(const int *);
    void setCppmKey(CHBByteArray *byteArray) __asm__("FUN_083e5c54");
    void startDeviceDetection() __asm__("FUN_083e5f20");
    void responseSyncDirected(const int &syncId) __asm__("FUN_083e5fec");
    void responseSyncFile(const int &syncId) __asm__("FUN_083e6044");
    void setReadyState(const int &readyState) __asm__("FUN_083e609c");
    void setLocale(CHBString &locale) __asm__("FUN_083e615c");
    void setRegionCode(int systemRegionCode) __asm__("FUN_083e61b4");

    int m_pad[44];
    CGMmeGlobalImpl *m_mmeGlobalImpl;
};

class CGMmeGlobalImpl {
public:
    void startDeviceDetection() __asm__("FUN_083e4db8");
    void setCppmKey(CHBByteArray &) __asm__("FUN_083e52fc");
};

extern const CHBTraceInfo traceResponse __asm__("d_09cdaa70");
extern const CHBTraceInfo traceUpdate __asm__("d_09cdaaa0");
extern const CHBTraceInfo traceRequest __asm__("d_09cdaaac");
extern const char sGlobalRequestSetCppmKey[] __asm__("s_094fe328");
extern const char sGlobalRequestStartDeviceDetection[] __asm__("s_094fe4bc");
extern const char sGlobalResponseSyncDirectedSyncId[] __asm__("s_094fe52c");
extern const char sGlobalResponseSyncFileSyncId[] __asm__("s_094fe558");
extern const char sGlobalReadyState[] __asm__("s_094fe580");
extern const char sGlobalLocale[] __asm__("s_094fe5b0");
extern const char sGlobalSystemRegionCode0x[] __asm__("s_094fe5c8");

const char *readyStateName(int) __asm__("FUN_08f75968");

void CGMmeIf::setCppmKey(CHBByteArray *byteArray)
{
    CHBTrace trace(&traceRequest);
    trace.info(sGlobalRequestSetCppmKey);
    m_mmeGlobalImpl->setCppmKey(*byteArray);
}

void CGMmeIf::startDeviceDetection()
{
    CHBTrace trace(&traceRequest);
    trace.info(sGlobalRequestStartDeviceDetection);
    m_mmeGlobalImpl->startDeviceDetection();
}

void CGMmeIf::responseSyncDirected(const int &syncId)
{
    CHBTrace trace(&traceResponse);
    trace.info(sGlobalResponseSyncDirectedSyncId, syncId);
    v27(&syncId);
}

void CGMmeIf::responseSyncFile(const int &syncId)
{
    CHBTrace trace(&traceResponse);
    trace.info(sGlobalResponseSyncFileSyncId, syncId);
    v29(&syncId);
}

void CGMmeIf::setReadyState(const int &readyState)
{
    CHBTrace trace(&traceUpdate);
    trace.info(sGlobalReadyState, readyStateName(readyState));
    v4(&readyState);
}

void CGMmeIf::setLocale(CHBString &locale)
{
    CHBTrace trace(&traceUpdate);
    trace.info(sGlobalLocale, locale.c_str());
    v7(&locale);
}

void CGMmeIf::setRegionCode(int systemRegionCode)
{
    CHBTrace trace(&traceUpdate);
    trace.info(sGlobalSystemRegionCode0x, systemRegionCode);
    v8(systemRegionCode);
}
