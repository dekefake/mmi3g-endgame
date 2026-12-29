/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Buffers {
    int m_0[9];
    int *m_text;
    int m_textSize;
    int m_count;
    int **m_starts;
    int **m_ends;
};

void *nfAlloc(int size) __asm__("FUN_08b04b38");
void buffersClear(struct Buffers *buffers) __asm__("FUN_08b463cc");
int buffersAllocate(struct Buffers *buffers) __asm__("FUN_08b46418");

int buffersAllocate(struct Buffers *buffers)
{
    buffers->m_text = nfAlloc(buffers->m_textSize);
    buffers->m_ends = nfAlloc(buffers->m_count * 4);
    buffers->m_starts = nfAlloc(buffers->m_count * 4);
    if (!buffers->m_text || !buffers->m_ends || !buffers->m_starts) {
        buffersClear(buffers);
        return 0;
    }
    buffers->m_textSize = 0;
    buffers->m_count = 0;
    return 1;
}
