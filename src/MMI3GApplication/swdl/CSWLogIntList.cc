/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWLogIntPtr;

class CSWLogIntListMember4 {
public:
    void push(const CSWLogIntPtr &p) __asm__("FUN_086949c0");
};

class CSWLogIntList {
public:
    void push(const CSWLogIntPtr &p) __asm__("FUN_086949dc");

private:
    int m_pad0;
    CSWLogIntListMember4 m_4;
};

void CSWLogIntList::push(const CSWLogIntPtr &p)
{
    m_4.push(p);
}
