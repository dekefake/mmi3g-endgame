/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_rootName=0x08f59970 _GLOBAL__I_rootName=0x08f59954 _Z41__static_initialization_and_destruction_0ii=0x08f598ec _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc rootName=0x09d768c8 */
class CIOSTraceName {
public:
    CIOSTraceName(const char *);
    ~CIOSTraceName();

private:
    int m_data;
};

extern const char cIOSRootText[] __asm__("s_0992fd20");

CIOSTraceName rootName(cIOSRootText);
