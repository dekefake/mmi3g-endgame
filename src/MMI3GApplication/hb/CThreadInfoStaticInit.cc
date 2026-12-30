/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_errorThreadInfo=0x08f59b04 _GLOBAL__I_errorThreadInfo=0x08f59ae8 _Z41__static_initialization_and_destruction_0ii=0x08f59a50 _ZN11CThreadInfoC1EiP15CIOSErrorObjectPKci=0x08f59a2c _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc errorThreadInfo=0x09d768d4 traceCThreadInfo=0x09d768d0 */
class CIOSErrorObject;

class CThreadInfo {
public:
    CThreadInfo(int, CIOSErrorObject *, const char *, int);

private:
    int m_data[11];
};

class CIOSTraceName {
public:
    CIOSTraceName(const char *);
    ~CIOSTraceName();

private:
    int m_data;
};

extern CIOSErrorObject errorObject __asm__("d_09d76830");
extern const char errorThreadText[] __asm__("s_0992fe8c");
extern const char cThreadInfoText[] __asm__("s_0992fe98");

CThreadInfo errorThreadInfo(-1, &errorObject, errorThreadText, 0);
CIOSTraceName traceCThreadInfo(cThreadInfoText);
