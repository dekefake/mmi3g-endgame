/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

const char *a2dp_coding_name(int decoded) __asm__("FUN_081cca90");

const char *a2dp_coding_name(int decoded)
{
    return decoded == 1 ? "DECODED" : "CODED";
}
