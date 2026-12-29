/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class SData {
public:
    char m_unused0[8];
    char m_8[16];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void *copyMemory(SData *data, void *value) __asm__("FUN_0835942c");

void *copyMemory(SData *data, void *value)
{
    return memcpy(data->m_8, value, 16);
}
