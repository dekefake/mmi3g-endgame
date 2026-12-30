/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGlobeRendererBase;
class CGGlobeRendererBaseRange;

class CGGlobeRendererBaseRange {
public:
    void clear()
    {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_12 = 0;
    }

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGGlobeRendererBase {
public:
    void clear() __asm__("FUN_0931b9bc");

    int m_0;
    int m_4;
    int m_8;
    CGGlobeRendererBaseRange m_12;
};

void CGGlobeRendererBase::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12.clear();
}
