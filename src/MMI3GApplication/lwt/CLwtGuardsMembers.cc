/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLwtPoiNameFilter;

class CLwtPoiNameFilter {
public:
    void setFilter(const char *text) __asm__("FUN_08f2d72c");

    int m_0[2];
    char m_8[128];
};

void copyText(char *, const char *, int) __asm__("FUN_08cd01ec");

void CLwtPoiNameFilter::setFilter(const char *text)
{
    if (text)
        copyText(m_8, text, 128);
    else
        m_8[0] = 0;
}
