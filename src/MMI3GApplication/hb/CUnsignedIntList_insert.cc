/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBComponentHolder;

class CGGRTileList {
public:
    void insert(int, int, CHBComponentHolder *const *) __asm__("FUN_0805f480");
};

class CHBHolderList : public CGGRTileList {
public:
    void insert(int value, CHBComponentHolder *componentHolder) __asm__("FUN_08073484");
};

void CHBHolderList::insert(int value, CHBComponentHolder *componentHolder)
{
    CGGRTileList::insert(value, 1, &componentHolder);
}
