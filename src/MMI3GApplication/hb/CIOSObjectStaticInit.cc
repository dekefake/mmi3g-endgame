/* cflags: -gcc=sjlj -O3 -falign-functions=2 -falign-jumps=1 -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-regmove -fno-rerun-cse-after-loop -fno-gcse -fno-inline-functions -fno-builtin */
/* asmtree-syms: _GLOBAL__D_globalLock=0x08f598d0 _GLOBAL__I_globalLock=0x08f598b4 _Z41__static_initialization_and_destruction_0ii=0x08f5967c _ZN13CIOSTraceNameC1EPKc=0x08f588ec _ZN13CIOSTraceNameD1Ev=0x08f588fc _ZN14CIOSObjectLockC1EPKc=0x08f5687c _ZN14CIOSObjectLockD1Ev=0x08f56968 globalLock=0x09d768b4 traceCIOSObject=0x09d768b0 */
class CIOSObjectLock {
public:
    CIOSObjectLock(const char *);
    ~CIOSObjectLock();

private:
    int m_data[5];
};

class CIOSTraceName {
public:
    CIOSTraceName(const char *);
    ~CIOSTraceName();

private:
    int m_data;
};

extern const char globalText[] __asm__("s_0992fb48");
extern const char cIOSObjectText[] __asm__("s_0992fb50");

CIOSObjectLock globalLock(globalText);
CIOSTraceName traceCIOSObject(cIOSObjectText);
