/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_containerName=0x08f58994 _GLOBAL__I_containerName=0x08f58978 _Z41__static_initialization_and_destruction_0ii=0x08f58910 _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc containerName=0x09d7682c */
class CIOSTraceName {
public:
    CIOSTraceName(const char *);
    ~CIOSTraceName();

private:
    int m_data;
};

extern const char cContainerText[] __asm__("s_0992f7e8");

CIOSTraceName containerName(cContainerText);
