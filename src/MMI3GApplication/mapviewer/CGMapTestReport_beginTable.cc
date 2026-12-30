/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CGXmlWriter {
public:
    void write(const char *) __asm__("FUN_0935941c");
};

class CGMapTestReport : public CGXmlWriter {
public:
    void beginTable(int value, const char *text) __asm__("FUN_093596a0");
};

extern const char sTablePgwide0[] __asm__("s_09a1584c");
extern const char sTitle[] __asm__("s_09a15860");
extern const char sTitle2[] __asm__("s_09a15868");
extern const char sTgroupColsColsep1Rowsep1AlignCenter[] __asm__("s_09a15874");
extern const char sTheadRow[] __asm__("s_09a158b0");

void handle(CGMapTestReport *, int) __asm__("FUN_09359654");

void CGMapTestReport::beginTable(int value, const char *text)
{
    CHBString string;
    string.format(sTablePgwide0);
    write(string.c_str());
    write(sTitle);
    write(text);
    write(sTitle2);
    string.format(sTgroupColsColsep1Rowsep1AlignCenter, value);
    write(string.c_str());
    handle(this, 1);
    handle(this, 1);
    handle(this, 2);
    handle(this, 1);
    handle(this, 1);
    handle(this, 3);
    handle(this, 1);
    handle(this, 2);
    write(sTheadRow);
}
