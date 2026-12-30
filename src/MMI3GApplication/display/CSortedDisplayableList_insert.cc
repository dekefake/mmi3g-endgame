/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
struct SDisplayableEntry;

struct SDisplayableEntryCompare {
    int operator()(const SDisplayableEntry &first, const SDisplayableEntry &second) const __asm__("FUN_085d7c8c");
};

class CSortedDisplayableListBase {
public:
    const SDisplayableEntry &operator[](int index) const __asm__("FUN_085d645c");
    void insert(int index, int count, const SDisplayableEntry &value) __asm__("FUN_085d9860");
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[17];

protected:
    int m_allowsDuplicates;
};

class CSortedDisplayableList : public CSortedDisplayableListBase {
public:
    int lowerBound(const SDisplayableEntry &value) const __asm__("FUN_085d7d30");
    int insertUnique(const SDisplayableEntry &value) __asm__("FUN_085d99cc");

private:
    SDisplayableEntryCompare m_compare;
};

int CSortedDisplayableList::insertUnique(const SDisplayableEntry &value)
{
    int isInserted = 0;
    int index = lowerBound(value);
    if (m_allowsDuplicates || index >= count() || m_compare((*this)[index], value)) {
        insert(index, 1, value);
        isInserted = 1;
    }
    return isInserted;
}
