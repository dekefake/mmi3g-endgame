/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SFufTypeNodeTable;

class CFufTypeNode {
public:
    const SFufTypeNodeTable *vf6c() const __asm__("FUN_08e73fd4");
};

extern const SFufTypeNodeTable fufTypeNodeTableObject __asm__("d_09d11790");

const SFufTypeNodeTable *CFufTypeNode::vf6c() const
{
    return &fufTypeNodeTableObject;
}
