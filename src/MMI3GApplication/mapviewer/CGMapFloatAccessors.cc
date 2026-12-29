/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: __fpscr_values=0x09a61230 */

class IMapScaleProvider {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual float getScale();
    virtual float mapScale(float v);
};

class CGMapScaleClient {
public:
    float queryCurrentScale() __asm__("FUN_092d4798");
    float queryMappedScale(float value) __asm__("FUN_092d47c4");
private:
    char m_pad0[0x214];
    IMapScaleProvider *m_mapper;
    int m_pad218;
    IMapScaleProvider *m_getter;
};
float CGMapScaleClient::queryCurrentScale()
{
    IMapScaleProvider *p = m_getter;
    if (!p)
        return 0.0f;
    return p->getScale();
}
float CGMapScaleClient::queryMappedScale(float value)
{
    IMapScaleProvider *p = m_mapper;
    if (!p)
        return value;
    return p->mapScale(value);
}

struct SMapMetricEntry {
    int m_count;
    int m_flags;
    float m_weight;
    void reset() __asm__("FUN_0931b208");
    void resetInvalid() __asm__("FUN_09362724");
};
void SMapMetricEntry::reset()
{
    m_count = 0;
    m_flags = 0;
    m_weight = 0.0f;
}
void SMapMetricEntry::resetInvalid()
{
    m_count = -1;
    m_flags = 0;
    m_weight = 0.0f;
}

short mapTableDoubleToShort(const double *table, int index) __asm__("FUN_09355538");
short mapTableDoubleToShort(const double *table, int index)
{
    return (short)table[index];
}
short mapTableByteIdxToShort(const unsigned char *indices, int index, const double *table) __asm__("FUN_0935565c");
short mapTableByteIdxToShort(const unsigned char *indices, int index, const double *table)
{
    return (short)table[indices[index]];
}
short mapTableUShortIdxToShort(const unsigned short *indices, int index, const double *table) __asm__("FUN_0935579c");
short mapTableUShortIdxToShort(const unsigned short *indices, int index, const double *table)
{
    return (short)table[indices[index]];
}
unsigned short mapTableDoubleToUShort(const double *table, int index) __asm__("FUN_093559e0");
unsigned short mapTableDoubleToUShort(const double *table, int index)
{
    return (unsigned short)table[index];
}
unsigned short mapTableByteIdxToUShort(const unsigned char *indices, int index, const double *table) __asm__("FUN_09355b14");
unsigned short mapTableByteIdxToUShort(const unsigned char *indices, int index, const double *table)
{
    return (unsigned short)table[indices[index]];
}
unsigned short mapTableUShortIdxToUShort(const unsigned short *indices, int index, const double *table) __asm__("FUN_09355c64");
unsigned short mapTableUShortIdxToUShort(const unsigned short *indices, int index, const double *table)
{
    return (unsigned short)table[indices[index]];
}

extern char g_mapAngleFilterVtable[] __asm__("d_09a17098");
class CGMapAngleFilter {
public:
    void initBase() __asm__("FUN_0935f714");
    void updateState() __asm__("FUN_0935f46c");
    void construct() __asm__("FUN_0935f3f0");
    void setAngle(float angle) __asm__("FUN_0935f634");
private:
    char *m_vtable;
    int m_pad4;
    float m_angle;
    char m_pad12[8];
    float m_threshold;
};
void CGMapAngleFilter::construct()
{
    initBase();
    m_vtable = g_mapAngleFilterVtable;
    m_threshold = 0.0f;
}
void CGMapAngleFilter::setAngle(float angle)
{
    m_angle = angle;
    updateState();
}

double mapSqrtDouble(double v) __asm__("FUN_08048dcc");
double mapMatrixCol0Norm(const double *m) __asm__("FUN_092cfc54");
double mapMatrixCol0Norm(const double *m)
{
    return mapSqrtDouble(m[0] * m[0] + m[3] * m[3]);
}
double mapMatrixCol1Norm(const double *m) __asm__("FUN_092cfc7c");
double mapMatrixCol1Norm(const double *m)
{
    return mapSqrtDouble(m[1] * m[1] + m[4] * m[4]);
}

struct CGMapVec2f {
    float x;
    float y;
    CGMapVec2f() {}
    CGMapVec2f(float a, float b) : x(a), y(b) {}
    CGMapVec2f(const CGMapVec2f &o) : x(o.x), y(o.y) {}
    CGMapVec2f operator-() const __asm__("FUN_09275e10");
    CGMapVec2f &operator+=(const CGMapVec2f &o) __asm__("FUN_09275ed0");
};
CGMapVec2f CGMapVec2f::operator-() const
{
    return CGMapVec2f(-x, -y);
}
CGMapVec2f &CGMapVec2f::operator+=(const CGMapVec2f &o)
{
    x += o.x;
    y += o.y;
    return *this;
}

void signalMapStatEvent(char *cond, int value) __asm__("FUN_0804992c");
struct SMapStatState {
    char m_pad0[100];
    int m_slotIndex;
};
class CGMapStatCounters {
public:
    void incrementPrimary() __asm__("FUN_09264578");
    void incrementSecondary() __asm__("FUN_092645ac");
private:
    char m_pad0[8];
    SMapStatState *m_state;
    char m_pad12[0x104];
    char m_eventPrimary[4];
    char m_eventSecondary[4];
    char m_pad118[0x60];
    int *m_counters;
};
void CGMapStatCounters::incrementPrimary()
{
    int *counters = m_counters;
    int idx = m_state->m_slotIndex;
    counters[idx + 16]++;
    signalMapStatEvent(m_eventPrimary, 1);
}
void CGMapStatCounters::incrementSecondary()
{
    int *counters = m_counters;
    int idx = m_state->m_slotIndex;
    counters[idx + 20]++;
    signalMapStatEvent(m_eventSecondary, 1);
}

void *findMapRegistryItem(void *key) __asm__("FUN_09244a18");
int getMapRegistryItemValue(void *item) __asm__("FUN_09243044");
int lookupMapRegistryValue(void *key) __asm__("FUN_09243188");
int lookupMapRegistryValue(void *key)
{
    int result = 0;
    void *item = findMapRegistryItem(key);
    if (item)
        result = getMapRegistryItemValue(item);
    return result;
}

extern char g_mapBoundsVtable[] __asm__("s_099fa734");
extern const int g_mapCoordLimit __asm__("d_098336f0");
struct CGMapBoundingLimits {
    char *m_vtable;
    int m_minX;
    int m_minY;
    int m_maxX;
    int m_maxY;
    void reset() __asm__("FUN_09267b1c");
};
void CGMapBoundingLimits::reset()
{
    m_vtable = g_mapBoundsVtable;
    m_minX = g_mapCoordLimit;
    m_minY = g_mapCoordLimit;
    m_maxX = -g_mapCoordLimit;
    m_maxY = -g_mapCoordLimit;
}
