/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct SEntryKey;

struct SEntryCompare {
    int operator()(const SEntryKey &first, const SEntryKey &second) const __asm__("FUN_0865f0d8");
};

class CEntryList {
public:
    const SEntryKey &operator[](int index) const __asm__("FUN_0865d19c");
    void insert(int index, int count, const SEntryKey &value) __asm__("FUN_08668328");
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[17];

protected:
    int m_isMultiple;
};

class CSortedEntryList : public CEntryList {
public:
    int find(const SEntryKey &value) const __asm__("FUN_08660418");
    int insertUnique(const SEntryKey &value) __asm__("FUN_08668494");

private:
    SEntryCompare m_compare;
};

int CSortedEntryList::insertUnique(const SEntryKey &value)
{
    int isInserted = 0;
    int index = find(value);
    if (m_isMultiple || index >= count() || m_compare((*this)[index], value)) {
        insert(index, 1, value);
        isInserted = 1;
    }
    return isInserted;
}
