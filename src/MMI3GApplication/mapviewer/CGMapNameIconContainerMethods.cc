/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapNameIcon;
class CGMapStylePOI;
class SMapNameIconContainerEntry;

class CMapNameIconContainerData {
public:
    SMapNameIconContainerEntry &iconAt(int index) __asm__("FUN_0929c214");

    int m_0;
};

class CGMapNameIconContainer {
public:
    unsigned serial() const __asm__("FUN_0929c050");
    void setStyle(CGMapStylePOI *style) __asm__("FUN_0929c0d0");
    CGMapNameIcon *iconAt(int index) __asm__("FUN_0929c24c");

private:
    int m_0[26];
    CGMapStylePOI *m_style;
    int m_108[4];
    CMapNameIconContainerData m_124;
    int m_128[14];
    unsigned m_serial;
};

class SMapNameIconContainerEntry {
public:
    int m_0[11];
    CGMapNameIcon *m_44;
};

unsigned CGMapNameIconContainer::serial() const
{
    return m_serial;
}

void CGMapNameIconContainer::setStyle(CGMapStylePOI *style)
{
    m_style = style;
}

CGMapNameIcon *CGMapNameIconContainer::iconAt(int index)
{
    return m_124.iconAt(index).m_44;
}
