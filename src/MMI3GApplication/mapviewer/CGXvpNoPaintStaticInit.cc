/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sData=0x08d5e0f4 _GLOBAL__I_sData=0x08d5e0d8 _Z41__static_initialization_and_destruction_0ii=0x08d5e07c _ZN5SDataC1Ev=0x08d5e04c _ZN5SDataD1Ev=0x08d5e024 sData=0x09d0f45c */
class SData {
public:
    SData();
    ~SData();

private:
    int m_data[6];
};

SData sData;
