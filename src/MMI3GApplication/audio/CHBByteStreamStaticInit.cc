/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_emptyStringData=0x0807de98 _GLOBAL__I_emptyStringData=0x0807de7c _Z41__static_initialization_and_destruction_0ii=0x0807de20 _ZN13CHBStringDataC1Ev=0x0807d9d4 _ZN13CHBStringDataD1Ev=0x0807dda8 emptyStringData=0x09a6b558 */
class CHBStringData {
public:
    CHBStringData();
    ~CHBStringData();

private:
    int m_data[3];
};

CHBStringData emptyStringData;
