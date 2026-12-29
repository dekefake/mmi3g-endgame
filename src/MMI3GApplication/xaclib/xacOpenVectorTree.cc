/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct SXacReader;
typedef int (*FXacTreeFilter)(int source, int node);
int filterVector(int source, int node) __asm__("FUN_08270560");
int xacOpenTree(int source, int node, int key, short level, FXacTreeFilter filter, SXacReader *reader) __asm__("FUN_08270464");
int xacOpenVectorTree(int source, int node, SXacReader *reader, int key, short level) __asm__("FUN_082705ec");

int xacOpenVectorTree(int source, int node, SXacReader *reader, int key, short level)
{
    return xacOpenTree(source, node, key, level & 7, filterVector, reader);
}
