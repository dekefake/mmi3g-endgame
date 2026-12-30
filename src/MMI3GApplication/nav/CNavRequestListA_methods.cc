/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CGNavPersistentLastDestinationsC1EiRK9CHBStringP6SData2=0x0814d5fc _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV31CGNavPersistentLastDestinations=0x093fbd98 */
#include "CHBString.h"

class SData2;
class CNavRequestListA;
class CHBInputStream;
class CNavPayloadListG;
class CMostStream;

class CGNavPersistentLastDestinations {
public:
    CGNavPersistentLastDestinations(int value, const CHBString &text, SData2 *object);
    virtual void vf00();

    int m_4;
    CHBString m_8;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(CGNavPersistentLastDestinations *);
};

class SData3 {
public:
    char m_unused0[4];
    CNavRequestListA *m_4;
};

class CNavRequestListA {
public:
    int update(CHBInputStream &) __asm__("FUN_0814ef20");
};

class SData {
public:
    char m_unused0[4];
    CNavPayloadListG *m_4;
};

class CNavPayloadListG {
public:
    int update2(CMostStream &) __asm__("FUN_0814f014");
};

int query(SData3 *object, CHBInputStream *stream) __asm__("FUN_0814ef94");
int query2(SData *data, CMostStream *mostStream) __asm__("FUN_0814f07c");

CGNavPersistentLastDestinations::CGNavPersistentLastDestinations(int value, const CHBString &text, SData2 *object)
    : m_4(value), m_8(text)
{
    object->vf10(this);
}

int query(SData3 *object, CHBInputStream *stream)
{
    object->m_4->update(*stream);
    return 1;
}

int query2(SData *data, CMostStream *mostStream)
{
    data->m_4->update2(*mostStream);
    return 1;
}
