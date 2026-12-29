/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SValueName;

class CValueNames {
public:
    unsigned size() const __asm__("FUN_0821e7d2");
    void init(const SValueName *names, int count) __asm__("FUN_0821e7c0");

private:
    const SValueName *m_0;
    unsigned m_size;
};

unsigned CValueNames::size() const
{
    return m_size;
}

void CValueNames::init(const SValueName *names, int count)
{
    m_0 = names;
    m_size = count;
}
