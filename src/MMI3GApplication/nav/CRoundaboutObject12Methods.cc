/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGLaneChoice;
class CRoutePlan;

class CRGLaneRecommendation {
public:
    int recommend(CRGLaneChoice *choice, void *route) __asm__("FUN_082ef494");

    int m_0;
};

class CRGLaneEntryDefault : public CRGLaneRecommendation {
public:
    int recommend(CRGLaneChoice *choice, void *route) __asm__("FUN_082eee80");
};

class CRoutePlanDriver {
public:
    int drive(CRoutePlan &plan, int event, int &distance) __asm__("FUN_082f0a38");

    int m_0;
};

class CRGLaneExitDefault : public CRoutePlanDriver {
public:
    int drive(CRoutePlan &plan, int event, int &distance) __asm__("FUN_082f03c4");
};

class CRGOptionReader {
public:
    void vf10() __asm__("FUN_082d2038");
};

class SRoundaboutObject12Data {
public:
    int m_0;
};

class CRoundaboutObject12 {
public:
    SRoundaboutObject12Data *vf14() __asm__("FUN_082d1bea");

    int m_0[447];
    SRoundaboutObject12Data m_1788;
};

class CRoundaboutObject20 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082e977c");
    void vf14() __asm__("FUN_082e9790");
};

class CRoundaboutObject21 {
public:
    void vf14() __asm__("FUN_082e9858");
    const char *getName() const __asm__("FUN_082e9980");
};

class CRoundaboutObject24 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f0c5c");
    void vf24() __asm__("FUN_082f0c70");
};

class CRoundaboutObject25 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f0dd4");
    void vf20() __asm__("FUN_082f0de8");
};

class CRoundaboutObject26 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f0fa0");
    void vf18() __asm__("FUN_082f0fb4");
};

class CRoundaboutObject27 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f1128");
    void vf28() __asm__("FUN_082f113c");
};

class CRoundaboutObject28 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f1284");
    void vf1c() __asm__("FUN_082f1298");
};

class CRoundaboutObject29 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f1428");
    void vf2c() __asm__("FUN_082f143c");
};

class CRoundaboutObject30 {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    const char *getName() const __asm__("FUN_082f15c8");
    void vf30() __asm__("FUN_082f15dc");
};

class CRoundaboutObject4 {
public:
    void vf18() __asm__("FUN_082cc8ac");

    int m_0[5];
    signed char m_20;
};

extern const char textWait4StartGuidance[] __asm__("s_0947b5f4");
extern const char textInit[] __asm__("s_0947b698");
extern const char textMatchPosition[] __asm__("s_0947c100");
extern const char textStartScout[] __asm__("s_0947c1a4");
extern const char textCheck4FullScoutNet[] __asm__("s_0947c278");
extern const char textStartMultiDestScout[] __asm__("s_0947c354");
extern const char textLoadFullScoutNet[] __asm__("s_0947c404");
extern const char textLoadCorridor[] __asm__("s_0947c4c4");
extern const char textSatisfied[] __asm__("s_0947c57c");

void CRoundaboutObject4::vf18()
{
    m_20 = 0;
}

SRoundaboutObject12Data *CRoundaboutObject12::vf14()
{
    return &m_1788;
}

void CRGOptionReader::vf10()
{
}

const char *CRoundaboutObject20::getName() const
{
    return textWait4StartGuidance;
}

void CRoundaboutObject20::vf14()
{
    vf0c();
}

void CRoundaboutObject21::vf14()
{
}

const char *CRoundaboutObject21::getName() const
{
    return textInit;
}

int CRGLaneEntryDefault::recommend(CRGLaneChoice *choice, void *route)
{
    return CRGLaneRecommendation::recommend(choice, route);
}

int CRGLaneExitDefault::drive(CRoutePlan &plan, int event, int &distance)
{
    return CRoutePlanDriver::drive(plan, event, distance);
}

const char *CRoundaboutObject24::getName() const
{
    return textMatchPosition;
}

void CRoundaboutObject24::vf24()
{
    vf0c();
}

const char *CRoundaboutObject25::getName() const
{
    return textStartScout;
}

void CRoundaboutObject25::vf20()
{
    vf0c();
}

const char *CRoundaboutObject26::getName() const
{
    return textCheck4FullScoutNet;
}

void CRoundaboutObject26::vf18()
{
    vf0c();
}

const char *CRoundaboutObject27::getName() const
{
    return textStartMultiDestScout;
}

void CRoundaboutObject27::vf28()
{
    vf0c();
}

const char *CRoundaboutObject28::getName() const
{
    return textLoadFullScoutNet;
}

void CRoundaboutObject28::vf1c()
{
    vf0c();
}

const char *CRoundaboutObject29::getName() const
{
    return textLoadCorridor;
}

void CRoundaboutObject29::vf2c()
{
    vf0c();
}

const char *CRoundaboutObject30::getName() const
{
    return textSatisfied;
}

void CRoundaboutObject30::vf30()
{
    vf0c();
}
