/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWLogShortPtr;

class CSWLogShortListMember4 {
public:
    void push(const CSWLogShortPtr &p) __asm__("FUN_086977a4");
};

class CSWLogShortList {
public:
    void push(const CSWLogShortPtr &p) __asm__("FUN_086977c0");

private:
    int m_pad0;
    CSWLogShortListMember4 m_4;
};

void CSWLogShortList::push(const CSWLogShortPtr &p)
{
    m_4.push(p);
}
