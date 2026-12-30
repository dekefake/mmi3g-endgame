/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094e0614 .LC1=0x094e0658 */
#include "CHBTrace.h"

class CAudioStates;
class CAudioStatesData;
class CAudioStatesElement;

class CAudioStates {
public:
    int action(const int &conn) __asm__("FUN_0837dc70");
    int warning(CAudioStatesData *audioStatesData) __asm__("FUN_0837dcc8");
    unsigned char getParam0(const int &conn) __asm__("FUN_0837dd48");
    unsigned char getParam1(const int &conn) __asm__("FUN_0837dd74");
    unsigned char getSource(const int &conn) __asm__("FUN_0837dda0");
    unsigned char getParam3(const int &conn) __asm__("FUN_0837de58");
    unsigned char getParam4(const int &conn) __asm__("FUN_0837de84");
    unsigned char getSink(const int &conn) __asm__("FUN_0837deb0");

    CAudioStatesElement *m_0;
    int m_4[9];
    int m_40;
};

class CAudioStatesElement {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CAudioStatesData {
public:
    int m_0;
};

const char *connectionName(const int &) __asm__("FUN_0837627c");
extern unsigned audioChannelCount __asm__("d_094990e4");
extern CHBTraceInfo traceRelease __asm__("d_09cd9538");

int CAudioStates::action(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : m_0[conn].m_4;
}

int CAudioStates::warning(CAudioStatesData *audioStatesData)
{
    CHBTrace trace(&traceRelease);
    if (trace.isEnabled(64))
        trace.debug("CAudioVector::getForegroundSource: current ForegroundSource is %s", connectionName(m_40));
    if (audioStatesData->m_0)
        trace.warning("CAudioVector::getForegroundSource cluster not used, return default cluster");
    return m_40;
}

unsigned char CAudioStates::getParam0(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : (unsigned char)m_0[conn].m_8;
}

unsigned char CAudioStates::getParam1(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : (unsigned char)m_0[conn].m_12;
}

unsigned char CAudioStates::getSource(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : (unsigned char)m_0[conn].m_16;
}

unsigned char CAudioStates::getParam3(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : (unsigned char)m_0[conn].m_20;
}

unsigned char CAudioStates::getParam4(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : (unsigned char)m_0[conn].m_24;
}

unsigned char CAudioStates::getSink(const int &conn)
{
    return audioChannelCount <= (unsigned)conn ? 0 : (unsigned char)m_0[conn].m_28;
}
