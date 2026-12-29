/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CGMapRouteColorPrinterD1Ev=0x08d40194 _ZTV22CGMapRouteColorPrinter=0x098347d4 _ZN17CGMap2DClientBaseD2Ev=0x0936f7cc */
#pragma interface
#include "CGMap2DClientBase.h"

class CGMapRouteColors;

class CGMapRouteColorPrinter : public CGMap2DClientBase {
public:
    CGMapRouteColorPrinter(void *context);
    virtual ~CGMapRouteColorPrinter();
    virtual void onColors(const CGMapRouteColors &colors) __asm__("FUN_08d4561c");
};

CGMapRouteColorPrinter::~CGMapRouteColorPrinter()
{
}
