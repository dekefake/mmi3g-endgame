/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SEntry;

class CHBNameMapBase {
public:
    const SEntry &at(int index) const __asm__("FUN_08073f30");
};

class CHBNameMap : public CHBNameMapBase {
public:
    const SEntry &at(int index) const __asm__("FUN_08073f68");
};

const SEntry &CHBNameMap::at(int index) const
{
    return CHBNameMapBase::at(index);
}
