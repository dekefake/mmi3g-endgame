/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBottomTypeTable;

class CBottomType {
public:
    const SBottomTypeTable *vf6c() const __asm__("FUN_08e7468c");
};

extern const SBottomTypeTable bottomTypeTableObject __asm__("d_09d11798");

const SBottomTypeTable *CBottomType::vf6c() const
{
    return &bottomTypeTableObject;
}
