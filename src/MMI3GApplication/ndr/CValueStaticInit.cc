/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_iosItem=0x08f53914 _GLOBAL__I_iosItem=0x08f538f8 _Z41__static_initialization_and_destruction_0ii=0x08f53898 _ZN8CIOSItemC1Ev=0x08f53860 _ZN8CIOSItemD1Ev=0x08f51b00 iosItem=0x09d767c4 */
class CIOSItem {
public:
    CIOSItem();
    ~CIOSItem();

private:
    int m_data[4];
};

CIOSItem iosItem;
