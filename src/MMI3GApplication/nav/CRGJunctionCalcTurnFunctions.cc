/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CManeuverTextsBase {
public:
    CManeuverTextsBase &operator=(const CManeuverTextsBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    short m_value;
    signed char m_flag;
};

class CManeuverTexts : public CManeuverTextsBase {
public:
    CManeuverTexts &set(CManeuverTexts &maneuverTexts) __asm__("FUN_0828b14c");

    signed char m_flag2;
    int m_value2;
    int m_value3;
    int m_value4;
};

class CRoutePlan {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(int, int);
    unsigned laneCount() __asm__("FUN_082e74f8");
};

class SLaneChoice : public CRoutePlan {
public:
};

class TStaticBits8 {
public:
    unsigned size() __asm__("FUN_082ec714");

    int m_pad;
    signed char m_flag;
};

class CRouteLaneIndices {
public:
    void fill(const signed char &value) __asm__("FUN_082ef854");

    int m_pad;
    signed char m_flag;
};

class CRGJunctionMapData {
public:
    int m_pad;
    int m_value;
};

class CRGJunctionCalcTurnData {
public:
    int m_pad;
    signed char m_flag;
};

unsigned keyCapacity2(void *) __asm__("FUN_082c8bde");
int handle2(CRGJunctionCalcTurnData *) __asm__("FUN_082ecd50");
int laneCount(const void *) __asm__("FUN_082ef842");
void keyCapacity(CRGJunctionMapData *rgJunctionMapData, const int &value) __asm__("FUN_082c8bf0");
void reverseSets(SLaneChoice *laneChoice) __asm__("FUN_082e94b8");
void size(TStaticBits8 *tStaticBits8, const signed char &value) __asm__("FUN_082ecbe4");
void handle(CRGJunctionCalcTurnData *rgJunctionCalcTurnData, const signed char &value) __asm__("FUN_082ecd60");

CManeuverTexts &CManeuverTexts::set(CManeuverTexts &maneuverTexts)
{
    if (this != &maneuverTexts) {
        CManeuverTextsBase::operator=(maneuverTexts);
        m_flag2 = maneuverTexts.m_flag2;
        m_value2 = maneuverTexts.m_value2;
        m_value3 = 0;
        m_value4 = 0;
    }
    return *this;
}

void keyCapacity(CRGJunctionMapData *rgJunctionMapData, const int &value)
{
    int *result = &rgJunctionMapData->m_value;
    for (unsigned i = 0; i < keyCapacity2(rgJunctionMapData); i++)
        *result++ = value;
}

void reverseSets(SLaneChoice *laneChoice)
{
    for (unsigned i = 0; i < ((unsigned)laneChoice->laneCount() >> 1); i++)
        laneChoice->v2(i, laneChoice->laneCount() - i - 1);
}

void size(TStaticBits8 *tStaticBits8, const signed char &value)
{
    signed char *result = &tStaticBits8->m_flag;
    for (unsigned i = 0; i < tStaticBits8->size(); i++)
        *result++ = value;
}

void handle(CRGJunctionCalcTurnData *rgJunctionCalcTurnData, const signed char &value)
{
    signed char *result = &rgJunctionCalcTurnData->m_flag;
    for (unsigned i = 0; i < handle2(rgJunctionCalcTurnData); i++)
        *result++ = value;
}

void CRouteLaneIndices::fill(const signed char &value)
{
    signed char *result = &m_flag;
    for (unsigned i = 0; i < laneCount(this); i++)
        *result++ = value;
}

unsigned TStaticBits8::size()
{
    return 8;
}
