/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CGRouteNodeFinder {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c() __asm__("FUN_08d861bc");
    virtual void vf10() __asm__("FUN_08d861d0");
    virtual void vf14();
    virtual void vf18() __asm__("FUN_08d861e4");
    virtual void vf1c() __asm__("FUN_08d861f8");
    virtual void vf20();
    virtual void vf24() __asm__("FUN_08d8620c");
    virtual void vf28() __asm__("FUN_08d86220");

private:
    int m_4;
};

void CGRouteNodeFinder::vf0c()
{
    m_4++;
}

void CGRouteNodeFinder::vf10()
{
    m_4--;
}

void CGRouteNodeFinder::vf18()
{
    m_4++;
}

void CGRouteNodeFinder::vf1c()
{
    m_4--;
}

void CGRouteNodeFinder::vf24()
{
    m_4++;
}

void CGRouteNodeFinder::vf28()
{
    m_4--;
}
