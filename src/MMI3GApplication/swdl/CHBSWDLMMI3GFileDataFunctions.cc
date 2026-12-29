/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBSWDLMMI3GFileData {
public:
    int openSource() __asm__("FUN_08f9d414");
    int getTargetAddress() __asm__("FUN_08f9d1c4");
    int getModule() __asm__("FUN_08f9d31c");
    int getByteSize() __asm__("FUN_08f9d580");

    int m_pad;
    int m_value;
    int m_pad2[3];
    CHBString m_string;
    int m_pad3[2];
    int m_value2;
    int m_value3;
    int m_value4;
};

extern const CHBTraceInfo traceGetModule __asm__("d_09d776f0");
extern const CHBTraceInfo traceGetTargetAddress __asm__("d_09d7772c");
extern const CHBTraceInfo traceGetByteSize __asm__("d_09d77744");
extern const char sCHBSWDLMMI3GFileDataByteSizeOfIs[] __asm__("s_09947c10");

int CHBSWDLMMI3GFileData::getTargetAddress()
{
    CHBTrace trace(&traceGetTargetAddress);
    return m_value4;
}

int CHBSWDLMMI3GFileData::getModule()
{
    CHBTrace trace(&traceGetModule);
    return m_value;
}

int CHBSWDLMMI3GFileData::getByteSize()
{
    CHBTrace trace(&traceGetByteSize);
    if (!m_value3)
        openSource();
    trace.info(sCHBSWDLMMI3GFileDataByteSizeOfIs, m_string.c_str(), m_value2);
    return m_value2;
}
