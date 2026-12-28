/* asmtree-cflags: -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */

const char *a2dp_coding_name(int decoded) __asm__("FUN_081cca90");

const char *a2dp_coding_name(int decoded)
{
    return decoded == 1 ? "DECODED" : "CODED";
}
