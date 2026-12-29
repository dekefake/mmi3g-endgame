/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class SData2 {
public:
    char m_unused0[716];
    char m_716[16];
};

class SData {
public:
    char m_unused0[708];
    char m_708[16];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void navSubListPutA(SData2 *object, void *value) __asm__("FUN_082bd2e4");
void navSubListPutB(SData *data, void *value) __asm__("FUN_082bedf0");

void navSubListPutA(SData2 *object, void *value)
{
    memcpy(object->m_716, value, 16);
}

void navSubListPutB(SData *data, void *value)
{
    memcpy(data->m_708, value, 16);
}
