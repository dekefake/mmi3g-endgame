/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWLogIntPtr;

class CSWLogIntListMember4 {
public:
    void squeeze() __asm__("FUN_086934dc");
    void clear() __asm__("FUN_0869470c");
    void push(const CSWLogIntPtr &p) __asm__("FUN_086949c0");
};

class CSWLogIntList {
public:
    void shrink() __asm__("FUN_086935a8");
    void removeAll() __asm__("FUN_08694748");
    void push(const CSWLogIntPtr &p) __asm__("FUN_086949dc");

private:
    int m_pad0;
    CSWLogIntListMember4 m_4;
};

void CSWLogIntList::shrink()
{
    m_4.squeeze();
}

void CSWLogIntList::removeAll()
{
    m_4.clear();
}

void CSWLogIntList::push(const CSWLogIntPtr &p)
{
    m_4.push(p);
}
