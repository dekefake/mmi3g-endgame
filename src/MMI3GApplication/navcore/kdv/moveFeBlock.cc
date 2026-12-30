/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10moveMemoryPvPKv=0x08eaec54 _Z11moveFeBlockPvPKv=0x08ec79c4 _Z11openFeBlockv=0x08eaae08 */
int openFeBlock();
int moveMemory(void *to, const void *from);

int moveFeBlock(void *to, const void *from)
{
    openFeBlock();
    int result = moveMemory(to, from);
    openFeBlock();
    return result;
}
