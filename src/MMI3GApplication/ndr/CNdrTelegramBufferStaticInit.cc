/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_iosProcess=0x08f587f8 _GLOBAL__I_iosProcess=0x08f587dc _Z41__static_initialization_and_destruction_0ii=0x08f58778 _ZN11CIOSProcessC1Eiii=0x08f579ac _ZN11CIOSProcessD1Ev=0x08f57ca4 iosProcess=0x09d76820 */
class CIOSProcess {
public:
    CIOSProcess(int, int, int);
    ~CIOSProcess();

private:
    int m_data[3];
};

CIOSProcess iosProcess(0, 0, 0);
