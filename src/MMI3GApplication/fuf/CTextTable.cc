/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SPersistencyDataSetIndexEntry;

class CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &doPosition(void *entry) const __asm__("FUN_08c7bde4");
};

class CTextTable : public CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &forward(void *entry) __asm__("FUN_08e67408");
};

SPersistencyDataSetIndexEntry &CTextTable::forward(void *entry)
{
    return doPosition(entry);
}
