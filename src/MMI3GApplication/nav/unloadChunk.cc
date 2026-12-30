/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

int unloadChunkParts(int, int, int) __asm__("FUN_08eb631c");
int unloadChunk(int chunk, int layer, int parts) __asm__("FUN_08ec4430");

int unloadChunk(int chunk, int layer, int parts)
{
    return unloadChunkParts(chunk, layer, parts);
}
