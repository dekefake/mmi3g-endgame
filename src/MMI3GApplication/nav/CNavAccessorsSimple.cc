/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNodeIds;
class CRoundaboutObject3;
class CRoundaboutObject3Element;
class CRoutePlan;
class CRoutePlanElement;
class SOrderedField;
class SOrderedFieldElement;
class SSpan;
class SotAcdSign;
class SotWayPoint;

class CNodeIds {
public:
    const int &operator[](unsigned index) const __asm__("FUN_0820eb52");

    int m_0;
    int m_4[1];
};

class SOrderedFieldElement {
public:
    int m_0[5];
};

class SOrderedField {
public:
    SOrderedFieldElement *at(int value) __asm__("FUN_082c328c");

    int m_0[4];
    SOrderedFieldElement m_16[1];
};

class SSpan {
public:
    SSpan *value(SSpan *other) __asm__("FUN_082c44f8");

    int m_0;
};

class CRoutePlanElement {
public:
    int m_0[37];
};

class CRoutePlan {
public:
    CRoutePlanElement *at(int value) __asm__("FUN_082e74ac");

    int m_0;
    CRoutePlanElement m_4[1];
};

class CRoundaboutObject3Element {
public:
    int m_0[3];
};

class CRoundaboutObject3 {
public:
    CRoundaboutObject3Element *at(int value) __asm__("FUN_082edf5c");

    int m_0;
    CRoundaboutObject3Element m_4[1];
};

class SotWayPoint {
public:
    int isExtracted() const __asm__("FUN_08f381f8");
    int isOnRoad() const __asm__("FUN_08f393f0");
    int isOffRoad() const __asm__("FUN_08f3940a");

    int m_0[5];
    unsigned short m_20;
};

class SotAcdSign {
public:
    int firstDigit() const __asm__("FUN_08f43a80");
    int lastDigit() const __asm__("FUN_08f43a9a");

    int m_0[7];
    char m_28;
    unsigned char m_29;
    unsigned char m_30;
};

const int &CNodeIds::operator[](unsigned index) const
{
    return m_4[index];
}

SOrderedFieldElement *SOrderedField::at(int value)
{
    return &m_16[value];
}

SSpan *SSpan::value(SSpan *other)
{
    return other->m_0 >= m_0 ? other : this;
}

CRoutePlanElement *CRoutePlan::at(int value)
{
    return &m_4[value];
}

CRoundaboutObject3Element *CRoundaboutObject3::at(int value)
{
    return &m_4[value];
}

int SotWayPoint::isExtracted() const
{
    return ((unsigned)m_20 >> 7) & 1;
}

int SotWayPoint::isOnRoad() const
{
    return ((unsigned)m_20 >> 5) & 1;
}

int SotWayPoint::isOffRoad() const
{
    return ((unsigned)m_20 >> 6) & 1;
}

int SotAcdSign::firstDigit() const
{
    return (unsigned char)((unsigned)m_29 >> 5);
}

int SotAcdSign::lastDigit() const
{
    return (unsigned char)((unsigned)m_30 >> 5);
}
