/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCdmFileHandleObject;
class CGMapNameElementStyle;
class CGMapNameElementStyleItem;
class CManeuverRouteList;
class CManeuverRouteLists;
class CNavOptionValues;
class CNdlLoader;
class CPoiOnRouteCalculator;
class CPoiOnRouteCalculatorList;
class CRouteOption;
class CSISAdaptor;
class CSISAdaptorState;
class SotWayPoint;

class CCdmFileHandleObject {
public:
    static int value(int value) __asm__("FUN_08ebdc80");
};

class CGMapNameElementStyle {
public:
    int lineWidth() const __asm__("FUN_09269a46");

    int m_0[6];
    CGMapNameElementStyleItem *m_24;
};

class CGMapNameElementStyleItem {
public:
    int m_0;
    unsigned m_4;
    int m_8[5];
    unsigned m_28;
};

class CManeuverRouteList {
public:
    int m_0[1008];
};

class CManeuverRouteLists {
public:
    CManeuverRouteList *previous() __asm__("FUN_0821f526");

    CManeuverRouteList m_0[2];
    int m_8064;
};

class CNavOptionValues {
public:
    int &operator[](int option) __asm__("FUN_0829aa90");

    int m_0[23];
    int m_92[9];
};

class CNdlLoader {
public:
    static int bits(int value, int alignment) __asm__("FUN_082360f4");
};

class CPoiOnRouteCalculatorList {
public:
    int m_0[5161];
};

class CPoiOnRouteCalculator {
public:
    CPoiOnRouteCalculatorList *previous() __asm__("FUN_0821bfd0");

    CPoiOnRouteCalculatorList m_0[2];
    int m_41288;
};

class CRouteOption {
public:
    int flag() __asm__("FUN_0829b408");

    char m_0[2];
    signed char m_2;
};

class CSISAdaptor {
public:
    int value() __asm__("FUN_08ea1f20");
};

class CSISAdaptorState {
public:
    int m_0[13];
    int m_52;
};

class SotWayPoint {
public:
    int isLengthReduced() const __asm__("FUN_08f3f26c");

    int m_0[5];
    short m_20;
};

extern short s_fileHandleValue __asm__("d_09a5be90");
extern CSISAdaptorState sisAdaptorState __asm__("d_09874a68");
extern int unknownOptionValue __asm__("d_09a32d48");

CPoiOnRouteCalculatorList *CPoiOnRouteCalculator::previous()
{
    return m_41288 ? &m_0[0] : &m_0[1];
}

CManeuverRouteList *CManeuverRouteLists::previous()
{
    return m_8064 ? &m_0[0] : &m_0[1];
}

int CNdlLoader::bits(int value, int alignment)
{
    return (value + alignment - 1) & -alignment;
}

int &CNavOptionValues::operator[](int option)
{
    unsigned index = option - 1;
    if (index > 8)
        return unknownOptionValue;
    return m_92[index];
}

int CRouteOption::flag()
{
    return ((unsigned char)m_2 >> 1) & 1;
}

int CSISAdaptor::value()
{
    return sisAdaptorState.m_52;
}

int CCdmFileHandleObject::value(int value)
{
    int result = s_fileHandleValue;
    if (!result)
        result = value;
    return result;
}

int SotWayPoint::isLengthReduced() const
{
    return ((unsigned char)m_20 >> 1) & 1;
}

int CGMapNameElementStyle::lineWidth() const
{
    unsigned width = 0;
    if (m_24) {
        width = m_24->m_4;
        if (m_24->m_28 > width)
            width = m_24->m_28;
    }
    return width;
}
