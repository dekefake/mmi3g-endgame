/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData4C1EP6SData2P6SData3=0x08cf68bc _ZN9CHBStringC1ERKS_=0x08078b38 glOrthof=0x0804a614 */
#include "CHBString.h"

class SData;
class SData5;
class SData2;
class SData3;

class CGGMemTracker {
public:
    SData *addTexture(int texture) __asm__("FUN_08cf64c4");
    SData *setBuffer(int buffer) __asm__("FUN_08cf65b8");

    char m_unused0[12];
    int m_12;
};

class SData4 {
public:
    SData4(SData2 *object, SData3 *object2);

    CHBString m_0;
    int m_4;
    int m_8;
};

class SData {
public:
    SData5 *m_0;
};

class SData5 {
public:
    char m_unused0[28];
    int m_28;
    int m_32;
};

class SData2 {
public:
    CHBString m_0;
    int m_4;
};

class SData3 {
public:
    int m_0;
};

extern "C" {
int glOrthof();
}

SData *hbThreadSlot(int) __asm__("FUN_08080f34");
void setOrthogonalProjection(int left, int right, int bottom, int top, int near, int far) __asm__("FUN_08cf927c");

SData *CGGMemTracker::addTexture(int texture)
{
    SData *data = hbThreadSlot(m_12);
    data->m_0->m_28 = texture;
    return data;
}

SData *CGGMemTracker::setBuffer(int buffer)
{
    SData *data = hbThreadSlot(m_12);
    data->m_0->m_32 = buffer;
    return data;
}

SData4::SData4(SData2 *object, SData3 *object2)
    : m_0(object->m_0), m_4(object->m_4), m_8(object2->m_0)
{
}

void setOrthogonalProjection(int left, int right, int bottom, int top, int near, int far)
{
    glOrthof();
}
