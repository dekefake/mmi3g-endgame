/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SData;
class SData2;
class SData3;
class SData4;
class SData5;
class CNavContainer;

class CNavTarget_26 {
public:
    CHBString *invoke(SData *data, SData2 *object, SData3 *object2, SData4 *object3, SData5 *object4) __asm__("FUN_08e34cf8");

    char m_unused0[4];
    CHBString m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CNavRISegmentInfoList {
public:
    int getContainer(int, CNavContainer &) __asm__("FUN_08e355bc");
    int getContainer2(CNavContainer *navContainer) __asm__("FUN_08e35610");
    int getContainer3(CNavContainer *navContainer) __asm__("FUN_08e356a0");
};

class SData {
public:
    CHBString m_0;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class SData4 {
public:
    int m_0;
};

class SData5 {
public:
    int m_0;
};

CHBString *CNavTarget_26::invoke(SData *data, SData2 *object, SData3 *object2, SData4 *object3, SData5 *object4)
{
    CHBString *text = &(data->m_0 = m_4);
    object->m_0 = m_8;
    object2->m_0 = m_12;
    object3->m_0 = m_16;
    object4->m_0 = m_20;
    return text;
}

int CNavRISegmentInfoList::getContainer2(CNavContainer *navContainer)
{
    return getContainer(36, *navContainer);
}

int CNavRISegmentInfoList::getContainer3(CNavContainer *navContainer)
{
    return getContainer(35, *navContainer);
}
