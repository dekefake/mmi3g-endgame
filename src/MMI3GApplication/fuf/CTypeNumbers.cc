/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SPersistencyDataSetIndexEntry;

class CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &doPosition(void *entry) const __asm__("FUN_08c7bde4");
};

class CTypeNumbers : public CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &valueAt(void *entry) __asm__("FUN_08e75f54");
};

SPersistencyDataSetIndexEntry &CTypeNumbers::valueAt(void *entry)
{
    return doPosition(entry);
}
