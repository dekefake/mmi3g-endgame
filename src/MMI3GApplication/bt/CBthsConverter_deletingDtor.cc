/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CBthsConverterD0Ev=0x08835f3c _ZN13CPresCtrlBaseD2Ev=0x080753b4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV14CBthsConverter=0x096628e4 _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

#pragma interface

class CPresCtrlBase {
public:
    virtual ~CPresCtrlBase();
};

class CBthsConverter : public CPresCtrlBase {
public:
    virtual ~CBthsConverter();
};

extern const CHBTraceInfo traceBthsConverter __asm__("d_09cfd334");
extern const char s_bthsConverterDtor[] __asm__("s_09662bc8");

CBthsConverter::~CBthsConverter()
{
    CHBTrace(&traceBthsConverter).info(s_bthsConverterDtor);
}
