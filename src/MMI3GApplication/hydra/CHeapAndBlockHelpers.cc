/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: memcpy=0x08049910 _ZN11CHeapObject7isInUseEv=0x080b72d0 */
#include "CBlockIterator.h"
#include "CGLoaderRequests.h"
#include "CHeapManagement.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

struct SGRectBounds {
    int m_0[5];
    int m_left;
    int m_bottom;
    int m_right;
    int m_top;

    int isInside(int x, int y) const __asm__("FUN_0924d6f4");
    int isOnBorder(int x, int y) const __asm__("FUN_0924d714");
};

struct CGLoaderAccess {
    char m_0[32];
    CGResource *m_resources[16];

    CGResource *getResource(unsigned index) __asm__("FUN_092463cc");
};

int readNameType(const char **name) __asm__("FUN_09250484");
void readBlockPoint16(CBlockIterator *it, int *x, int *y) __asm__("FUN_092517a8");
void readBlockPoint32(CBlockIterator *it, unsigned *x, unsigned *y) __asm__("FUN_09251810");

void CBlockIterator::read(void *data, unsigned size)
{
    if ((m_data == 0 || data == 0) != 0)
        return;
    memcpy(data, m_data, size);
    m_data += size;
    m_size -= size;
}

int CHeapObject::isInUse()
{
    return m_softLocks != 0;
}

void *CHeapObject::operator new(unsigned size, CHeapManagement *management, unsigned dataSize)
{
    CHeapObject *object = management->allocate(size + dataSize, 1);
    if (object)
        object->m_management = management;
    else
        management->report(size + dataSize);
    return object;
}

CGResource *CGLoaderAccess::getResource(unsigned index)
{
    if (index > 15)
        return 0;
    return m_resources[index];
}

int SGRectBounds::isInside(int x, int y) const
{
    return x >= m_left && x < m_right && y >= m_bottom && y < m_top;
}

int SGRectBounds::isOnBorder(int x, int y) const
{
    return x <= m_left || x >= m_right || y <= m_bottom || y >= m_top;
}

int readNameType(const char **name)
{
    const char *p = *name;
    char c = p[0];
    int type = 0;
    if (c && p[1] == static_cast<char>(0xA7)) {
        *name = p + 2;
        type = c;
    }
    return type;
}

void readBlockPoint16(CBlockIterator *it, int *x, int *y)
{
    *x = it->readUInt16();
    *y = it->readUInt16();
}

void readBlockPoint32(CBlockIterator *it, unsigned *x, unsigned *y)
{
    *x = it->readUInt32();
    *y = it->readUInt32();
}
