/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09672ae4 .LC1=0x09672af8 .LC2=0x09672b18 .LC3=0x096ac5bc .LC4=0x096ac618 */
#include "CHBTrace.h"

class CCarKombiCDEFHandler;
class CCarKombiCDEFHandlerData;
class COnOffFSMHandler;

class CCarKombiCDEFHandler {
public:
    void vf34(CCarKombiCDEFHandlerData *data) __asm__("FUN_0885ecd0");

    int m_0[9];
    int m_36;
};

class CCarKombiCDEFHandlerData {
public:
    int m_0;
};

class COnOffFSMHandler {
public:
    void vf84() __asm__("FUN_088e3be0");
    void writeStartShutdownPersistence() __asm__("FUN_088e33b4");

    int m_0[157];
    int m_628;
    int m_632[18];
    int m_704;
};

int copyKombi(CCarKombiCDEFHandler *) __asm__("FUN_0885ea2c");
const char *pressureName(int) __asm__("FUN_088650d8");
void traceKombiSwitch(CCarKombiCDEFHandler *, int, const char *, int) __asm__("FUN_08865b34");
extern CHBTraceInfo traceSendSetVolumeUnit __asm__("d_09cfe50c");
extern CHBTraceInfo traceOnOffFSMHandler __asm__("d_09d01fd8");

void CCarKombiCDEFHandler::vf34(CCarKombiCDEFHandlerData *data)
{
    CHBTrace trace(&traceSendSetVolumeUnit);
    traceKombiSwitch(this, 1, "sendSetVolumeUnit", m_36);
    if (copyKombi(this) == 1) {
        trace.info("CDEF - sendSetVolumeUnit: %s", pressureName(data->m_0));
        trace.warning("CDEF - sendSetVolumeUnit: No handling available.");
    }
}

void COnOffFSMHandler::vf84()
{
    CHBTrace trace(&traceOnOffFSMHandler);
    trace.error("OnOffController: --- writing persistence data timed out, written data may be corrupt !!!");
    trace.error("PersistenceReady=%d, MmeLauncherIsActive=%d", m_628, m_704);
    m_628 = 1;
    m_704 = 0;
    writeStartShutdownPersistence();
}
