/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CNameListD1Ev=0x08e72778 _ZdlPv=0x0807e414 */

class CNameList
{
public:
    ~CNameList();
    int m_0;
};

struct SFeatureEntry {
    int m_0;
    CNameList *m_names;
};

class CFeatureStack
{
public:
    SFeatureEntry *last() __asm__("FUN_08e774dc");
    void pop() __asm__("FUN_08e77270");

    int isFilled() const { return m_count; }

    int m_count;
};

class CFeatureText
{
public:
    void cleanup() __asm__("FUN_08e774f4");
    int m_0[3];
    CNameList *m_names;
    CFeatureStack m_stack;
};

void CFeatureText::cleanup()
{
    delete m_names;
    while (m_stack.isFilled()) {
        delete m_stack.last()->m_names;
        m_stack.pop();
    }
}
