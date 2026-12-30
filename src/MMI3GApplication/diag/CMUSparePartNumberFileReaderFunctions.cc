/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _Znwj=0x0807e738 _ZN24CSparePartNumberListenerC2Ev=0x08955010 _ZN28CMUSparePartNumberFileReaderD1Ev=0x08955370 _ZN28CMUSparePartNumberFileReaderC1Ev=0x089553c8 */
#include "CHBTrace.h"

class CRBDiagConfiguratorData;

class CSparePartNumberListener {
public:
    CSparePartNumberListener();
};

class CMUSparePartNumberFileReader : public CSparePartNumberListener {
public:
    ~CMUSparePartNumberFileReader();
    CMUSparePartNumberFileReader();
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

class CMUSparePartNumberFileReaderData {
public:
};

extern const CHBTraceInfo traceDestructor __asm__("d_09d04eac");
extern const CHBTraceInfo traceConstructor __asm__("d_09d04eb8");
extern const char sCMUSparePartNumberFileReaderDestructor[] __asm__("s_096e70e8");
extern const char sCMUSparePartNumberFileReaderConstructor[] __asm__("s_096e7114");
extern const char sCanTReadFromConfigFilen[] __asm__("s_09a24ba4");

int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
void handle2(CMUSparePartNumberFileReader *) __asm__("FUN_0895501e");
void handle3(CMUSparePartNumberFileReader *, CMUSparePartNumberFileReaderData *) __asm__("FUN_08955250");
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

CMUSparePartNumberFileReader::CMUSparePartNumberFileReader()
{
    handle3(this, new CMUSparePartNumberFileReaderData);
    CHBTrace trace(&traceConstructor);
    trace.info(sCMUSparePartNumberFileReaderConstructor);
}

int CRBDiagConfigurator::readError(int value)
{
    CRBDiagConfiguratorData rbDiagConfiguratorData;
    formatText(&rbDiagConfiguratorData, sCanTReadFromConfigFilen, value);
    error(&rbDiagConfiguratorData);
    return !m_value;
}
