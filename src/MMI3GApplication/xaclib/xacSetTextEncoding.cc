/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int setFilter(int) __asm__("FUN_08277b3c");
int xacSetTextEncoding(int encoding) __asm__("FUN_08277b74");

int xacSetTextEncoding(int encoding)
{
    return setFilter(encoding);
}
