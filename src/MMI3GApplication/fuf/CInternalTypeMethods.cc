/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SInternalTypeTable;

class CInternalType {
public:
    const SInternalTypeTable *vf6c() const __asm__("FUN_08e74bac");
};

extern const SInternalTypeTable internalTypeTableObject __asm__("d_09d1179c");

const SInternalTypeTable *CInternalType::vf6c() const
{
    return &internalTypeTableObject;
}
