/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce= */
/* asmtree-syms: _ZdlPv=0x08045420 */
#pragma interface

struct CNvPesParser {
    CNvPesParser();
    virtual ~CNvPesParser();
};

__asm__(".set _ZTV12CNvPesParser, 0x082ad49c - 8\n"
        ".global FUN_080dc920\n.set FUN_080dc920, _ZN12CNvPesParserC1Ev\n"
        ".global FUN_080dc960\n.set FUN_080dc960, _ZN12CNvPesParserD1Ev");

CNvPesParser::CNvPesParser()
{
}

CNvPesParser::~CNvPesParser()
{
}
