/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SQuotedTypeTable;

class CQuotedType {
public:
    const SQuotedTypeTable *vf6c() const __asm__("FUN_08e73c84");
};

extern const SQuotedTypeTable quotedTypeTableObject __asm__("d_09d1178c");

const SQuotedTypeTable *CQuotedType::vf6c() const
{
    return &quotedTypeTableObject;
}
