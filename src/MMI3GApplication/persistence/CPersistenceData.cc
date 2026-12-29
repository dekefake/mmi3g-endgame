/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPersistenceDataData;

class Out22 {
public:
    void reserve(const unsigned char *) __asm__("FUN_0837d6bc");
    void begin(int, int) __asm__("FUN_09078ddc");
};

class CPersistenceData : public Out22 {
public:
    void append(const signed char &) __asm__("FUN_0832bf24");
    void appendByte(const unsigned char &value) __asm__("FUN_09079034");

    CPersistenceDataData *m_persistenceDataData;
};

class CPersistenceDataData {
public:
    int m_pad[2];
    char m_fill2;
    unsigned char m_flag;
};

extern const CHBTraceInfo traceAddUInt8 __asm__("d_09d7e3ac");

void CPersistenceData::appendByte(const unsigned char &value)
{
    CHBTrace trace(&traceAddUInt8);
    reserve(&m_persistenceDataData->m_flag);
    begin(5, 1);
    signed char result = value;
    append(result);
}
