/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CGrammarFile=0x0986d5b8 fopen=0x0804b778 _ZN16CGrammarFileBaseC2Ev=0x0809b444 _ZN12CGrammarFileC1ERK9CHBStringi=0x08e5b6d8 .LC0=0x0986d5d8 .LC1=0x0986d5dc */
#pragma interface

#include "CHBString.h"

struct FILE;
extern "C" FILE *fopen(const char *name, const char *mode);

class CGrammarFileBase {
public:
    CGrammarFileBase();
    virtual void v0();
};

class CGrammarFile : public CGrammarFileBase {
public:
    CGrammarFile(const CHBString &name, int isBinary);
    virtual void v0();

private:
    FILE *m_file;
    int m_size;
};

CGrammarFile::CGrammarFile(const CHBString &name, int isBinary) : m_size(-1)
{
    m_file = fopen(name.c_str(), isBinary == 1 ? "rb" : "rt");
}
