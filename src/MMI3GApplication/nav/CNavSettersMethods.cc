/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
class CCrossingEntry;
class CCrossingParts;
class CRoundaboutData;
class CRoundaboutDataEntry;
class CRoutePlan;
class CRoutePlanEntry;

class CCrossingEntry {
public:
    int m_0[14];
};

class CCrossingParts {
public:
    void append(const CCrossingEntry &entry) __asm__("FUN_082947ec");

    int m_0;
    CCrossingEntry m_4[1];
    int m_60[154];
    unsigned m_676;
};

class CRoundaboutDataEntry {
public:
    int m_0[4];
};

class CRoundaboutData {
public:
    void update(CRoundaboutDataEntry *roundaboutDataEntry) __asm__("FUN_082c8de0");

    int m_0;
    CRoundaboutDataEntry m_4[1];
    int m_20[76];
    unsigned m_324;
};

class CRoutePlanEntry {
public:
    int m_0[7];
};

class CRoutePlan {
public:
    void update(CRoutePlanEntry *routePlanEntry) __asm__("FUN_082e7458");

    int m_0;
    CRoutePlanEntry m_4[1];
    int m_32[105];
    unsigned m_452;
};

void CCrossingParts::append(const CCrossingEntry &entry)
{
    if (m_676 <= 11) {
        m_4[m_676] = entry;
        m_676++;
    }
}

void CRoundaboutData::update(CRoundaboutDataEntry *roundaboutDataEntry)
{
    if (m_324 <= 19) {
        m_4[m_324] = *roundaboutDataEntry;
        m_324++;
    }
}

void CRoutePlan::update(CRoutePlanEntry *routePlanEntry)
{
    if (m_452 <= 15) {
        m_4[m_452] = *routePlanEntry;
        m_452++;
    }
}
