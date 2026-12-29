/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGTmcMessageIdEntry;

class CGTmcMessageIdSet {
public:
    const CGTmcMessageIdEntry &at(int index) const __asm__("FUN_08073fb4");
};

class CHBInstanceMap : public CGTmcMessageIdSet {
public:
    const CGTmcMessageIdEntry &forward(int index) __asm__("FUN_08073fec");
};

const CGTmcMessageIdEntry &CHBInstanceMap::forward(int index)
{
    return at(index);
}
