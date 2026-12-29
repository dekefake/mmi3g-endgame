/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN14CNavStringListC1Ev=0x080642b0 _ZN11CThreadInfoC1Ev=0x08cf6620 */

class CHBString
{
public:
    CHBString(const char *text);
    int m_0;
};
class CHBComponent;

class CHBThread
{
public:
    CHBThread(CHBComponent *component) : m_component(component) {}

    const char **name() const __asm__("FUN_08074a88");
    CHBComponent *m_component;
};

CHBComponent *currentComponent() __asm__("FUN_0807543c");

class CNavStringList
{
public:
    CNavStringList();
    int m_0[4];
};

class CThreadInfo
{
public:
    CThreadInfo();
    CHBString m_name;
    CNavStringList m_texts;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CThreadInfo::CThreadInfo() : m_name(*CHBThread(currentComponent()).name()), m_20(0), m_24(0), m_28(0), m_32(0)
{
}
