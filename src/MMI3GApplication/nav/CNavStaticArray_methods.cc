/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSignVectorC1Ei=0x082c2638 _ZN15CLaneSetObject6C1Ev=0x082bf610 _ZN15CSignVectorBaseC2Ev=0x082c2614 _ZN15tIZManeuverDataC2Ev=0x082be244 _ZN16CManeuverDisplayC1Ev=0x082be354 _ZN18CRGWidgetCollectorC1Ev=0x082bf634 _ZN37CManeuverRecordBaseManeuverRecordBaseC2Ev=0x082be22c _ZN6SData4C1EP6SData5=0x082c001c _ZN6SData6C1EP5SData=0x082c0040 _ZTV11CSignVector=0x09467468 _ZTV16CManeuverDisplay=0x09460fdc */
#pragma interface

class SData;
class SData5;
class CNavByteArray6;
class SData2;
class SData3;

class CManeuverRecordBaseManeuverRecordBase {
public:
    CManeuverRecordBaseManeuverRecordBase();
    ~CManeuverRecordBaseManeuverRecordBase();
    virtual void vf00();
};

class tIZManeuverData {
public:
    tIZManeuverData();
    ~tIZManeuverData();

    char m_data0[1776];
};

class CManeuverDisplay : public CManeuverRecordBaseManeuverRecordBase, public tIZManeuverData {
public:
    CManeuverDisplay();

    int m_1780;
    int m_1784;
    int m_1788;
    int m_1792;
};

class CManeuverRecordObject2BaseMember {
public:
    CManeuverRecordObject2BaseMember *doUpdate(int value) __asm__("FUN_082becb8");
};

class CLaneSetObject6 {
public:
    CLaneSetObject6();
    ~CLaneSetObject6();

    char m_data0[88];
};

class CRGWidgetCollector {
public:
    CRGWidgetCollector();

    CLaneSetObject6 m_0;
    CLaneSetObject6 m_88;
};

class SData4 {
public:
    SData4(SData5 *);
    ~SData4();

    char m_data[4];
};

class SData6 {
public:
    SData6(SData *data);

    int m_0;
    int m_4;
    SData4 m_8;
};

class SData7 {
public:
    CNavByteArray6 *update(CNavByteArray6 *object2) __asm__("FUN_082c0060");

    char m_data[4];
};

class CLaneSetObject10Element {
public:
    CLaneSetObject10Element *doStore(SData2 *object) __asm__("FUN_082c0088");

    int m_0;
    int m_4;
    SData7 m_8;
};

class CSignVectorBase {
public:
    CSignVectorBase();
    ~CSignVectorBase();
    virtual void vf00();

    char m_unused4[260];
};

class CSignVector : public CSignVectorBase {
public:
    CSignVector(int value);

    short m_264;
};

class SData5 {
public:
    char m_data[4];
};

class SData {
public:
    int m_0;
    int m_4;
    SData5 m_8;
};

class CNavByteArray6 {
public:
    CNavByteArray6 &operator=(const CNavByteArray6 &other) __asm__("FUN_082bffa4");

    char m_unused0[12];
    int m_12;
};

class SData2 {
public:
    int m_0;
    int m_4;
    CNavByteArray6 m_8;
};

class SData8 {
public:
    char m_data0[28];
};

class SData9 {
public:
    char m_unused0[32916];
    SData8 m_32916;
    int m_32944;
    int m_32948;
};

class SData10 {
public:
    char m_unused0[132];
    int m_132;
    int m_136;
};

class SData11 {
public:
    char m_unused0[12];
    int m_12;
    int m_16;
    int m_20;
};

extern SData3 g_data __asm__("d_09cb7b44");
extern const char s_sPSignPostParseErrorFor[] __asm__("s_094676e4");

int set(CManeuverRecordObject2BaseMember *, int) __asm__("FUN_082bec84");
CNavByteArray6 *update(CNavByteArray6 *object, CNavByteArray6 *object2) __asm__("FUN_082c0060");
void navZeroInt5(SData8 *) __asm__("FUN_082c32a4");
void resetCalculator(SData9 *self) __asm__("FUN_082c32e8");
int rgTrace(SData3 *, const char *, int, int) __asm__("FUN_08e832b0");
void parseFailed(SData10 *self, int text) __asm__("FUN_082c3b44");
int takeFromPool(int, int) __asm__("FUN_082c3be4");
int allocate(int size, int pool, int extra) __asm__("FUN_082c3c10");
void resetPoint(SData11 *) __asm__("FUN_082c312c");
void clearPoint(SData11 *point) __asm__("FUN_082c44d4");

CManeuverDisplay::CManeuverDisplay()
    : m_1780(0), m_1784(0), m_1788(1), m_1792(-1)
{
}

CManeuverRecordObject2BaseMember *CManeuverRecordObject2BaseMember::doUpdate(int value)
{
    set(this, value);
    return this;
}

CRGWidgetCollector::CRGWidgetCollector()
{
}

SData6::SData6(SData *data)
    : m_0(data->m_0), m_4(data->m_4), m_8(&data->m_8)
{
}

CNavByteArray6 *update(CNavByteArray6 *object, CNavByteArray6 *object2)
{
    *object = *object2;
    object->m_12 = object2->m_12;
    return object;
}

CLaneSetObject10Element *CLaneSetObject10Element::doStore(SData2 *object)
{
    m_0 = object->m_0;
    m_4 = object->m_4;
    m_8.update(&object->m_8);
    return this;
}

CSignVector::CSignVector(int value)
    : m_264(value)
{
}

void resetCalculator(SData9 *self)
{
    navZeroInt5(&self->m_32916);
    self->m_32944 = 0;
    self->m_32948 = 0;
}

void parseFailed(SData10 *self, int text)
{
    self->m_136 = text;
    rgTrace(&g_data, s_sPSignPostParseErrorFor, text, self->m_132);
}

int allocate(int size, int pool, int extra)
{
    return takeFromPool(pool, size + extra);
}

void clearPoint(SData11 *point)
{
    resetPoint(point);
    point->m_12 = 0;
    point->m_16 = 0;
    point->m_20 = 0;
}
