/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlJobMap {
public:
    void doRemove(void *value1, void *value2) __asm__("FUN_086a2c10");
    void remove(void *position) __asm__("FUN_086a2c88");
};

void CSwdlJobMap::remove(void *position)
{
    doRemove(position, position);
}
