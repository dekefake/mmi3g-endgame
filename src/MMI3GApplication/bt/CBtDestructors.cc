/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CBthsConverterD1Ev=0x08835ee8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBObjectD2Ev=0x080753b4 _ZTV14CBthsConverter=0x096628e4 _ZdlPv=0x0807e414 .LC0=0x09662bc8 */
#include "CHBTrace.h"

#pragma interface

class CBthsConverter;
class CHBObject;

class CHBObject {
public:
    virtual ~CHBObject();
};

class CBthsConverter : public CHBObject {
public:
    virtual ~CBthsConverter();
};

extern CHBTraceInfo traceBthsConverter __asm__("d_09cfd334");

CBthsConverter::~CBthsConverter()
{
    CHBTrace(&traceBthsConverter).info("CBthsConverter  Destructor");
}
