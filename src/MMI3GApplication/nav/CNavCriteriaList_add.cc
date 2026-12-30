/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CNavParameterView {
public:
    int set(int type, const void *value) __asm__("FUN_08ea0400");
};

class CNavCriteriaList {
public:
    int addParameter(unsigned size, int type, const void *value) __asm__("FUN_08ea1260");

private:
    CNavParameterView *add(unsigned size) __asm__("FUN_08ea100c");
    int count() const __asm__("FUN_08206160");
    void reset() __asm__("FUN_08ea0c0c");
    int m_pad0;
    int m_count;
};

int CNavCriteriaList::addParameter(unsigned size, int type, const void *value)
{
    int index = -1;
    CNavParameterView *view = add(size);
    if (view) {
        if (view->set(type, value))
            index = count() - 1;
        else
            reset();
    }
    return index;
}

int CNavCriteriaList::count() const
{
    return m_count;
}
