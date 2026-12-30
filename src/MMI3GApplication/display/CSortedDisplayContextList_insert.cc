/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
struct SDisplayContextEntry;

struct SDisplayContextEntryCompare {
    int operator()(const SDisplayContextEntry &first, const SDisplayContextEntry &second) const __asm__("FUN_085e8278");
};

class CSortedDisplayContextListBase {
public:
    const SDisplayContextEntry &operator[](int index) const __asm__("FUN_085e75ec");
    void insert(int index, int count, const SDisplayContextEntry &value) __asm__("FUN_085eb944");
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[20];

protected:
    int m_allowsDuplicates;
};

class CSortedDisplayContextList : public CSortedDisplayContextListBase {
public:
    int lowerBound(const SDisplayContextEntry &value) const __asm__("FUN_085e8f34");
    int insertUnique(const SDisplayContextEntry &value) __asm__("FUN_085ebab0");

private:
    SDisplayContextEntryCompare m_compare;
};

int CSortedDisplayContextList::insertUnique(const SDisplayContextEntry &value)
{
    int isInserted = 0;
    int index = lowerBound(value);
    if (m_allowsDuplicates || index >= count() || m_compare((*this)[index], value)) {
        insert(index, 1, value);
        isInserted = 1;
    }
    return isInserted;
}
