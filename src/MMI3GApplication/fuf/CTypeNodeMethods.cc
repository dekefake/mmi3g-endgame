/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SQuotedTypeTable;

class CTypeNode {
public:
    const SQuotedTypeTable *vf6c() const __asm__("FUN_08e73980");
};

extern const SQuotedTypeTable quotedTypeTableObject __asm__("d_09d11780");

const SQuotedTypeTable *CTypeNode::vf6c() const
{
    return &quotedTypeTableObject;
}
