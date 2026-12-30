/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC15=0x0986e684 .LC0=0x0986e618 .LC1=0x0986e61c .LC2=0x0986e620 .LC3=0x0986e628 .LC4=0x0986e630 .LC5=0x0986e634 .LC6=0x0986e638 .LC7=0x0986e63c .LC8=0x0986e648 .LC9=0x0986e650 .LC10=0x0986e65c .LC11=0x0986e664 .LC12=0x0986e66c .LC13=0x0986e674 .LC14=0x0986e67c .LC16=0x0986e688 .LC17=0x0986e68c .LC18=0x0986e690 */

class CGrammarSymbolTable
{
public:
    static CGrammarSymbolTable *instance() __asm__("FUN_08e7148c");
    int symbol(const char *name) __asm__("FUN_08e71788");
};

extern int nilSymbol __asm__("d_09d115dc");
extern int anySymbol __asm__("d_09d115d8");
extern int givenSymbol __asm__("d_09d115d4");
extern int noneSymbol __asm__("d_09d115d0");
extern int alternativeSymbol __asm__("d_09d115cc");
extern int optionalSymbol __asm__("d_09d115c8");
extern int concatenationSymbol __asm__("d_09d115c4");
extern int anonymousSymbol __asm__("d_09d115c0");
extern int indexSymbol __asm__("d_09d115bc");
extern int backwardClassSymbol __asm__("d_09d115b8");
extern int demoSymbol __asm__("d_09d115b4");
extern int waitSymbol __asm__("d_09d115b0");
extern int charSetSymbol __asm__("d_09d115ac");
extern int featureSetSymbol __asm__("d_09d115a8");
extern int patternSymbol __asm__("d_09d115a4");
extern int emptySymbol __asm__("d_09d115a0");
extern int lexiconSymbol __asm__("d_09d1159c");
extern int equalsSymbol __asm__("d_09d11598");
extern int internalSymbol __asm__("d_09d11594");
void initGrammarSymbols() __asm__("FUN_08e71898");

void initGrammarSymbols()
{
    nilSymbol = CGrammarSymbolTable::instance()->symbol("nil");
    anySymbol = CGrammarSymbolTable::instance()->symbol("any");
    givenSymbol = CGrammarSymbolTable::instance()->symbol("given");
    noneSymbol = CGrammarSymbolTable::instance()->symbol("none");
    alternativeSymbol = CGrammarSymbolTable::instance()->symbol("alt");
    optionalSymbol = CGrammarSymbolTable::instance()->symbol("opt");
    concatenationSymbol = CGrammarSymbolTable::instance()->symbol("cat");
    anonymousSymbol = CGrammarSymbolTable::instance()->symbol("*ANONYMOUS*");
    indexSymbol = CGrammarSymbolTable::instance()->symbol("index");
    backwardClassSymbol = CGrammarSymbolTable::instance()->symbol("bk-class");
    demoSymbol = CGrammarSymbolTable::instance()->symbol("demo");
    waitSymbol = CGrammarSymbolTable::instance()->symbol("wait");
    charSetSymbol = CGrammarSymbolTable::instance()->symbol("cset");
    featureSetSymbol = CGrammarSymbolTable::instance()->symbol("fset");
    patternSymbol = CGrammarSymbolTable::instance()->symbol("pattern");
    emptySymbol = CGrammarSymbolTable::instance()->symbol("");
    lexiconSymbol = CGrammarSymbolTable::instance()->symbol("lex");
    equalsSymbol = CGrammarSymbolTable::instance()->symbol("=");
    internalSymbol = CGrammarSymbolTable::instance()->symbol("*internal*");
}
