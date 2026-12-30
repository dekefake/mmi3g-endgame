/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWLogShortPtr;

class CSWLogShortListMember4 {
public:
    void squeeze() __asm__("FUN_086962b4");
    void clear() __asm__("FUN_086974f0");
    void push(const CSWLogShortPtr &p) __asm__("FUN_086977a4");
};

class CSWLogShortList {
public:
    void shrink() __asm__("FUN_08696380");
    void removeAll() __asm__("FUN_0869752c");
    void push(const CSWLogShortPtr &p) __asm__("FUN_086977c0");

private:
    int m_pad0;
    CSWLogShortListMember4 m_4;
};

void CSWLogShortList::shrink()
{
    m_4.squeeze();
}

void CSWLogShortList::removeAll()
{
    m_4.clear();
}

void CSWLogShortList::push(const CSWLogShortPtr &p)
{
    m_4.push(p);
}
