/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGcfData {
public:
    SGcfData *self() __asm__("FUN_08f71b3c");
};
SGcfData *SGcfData::self()
{
    return this;
}
