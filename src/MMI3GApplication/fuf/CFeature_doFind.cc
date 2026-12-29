/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CFeature6doFindEP14CGrammarSymboli=0x08e5b154 _ZGVZN8CFeature6doFindEP14CGrammarSymboliE4node=0x09d113ec _ZZN8CFeature6doFindEP14CGrammarSymboliE4node=0x09d113fc _ZN8CCurNodeC1Ev=0x08e70ffc _ZN8CCurNodeD1Ev=0x08e5b0d8 __tcf_0=0x08e5b138 atexit=0x0804bfac */

class CGrammarSymbol;

class CCurNode {
public:
    CCurNode();
    ~CCurNode();
    void setSymbol(CGrammarSymbol *symbol) __asm__("FUN_08e73154");
};

class CFeature {
public:
    CCurNode *doFind(CGrammarSymbol *name, int options);
};

CCurNode *CFeature::doFind(CGrammarSymbol *name, int options)
{
    static CCurNode node;
    node.setSymbol(name);
    return &node;
}
