/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class SData {
public:
    char m_unused0[16];
    int m_16;
};

class SData2 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void *copyMemory(SData *data, void *value, SData2 *object) __asm__("FUN_09367e34");

void *copyMemory(SData *data, void *value, SData2 *object)
{
    void *result = memcpy(data, value, 16);
    data->m_16 = object->m_0;
    return result;
}
