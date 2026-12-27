/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -fweb -funswitch-loops */
/* asmtree-syms: _ZTV10CPreParser=0x080934f4 _ZN10CPreParserC1Ev=0x0806cf3c _ZN10CPreParserD1Ev=0x0806cf5c _ZN10CPreParserD0Ev=0x0806cf74 */
#include "CParser.h"

CPreParser::CPreParser()
{
    m4 = 0;
    m8 = 0;
    mC = 0;
}

CPreParser::~CPreParser()
{
}
