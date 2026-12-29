/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGXmlWriter {
public:
    void write(const char *) __asm__("FUN_0935941c");
};

class CGMapTestReport : public CGXmlWriter {
public:
    void beginRow() __asm__("FUN_0935a07c");
    void endRow() __asm__("FUN_0935a0d4");
};

extern const CHBTraceInfo traceCGXmlWriter __asm__("d_09d8bb28");
extern const char sRow2[] __asm__("s_09a157e0");
extern const char sRow[] __asm__("s_09a157fc");
extern const char sColspecColwidth[] __asm__("s_09a15830");

void write(CGXmlWriter *xmlWriter, int value, int, int value2) __asm__("FUN_09359654");

void write(CGXmlWriter *xmlWriter, int value, int, int value2)
{
    CHBString string;
    string.format(sColspecColwidth, value, value2);
    xmlWriter->write(string.c_str());
}

void CGMapTestReport::beginRow()
{
    write(sRow);
    CHBTrace trace(&traceCGXmlWriter);
    if (trace.isEnabled(64))
        trace.debug(sRow);
}

void CGMapTestReport::endRow()
{
    write(sRow2);
    CHBTrace trace(&traceCGXmlWriter);
    if (trace.isEnabled(64))
        trace.debug(sRow2);
}
