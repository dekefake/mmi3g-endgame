/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09515080 .LC1=0x095150a4 */
#include "CHBTrace.h"

class CVMTable;
class CVMTableEntries;
class CVMTableEntry;
class CVideoChannel;
class CVideoChannelList;
class CVideoChannelVector;
class CVideoWatchdogStates;
class CVideoWatchdogTable;

class CVMTableEntries {
public:
    CVMTableEntry &at(int index) __asm__("FUN_08433a58");

    int m_count;
};

class CVMTable {
public:
    void update() __asm__("FUN_08433d64");

    int m_0;
    signed char m_4;
    signed char m_5;
    CVMTableEntries m_8;
};

class CVMTableEntry {
public:
    int m_0;
    int m_source;
};

class CVideoChannel {
public:
    void setState(int state) __asm__("FUN_08434160");
};

class CVideoChannelVector {
public:
    CVideoChannel *&at(int index) __asm__("FUN_0805f3e4");

    int m_count;
};

class CVideoChannelList {
public:
    void setState(int state) __asm__("FUN_08429e44");

    int m_0[17];
    CVideoChannelVector m_channels;
};

class CVideoWatchdogStates {
public:
    unsigned char &at(int index) __asm__("FUN_08085ec0");

    int m_count;
};

class CVideoWatchdogTable {
public:
    void print() __asm__("FUN_084317c8");

    int m_0[6];
    CVideoWatchdogStates m_24;
};

void readState(int source, signed char *video, signed char *audio) __asm__("FUN_0847bb64");

extern CHBTraceInfo traceCVMTable __asm__("d_09cdbf9c");
extern CHBTraceInfo traceCVideoChannelList __asm__("d_09cdbef0");
extern CHBTraceInfo traceCVideoWatchdogTable __asm__("d_09cdbf90");

void CVideoChannelList::setState(int state)
{
    CHBTrace trace(&traceCVideoChannelList);
    CVideoChannelVector &channels = m_channels;
    for (int i = 0; i < channels.m_count; i++)
        channels.at(i)->setState(state);
}

void CVideoWatchdogTable::print()
{
    CHBTrace trace(&traceCVideoWatchdogTable);
    if (m_24.m_count == 0) {
        trace.info("mActiveVideoPathTable: is empty !!!");
    } else {
        for (short i = 0; i < m_24.m_count; i++)
            trace.info("mActiveVideoPathTable: index:%d entry:%d", i, m_24.at(i));
    }
}

void CVMTable::update()
{
    CHBTrace trace(&traceCVMTable);
    for (int i = 0; i < m_8.m_count; i++)
        if (m_8.at(i).m_source)
            readState(m_8.at(i).m_source, &m_4, &m_5);
}
