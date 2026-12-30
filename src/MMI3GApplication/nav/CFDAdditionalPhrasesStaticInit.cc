/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_intPair=0x083007b4 _GLOBAL__I_intPair=0x08300798 _Z41__static_initialization_and_destruction_0ii=0x08300738 _ZN8CIntPairC1Eii=0x08e5a094 _ZN8CIntPairD1Ev=0x08e5a0a6 intPair=0x09cd8a00 */
class CIntPair {
public:
    CIntPair(int, int);
    ~CIntPair();

private:
    int m_data[2];
};

CIntPair intPair(2, -1);
