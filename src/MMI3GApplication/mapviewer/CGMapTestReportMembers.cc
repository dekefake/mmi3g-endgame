/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGXmlWriter {
public:
    void write(const char *text) __asm__("FUN_0935941c");

    int m_0;
};

class CGMapTestReport : public CGXmlWriter {
public:
    void endHeader() __asm__("FUN_09359618");
};

extern const char textRow[] __asm__("s_09a157e0");
extern const char textThead[] __asm__("s_09a15818");
extern const char textTbody[] __asm__("s_09a15824");

void CGMapTestReport::endHeader()
{
    write(textRow);
    write(textThead);
    write(textTbody);
}
