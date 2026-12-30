/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CGcfErrorC1Ev=0x0848164c _ZN9CGcfErrorD1Ev=0x08481674 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0951f450 .LC1=0x0951f48c .LC2=0x0951f494 .LC3=0x0951f4d4 .LC4=0x0951f51c .LC5=0x0951f564 .LC6=0x0951f5b8 .LC7=0x0951f658 .LC8=0x0951f708 .LC9=0x0951f6c4 */
#include "CHBTrace.h"
#include "CHBString.h"

class CGcfEnum {
private:
    int m_0[3];
};

class CGcfMessage {
public:
    int getString(const char *name, CHBString *value) __asm__("FUN_08f711dc");
    int getEnum(const char *name, CGcfEnum *value) __asm__("FUN_08f71230");
};

class CGcfError : public CGcfEnum {
public:
    CGcfError();
    ~CGcfError();
    int value() const __asm__("FUN_08481694");
};

class CSGBluetoothApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void Resp_BSS_GAP_Open(const int &gapError, int error, int context);
    virtual void Resp_BSS_GAP_Close(const int &gapError, int error, int context);
    virtual void s7();
    virtual void s8();
    virtual void Resp_BSS_GAP_DatabaseStore(const int &gapError, int error, int context);
    virtual void Resp_BSS_GAP_DatabaseDelete(const int &gapError, int error, int context);
    virtual void Resp_BSS_GAP_ConnectionHistoryEntryRemove(const int &gapError, int error, int context);
    virtual void Resp_BSS_GAP_EnabledServicesSet(const int &gapError, int error, int context);
    virtual void s13();
    virtual void s14();
    virtual void Evnt_BssGapHciFatalError(int error);
    virtual void s16();
    virtual void s17();
    virtual void Evnt_BssGapPairingComplete(const CHBString &address, int error);

    void HandleResp_BSS_GAP_Open(CGcfMessage *message, int error, int context) __asm__("FUN_084816a4");
    void HandleResp_BSS_GAP_Close(CGcfMessage *message, int error, int context) __asm__("FUN_08481750");
    void HandleResp_BSS_GAP_DatabaseStore(CGcfMessage *message, int error, int context) __asm__("FUN_084817fc");
    void HandleResp_BSS_GAP_DatabaseDelete(CGcfMessage *message, int error, int context) __asm__("FUN_084818a8");
    void HandleResp_BSS_GAP_ConnectionHistoryEntryRemove(CGcfMessage *message, int error, int context) __asm__("FUN_08481954");
    void HandleResp_BSS_GAP_EnabledServicesSet(CGcfMessage *message, int error, int context) __asm__("FUN_08481a00");
    void HandleEvnt_BssGapHciFatalError(CGcfMessage *message) __asm__("FUN_08481b98");
    void HandleEvnt_BssGapPairingComplete(CGcfMessage *message) __asm__("FUN_08481e4c");
};

extern const CHBTraceInfo traceBSSGAPOpen __asm__("d_09cdcaac");
extern const CHBTraceInfo traceBSSGAPClose __asm__("d_09cdca94");
extern const CHBTraceInfo traceBSSGAPDatabaseStore __asm__("d_09cdca4c");
extern const CHBTraceInfo traceBSSGAPDatabaseDelete __asm__("d_09cdca34");
extern const CHBTraceInfo traceBSSGAPConnectionHistoryEntryRemove __asm__("d_09cdca1c");
extern const CHBTraceInfo traceBSSGAPEnabledServicesSet __asm__("d_09cdca04");
extern const CHBTraceInfo traceBssGapHciFatalError __asm__("d_09cdc9c8");
extern const CHBTraceInfo traceBssGapPairingComplete __asm__("d_09cdc9a4");

void CSGBluetoothApi::HandleResp_BSS_GAP_Open(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceBSSGAPOpen);
    trace.info("CSGBluetoothApi::HandleResp_BSS_GAP_Open(): GcfResult = %d\n", error);
    CGcfError gapError;
    if (error == 0 && !message->getEnum("error", &gapError))
        error = 1;
    Resp_BSS_GAP_Open(gapError.value(), error, context);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_Close(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceBSSGAPClose);
    trace.info("CSGBluetoothApi::HandleResp_BSS_GAP_Close(): GcfResult = %d\n", error);
    CGcfError gapError;
    if (error == 0 && !message->getEnum("error", &gapError))
        error = 1;
    Resp_BSS_GAP_Close(gapError.value(), error, context);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_DatabaseStore(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceBSSGAPDatabaseStore);
    trace.info("CSGBluetoothApi::HandleResp_BSS_GAP_DatabaseStore(): GcfResult = %d\n", error);
    CGcfError gapError;
    if (error == 0 && !message->getEnum("error", &gapError))
        error = 1;
    Resp_BSS_GAP_DatabaseStore(gapError.value(), error, context);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_DatabaseDelete(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceBSSGAPDatabaseDelete);
    trace.info("CSGBluetoothApi::HandleResp_BSS_GAP_DatabaseDelete(): GcfResult = %d\n", error);
    CGcfError gapError;
    if (error == 0 && !message->getEnum("error", &gapError))
        error = 1;
    Resp_BSS_GAP_DatabaseDelete(gapError.value(), error, context);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_ConnectionHistoryEntryRemove(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceBSSGAPConnectionHistoryEntryRemove);
    trace.info("CSGBluetoothApi::HandleResp_BSS_GAP_ConnectionHistoryEntryRemove(): GcfResult = %d\n", error);
    CGcfError gapError;
    if (error == 0 && !message->getEnum("error", &gapError))
        error = 1;
    Resp_BSS_GAP_ConnectionHistoryEntryRemove(gapError.value(), error, context);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_EnabledServicesSet(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceBSSGAPEnabledServicesSet);
    trace.info("CSGBluetoothApi::HandleResp_BSS_GAP_EnabledServicesSet(): GcfResult = %d\n", error);
    CGcfError gapError;
    if (error == 0 && !message->getEnum("error", &gapError))
        error = 1;
    Resp_BSS_GAP_EnabledServicesSet(gapError.value(), error, context);
}

void CSGBluetoothApi::HandleEvnt_BssGapHciFatalError(CGcfMessage *message)
{
    CHBTrace trace(&traceBssGapHciFatalError);
    trace.info("CSGBluetoothApi::HandleEvnt_BssGapHciFatalError()");
    Evnt_BssGapHciFatalError(0);
}

void CSGBluetoothApi::HandleEvnt_BssGapPairingComplete(CGcfMessage *message)
{
    CHBTrace trace(&traceBssGapPairingComplete);
    trace.info("CSGBluetoothApi::HandleEvnt_BssGapPairingComplete()");
    int error = 0;
    CHBString address;
    if (!message->getString("address", &address))
        error = 1;
    Evnt_BssGapPairingComplete(address, error);
}
