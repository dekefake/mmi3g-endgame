/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CChannelListC1Ei=0x081b5dbc _ZN19CVideoWatchdogTableC1Ev=0x084316b0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CIODeviceC1Ev=0x0807ff34 */
#include "CHBTrace.h"

class CChannelList;
class CIODevice;
class CVideoWatchdogTable;

class CChannelList {
public:
    CChannelList(int);

    int m_0;
};

class CIODevice {
public:
    CIODevice();

    int m_0;
};

class CVideoWatchdogTable {
public:
    CVideoWatchdogTable();
    int openSecondDevice(int quiet) __asm__("FUN_08430cd4");
    int openDevice(int quiet) __asm__("FUN_08430da8");

    CIODevice m_0;
    int m_4[2];
    CIODevice m_12;
    int m_16[2];
    CChannelList m_24;
    int m_28[3];
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

extern int secondVideoDevice __asm__("d_095d00b4");
extern CHBTraceInfo traceVideoControl __asm__("d_09cdbf90");

CVideoWatchdogTable::CVideoWatchdogTable()
    : m_24(0)
{
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    CHBTrace trace(&traceVideoControl);
    openDevice(1);
    if (secondVideoDevice)
        openSecondDevice(1);
}
