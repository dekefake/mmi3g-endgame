/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_listFile[] __asm__("s_0991f044");

void reportAssertion(const char *condition, const char *file, int line) __asm__("FUN_08e8ba78");

struct SLimRange {
    int m_0[6];
};

class CLimIdList {
public:
    int &at(int index) __asm__("FUN_08f11838");

private:
    int m_count;
    int m_items[40];
};

class CLimRangeList {
public:
    SLimRange &at(int index) __asm__("FUN_08f11c90");

private:
    int m_count;
    int m_4[40];
    SLimRange m_items[40];
};

class CLimNameList {
public:
    int &nameAt(int index) __asm__("FUN_08f12c54");
    int &at(int index) __asm__("FUN_08f12c94");

private:
    int m_count;
    int m_items[40];
    int m_names[40];
};

int &CLimIdList::at(int index)
{
    if (index < 0 || index >= m_count)
        reportAssertion(0, s_listFile, 63);
    return m_items[index];
}

SLimRange &CLimRangeList::at(int index)
{
    if (index < 0 || index >= m_count)
        reportAssertion(0, s_listFile, 57);
    return m_items[index];
}

int &CLimNameList::nameAt(int index)
{
    if (index < 0 || index >= m_count)
        reportAssertion(0, s_listFile, 57);
    return m_names[index];
}

int &CLimNameList::at(int index)
{
    if (index < 0 || index >= m_count)
        reportAssertion(0, s_listFile, 63);
    return m_items[index];
}
