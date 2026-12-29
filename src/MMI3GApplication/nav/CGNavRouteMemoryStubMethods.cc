/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavRouteInfoVector {
public:
    CGNavRouteInfoVector &operator=(const CGNavRouteInfoVector &other) __asm__("FUN_0817d378");

    int m_0;
};

class CGNavRouteMemoryStub {
public:
    void notify(unsigned id) __asm__("FUN_0817d3b8");
    void setInfoVector(const CGNavRouteInfoVector &infos) __asm__("FUN_0817d658");

private:
    int m_0[30];
    CGNavRouteInfoVector m_120;
};

void CGNavRouteMemoryStub::setInfoVector(const CGNavRouteInfoVector &infos)
{
    m_120 = infos;
    notify(-1073741824);
}
