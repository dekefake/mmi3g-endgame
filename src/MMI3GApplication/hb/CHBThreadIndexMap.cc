/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SEntry;

class CHBThreadIndexMapBase {
public:
    const SEntry &at(int index) const __asm__("FUN_08074038");
};

class CHBThreadIndexMap : public CHBThreadIndexMapBase {
public:
    const SEntry &at(int index) const __asm__("FUN_08074070");
};

const SEntry &CHBThreadIndexMap::at(int index) const
{
    return CHBThreadIndexMapBase::at(index);
}
