/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SGtmText {
    char m_text[128];
    int m_128;
};

class CGtmDestination {
public:
    void vf2c(SGtmText *text) const __asm__("FUN_0823137c");
};

void CGtmDestination::vf2c(SGtmText *text) const
{
    text->m_128 = 0;
    text->m_text[0] = 0;
}

struct SGtmPreloader {
    int m_0[7];
    int m_28;
    int m_32;
};

class CGtmTourSource {
public:
    void clear() __asm__("FUN_082338f4");

private:
    int m_0[783];
    SGtmPreloader m_preloader;
};

void CGtmTourSource::clear()
{
    m_preloader.m_32 = 0;
    m_preloader.m_28 = 0;
}
