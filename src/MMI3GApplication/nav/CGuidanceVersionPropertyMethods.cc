/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CGuidanceVersionProperty {
public:
    unsigned char version() __asm__("FUN_08e16da8");

    int m_0[83];
    CHBParaTag m_version;
};

class CNavExDeviationCalculateFunction {
public:
    unsigned char routeHandle() __asm__("FUN_08e0137c");

    int m_0[89];
    CHBParaTag m_routeHandle;
};

class CNavExDeviationSegmentsFunction {
public:
    unsigned char routeHandle() __asm__("FUN_08e01688");

    int m_0[89];
    CHBParaTag m_routeHandle;
};

class CNavExSelectionCriteriaDescriptionFunction {
public:
    unsigned char language() __asm__("FUN_08dfca40");

    int m_0[95];
    CHBParaTag m_language;
};

class CNavExWaypointListFunction {
public:
    unsigned char sorting() __asm__("FUN_08e0bc58");

    int m_0[101];
    CHBParaTag m_sorting;
};

class CNavExWaypointSearchFunction {
public:
    unsigned char sorting() __asm__("FUN_08e0c30c");

    int m_0[101];
    CHBParaTag m_sorting;
};

unsigned char CNavExSelectionCriteriaDescriptionFunction::language()
{
    return m_language.currentValue();
}

unsigned char CNavExDeviationCalculateFunction::routeHandle()
{
    return m_routeHandle.currentValue();
}

unsigned char CNavExDeviationSegmentsFunction::routeHandle()
{
    return m_routeHandle.currentValue();
}

unsigned char CNavExWaypointListFunction::sorting()
{
    return m_sorting.currentValue();
}

unsigned char CNavExWaypointSearchFunction::sorting()
{
    return m_sorting.currentValue();
}

unsigned char CGuidanceVersionProperty::version()
{
    return m_version.currentValue();
}
