/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNavRoadSegmentsC1Ev=0x08164f3c */

class CHBObject;

class CGNavConfiguration {
public:
    static CHBObject *instance() __asm__("FUN_0818228c");
};

class CHBObject {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int v2() = 0;
};

class CNavRoadSegments {
public:
    CNavRoadSegments();
    void init() __asm__("FUN_08164f3c");

private:
    int m_0[11];
    signed char m_44;
};

void constructRequests(CNavRoadSegments *requests) __asm__("FUN_08164f0c");

void CNavRoadSegments::init()
{
    constructRequests(this);
    m_44 = CGNavConfiguration::instance()->v2();
}
