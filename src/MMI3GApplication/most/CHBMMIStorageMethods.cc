/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SHBMMIStorageTable;

class CHBMMIStorage {
public:
    const SHBMMIStorageTable *vf40() const __asm__("FUN_0805eca8");
};

class CHBTextData {
public:
    int vf08(int value) const __asm__("FUN_0805f828");
};

extern const SHBMMIStorageTable hbmmiStorageTableObject __asm__("d_09a6ae48");

const SHBMMIStorageTable *CHBMMIStorage::vf40() const
{
    return &hbmmiStorageTableObject;
}

int CHBTextData::vf08(int value) const
{
    return value;
}
