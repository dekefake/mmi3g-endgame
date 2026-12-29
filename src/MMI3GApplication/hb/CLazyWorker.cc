/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV11CLazyWorker=0x0968484c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CNavStringListC1Ev=0x080642b0 _ZN11CLazyJobMapC1Ei=0x08887868 _ZN11CLazyWorkerC1EP10SLazyOwner=0x088878d8 .LC0=0x0968488c */
#pragma interface

class CHBString
{
public:
    CHBString(const char *text);
    ~CHBString();
    int m_0;
};

class CNavStringList
{
public:
    CNavStringList();
    int m_0[4];
};

class CLazyJobMap
{
public:
    CLazyJobMap(int size);
    int m_0[10];
};
struct SLazyOwner;
int registerThreadName(const CHBString &name) __asm__("FUN_08f5b488");

class CLazyWorker
{
public:
    CLazyWorker(SLazyOwner *owner);
    virtual ~CLazyWorker();
    int m_thread;
    SLazyOwner *m_owner;
    CNavStringList m_12;
    int m_28;
    int m_32;
    CLazyJobMap m_36;
    int m_76;
    int m_80;
};

CLazyWorker::CLazyWorker(SLazyOwner *owner)
    : m_thread(registerThreadName("addrbook")),
      m_owner(owner),
      m_28(0),
      m_32(0),
      m_36(10),
      m_76(0),
      m_80(0)
{
}
