/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CArcTableBase {
public:
    const void *&getKey(int position) __asm__("FUN_08c7c428");
};

class CArcTable : public CArcTableBase {
public:
    const void *&getKey(int position) __asm__("FUN_08e6e0a0");
};

const void *&CArcTable::getKey(int position)
{
    return CArcTableBase::getKey(position);
}
