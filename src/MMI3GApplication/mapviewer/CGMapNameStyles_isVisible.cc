/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct SGMapNameShapeInfo {
    int m_0[3];
    unsigned m_priority;
};

class CGMapNameStyle {
public:
    virtual ~CGMapNameStyle();
    virtual void v2();
    virtual int isVisible();
};

class CGMapNameStyles {
public:
    CGMapNameStyle *style(const SGMapNameShapeInfo &info) __asm__("FUN_09268db4");

private:
    int m_0;
};

class CGMapNameCollection {
public:
    int isVisible(const SGMapNameShapeInfo &info) __asm__("FUN_0926e09c");

private:
    int m_0[255];
    unsigned m_minimumPriority;
    int m_1024[81];
    CGMapNameStyles m_styles;
};

int CGMapNameCollection::isVisible(const SGMapNameShapeInfo &info)
{
    int isVisible = 0;
    if (info.m_priority >= m_minimumPriority)
        isVisible = m_styles.style(info)->isVisible();
    return isVisible;
}
