/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceDABEngineering __asm__("d_09d00580");
class CDABFrequency;
void dumpFrequency(CDABFrequency *frequency) __asm__("FUN_09076f6c");

class CDABFrequencyList
{
public:
    CDABFrequency *at(int index) __asm__("FUN_088b20f8");

    int count() const { return m_count; }

    int m_count;
};

class CDABServiceData
{
public:
    const CDABFrequencyList &frequencies() const { return m_frequencies; }

    CDABFrequencyList &frequencies() { return m_frequencies; }

    int m_0[41];
    CDABFrequencyList m_frequencies;
};

class CDABEngineering
{
public:
    void dumpFrequencies() __asm__("FUN_088b2130");
    int m_0[150];
    CDABServiceData m_data;
};

void CDABEngineering::dumpFrequencies()
{
    CHBTrace trace(&traceDABEngineering);
    CDABFrequencyList &frequencies = m_data.frequencies();
    for (int i = 0; i < frequencies.count(); i++)
        dumpFrequency(frequencies.at(i));
}
