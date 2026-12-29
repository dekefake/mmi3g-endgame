/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0965ef90 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceBthsPersistenceData __asm__("d_09cfcf74");
extern const CHBTraceInfo tracePhonebookBluetoothClient __asm__("d_09d07614");

class CBthsPersistenceData {
public:
    void requestReadBufferFailed() __asm__("FUN_0882f780");
};

class CPhonebookBluetoothClient {
public:
    void vfc8() __asm__("FUN_0899d100");
};

void CBthsPersistenceData::requestReadBufferFailed()
{
    CHBTrace trace(&traceBthsPersistenceData);
    trace.info("CBthsPersistenceData requestReadBufferFailed");
}

void CPhonebookBluetoothClient::vfc8()
{
    CHBTrace trace(&tracePhonebookBluetoothClient);
}
