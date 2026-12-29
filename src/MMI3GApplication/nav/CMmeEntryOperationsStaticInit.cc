/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sData=0x08302e18 _GLOBAL__I_sData=0x08302dfc _Z41__static_initialization_and_destruction_0ii=0x08302da0 _ZN5SDataC1Ev=0x08e5a79c _ZN5SDataD1Ev=0x08e5ac10 sData=0x09cd8adc */
class SData {
public:
    SData();
    ~SData();

private:
    int m_data[9];
};

SData sData;
