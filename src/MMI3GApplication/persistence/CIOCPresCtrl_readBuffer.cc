/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 */
#include "CPersistencePresCtrl.h"

extern const CHBTraceInfo traceReadBuffer __asm__("d_09d03188");
extern const char textReadBuffer[] __asm__("s_096b9a64");
extern const char textWrongReadKey[] __asm__("s_096b98e8");

static inline int isApplicationVersion(const long long &key)
{
    return key == 1 || key == 16;
}

static inline int isHardwareVersion(const long long &key)
{
    return key == 3 || key == 18;
}

static inline int isBootloaderVersion(const long long &key)
{
    return key == 2 || key == 17;
}

void CIOCPresCtrl::requestReadBuffer(const long long &key)
{
    CHBTrace trace(&traceReadBuffer);
    trace.info(textReadBuffer, key);
    if (key == 34) {
        processor()->requestReadBuffer(key);
    } else if (isApplicationVersion(key)) {
        softwareApplication()->requestReadBuffer(key);
    } else if (isHardwareVersion(key)) {
        hardwareVersionMU()->requestReadBuffer(key);
    } else if (isBootloaderVersion(key)) {
        bootloaderIOC()->requestReadBuffer(key);
    } else if (key >= 32 && key <= 33) {
        versionMostData()->requestReadBuffer(key);
    } else if (key >= 0x100000 && key <= 0x1fffff) {
        persistence()->requestReadBuffer(key);
    } else if (key >= 0x300000 && key <= 0x300019) {
        onOff()->requestReadBuffer(key);
    } else if (key >= 0x400000 && key <= 0x400008) {
        gateway()->requestReadBuffer(key);
    } else if (key >= 0x500000 && key <= 0x50000a) {
        front()->requestReadBuffer(key);
    } else if (key >= 0x10000 && key <= 0x1ffff) {
        lin()->requestReadBuffer(key);
    } else {
        CPersistenceData data;
        trace.warning(textWrongReadKey);
        m_stub->responseReadBuffer(3, key, data, 2);
    }
}
