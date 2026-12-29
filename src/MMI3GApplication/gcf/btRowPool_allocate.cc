/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

void *operator new[](unsigned size) throw() __asm__("FUN_0807e760");

struct SBtPointerList {
    void append(void *const &item) __asm__("FUN_0805f580");

    int m_count;
    int m_capacity;
    void **m_items;
};

struct SBtRowPool {
    char *allocate(unsigned size) __asm__("FUN_0922c704");

    int m_0[5];
    SBtPointerList m_texts;
};

char *SBtRowPool::allocate(unsigned size)
{
    char *text = new char[size];
    if (text)
        m_texts.append(text);
    return text;
}
