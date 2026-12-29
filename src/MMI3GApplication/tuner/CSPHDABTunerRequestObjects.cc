/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHDABTunerRequestC1ER14CHBInputStream=0x0916c85c */
#include "CHBString.h"

class CHBInputStream;

class CSPHDABTunerRequest {
public:
    CSPHDABTunerRequest(CHBInputStream &stream);

private:
    int m_0[7];
    CHBString m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerRequest &value) __asm__("FUN_0916c764");

CSPHDABTunerRequest::CSPHDABTunerRequest(CHBInputStream &stream)
{
    stream >> *this;
}
