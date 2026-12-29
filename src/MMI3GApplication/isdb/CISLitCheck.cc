/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */

struct LitNode {
    int type;
};

extern "C" int litDecodeByte(LitNode *node, const signed char *data) __asm__("FUN_08cdc4c8");

int litCheckDecode(LitNode *node, const signed char *data) __asm__("FUN_08cdc4fc");
int litCheckDecode(LitNode *node, const signed char *data)
{
    if (node->type != 1 || *data >= 0)
        return 1;
    return litDecodeByte(node, data);
}
