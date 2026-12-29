/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STopTypeTable;

class CTopType {
public:
    const STopTypeTable *vf6c() const __asm__("FUN_08e7439c");
};

extern const STopTypeTable topTypeTableObject __asm__("d_09d11794");

const STopTypeTable *CTopType::vf6c() const
{
    return &topTypeTableObject;
}
