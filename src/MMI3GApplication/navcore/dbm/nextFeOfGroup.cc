/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" char *dbmAreaHeader() __asm__("FUN_08eb3aa4");

struct SAreaIterator {
    int m_index;
};

int nextFeOfGroup(SAreaIterator *iterator) __asm__("FUN_08278534");
int nextFeOfGroup(SAreaIterator *iterator)
{
    if (!iterator || iterator->m_index < 0)
        return -1;
    iterator->m_index++;
    char *base = dbmAreaHeader();
    int offset = iterator->m_index * 2;
    short value = (short)((base[offset + 24] << 8) | (unsigned char)base[offset + 25]);
    if (value == -1)
        iterator->m_index = -1;
    return value;
}
