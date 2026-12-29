/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class SData2 {
public:
    char m_unused0[4];
    char m_4[100];
    char m_104[100];
};

class SData {
public:
    char m_unused0[4];
    char m_4[144];
    char m_148[144];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void *copyMemory(SData2 *object) __asm__("FUN_0937ae70");
void *copyMemory2(SData *data) __asm__("FUN_0937e2dc");

void *copyMemory(SData2 *object)
{
    return memcpy(object->m_104, object->m_4, 100);
}

void *copyMemory2(SData *data)
{
    return memcpy(data->m_148, data->m_4, 144);
}
