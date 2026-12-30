/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_traceCIOSErrorObject=0x08f58c44 _GLOBAL__I_traceCIOSErrorObject=0x08f58c28 _Z41__static_initialization_and_destruction_0ii=0x08f58b94 _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc _ZN15CIOSErrorObjectC1Ev=0x08f58a24 _ZN15CIOSErrorObjectD1Ev=0x08f58a6c errorObject=0x09d76830 traceCIOSErrorObject=0x09d768ac */
class CIOSTraceName {
public:
    CIOSTraceName(const char *);
    ~CIOSTraceName();

private:
    int m_data;
};

class CIOSErrorObject {
public:
    CIOSErrorObject();
    ~CIOSErrorObject();

private:
    int m_data[31];
};

extern const char cIOSErrorObjectText[] __asm__("s_0992f928");

CIOSTraceName traceCIOSErrorObject(cIOSErrorObjectText);
CIOSErrorObject errorObject;
