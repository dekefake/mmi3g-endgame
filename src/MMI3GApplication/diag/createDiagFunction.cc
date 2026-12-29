/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CDiagKeyFunctionC1EPvS0_=0x086f9338 _ZN18CDiagTimedFunctionC1EPvS0_=0x086f90c4 _ZN18CDiagStateFunctionC1EPvS0_=0x086f8ef4 _ZN18CDiagRangeFunctionC1EPvS0_=0x086f8a3c _ZN19CDiagModuleFunctionC1EPvS0_=0x086f7d40 _ZN19CDiagMemoryFunctionC1EPvS0_=0x086f6b04 */
typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size);

struct CDiagFunction {
    int m_0[2];
};

struct CDiagKeyFunction : public CDiagFunction {
    CDiagKeyFunction(void *owner, void *listener);
};

struct CDiagTimedFunction : public CDiagFunction {
    CDiagTimedFunction(void *owner, void *listener);
    int m_8[2];
};

struct CDiagStateFunction : public CDiagFunction {
    CDiagStateFunction(void *owner, void *listener);
    int m_8;
};

struct CDiagRangeFunction : public CDiagFunction {
    CDiagRangeFunction(void *owner, void *listener);
};

struct CDiagModuleFunction : public CDiagFunction {
    CDiagModuleFunction(void *owner, void *listener);
};

struct CDiagMemoryFunction : public CDiagFunction {
    CDiagMemoryFunction(void *owner, void *listener);
};

CDiagFunction *createDiagFunction(int, unsigned kind, void *listener, void *owner) __asm__("FUN_086f4d08");

CDiagFunction *createDiagFunction(int, unsigned kind, void *listener, void *owner)
{
    switch (kind) {
    case 0:
        return new CDiagKeyFunction(owner, listener);
    case 1:
        return new CDiagTimedFunction(owner, listener);
    case 2:
        return new CDiagStateFunction(owner, listener);
    case 3:
        return new CDiagRangeFunction(owner, listener);
    case 4:
        return new CDiagModuleFunction(owner, listener);
    case 5:
        return new CDiagMemoryFunction(owner, listener);
    default:
        return 0;
    }
}
