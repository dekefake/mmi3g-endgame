/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_timeAccess=0x08f57908 _GLOBAL__I_timeAccess=0x08f578ec _Z41__static_initialization_and_destruction_0ii=0x08f5783c _ZN11CTimeAccessC1ERKiS1_i=0x08f577d8 _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc _ZN14CIOSObjectLockD1Ev=0x08f56968 timeAccess=0x09d767e8 traceCTimeAccess=0x09d767e4 */
class CIOSTraceName {
public:
    CIOSTraceName(const char *name);
    ~CIOSTraceName();

private:
    const char *m_name;
};

class CIOSObjectLock {
public:
    ~CIOSObjectLock();

private:
    int m_data[6];
};

class CTimeAccess {
public:
    CTimeAccess(const int &interval, const int &tolerance, int limit);
    ~CTimeAccess() {}

private:
    int m_data[7];
    CIOSObjectLock m_lock;
};

extern const char textCTimeAccess[] __asm__("s_0992f5bc");

CTimeAccess timeAccess(50, 25, -1);
CIOSTraceName traceCTimeAccess(textCTimeAccess);
