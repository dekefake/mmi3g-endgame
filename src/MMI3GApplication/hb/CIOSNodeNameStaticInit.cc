/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_nodeName=0x08f59a10 _GLOBAL__I_nodeName=0x08f599f4 _Z41__static_initialization_and_destruction_0ii=0x08f5998c _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc nodeName=0x09d768cc */
class CIOSTraceName {
public:
    CIOSTraceName(const char *);
    ~CIOSTraceName();

private:
    int m_data;
};

extern const char cIOSObjectText[] __asm__("s_0992fd2c");

CIOSTraceName nodeName(cIOSObjectText);
