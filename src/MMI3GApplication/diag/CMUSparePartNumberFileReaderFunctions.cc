/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN28CMUSparePartNumberFileReaderD1Ev=0x08955370 */
#include "CHBTrace.h"

class CRBDiagConfiguratorData;

class CMUSparePartNumberFileReader {
public:
    ~CMUSparePartNumberFileReader();
};

class CRBDiagConfigurator {
public:
    void error(CRBDiagConfiguratorData *) __asm__("FUN_093a93f8");
    int readError(int value) __asm__("FUN_093a9420");

    int m_pad[7];
    int m_value;
};

class CRBDiagConfiguratorData {
public:
    int m_pad[25];
};

extern const CHBTraceInfo traceDestructor __asm__("d_09d04eac");
extern const char sCMUSparePartNumberFileReaderDestructor[] __asm__("s_096e70e8");
extern const char sCanTReadFromConfigFilen[] __asm__("s_09a24ba4");

int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
void handle2(CMUSparePartNumberFileReader *) __asm__("FUN_0895501e");
void handle(CMUSparePartNumberFileReader *) __asm__("FUN_08955348");

CMUSparePartNumberFileReader::~CMUSparePartNumberFileReader()
{
    {
        CHBTrace trace(&traceDestructor);
        trace.info(sCMUSparePartNumberFileReaderDestructor);
    }
    handle(this);
    handle2(this);
}

int CRBDiagConfigurator::readError(int value)
{
    CRBDiagConfiguratorData rbDiagConfiguratorData;
    formatText(&rbDiagConfiguratorData, sCanTReadFromConfigFilen, value);
    error(&rbDiagConfiguratorData);
    return !m_value;
}
