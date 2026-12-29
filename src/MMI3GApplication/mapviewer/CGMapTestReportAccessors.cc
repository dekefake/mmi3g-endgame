/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGXmlWriter {
public:
    void write(const char *text) __asm__("FUN_0935941c");

    int m_0;
};

class CGMapTestReport : public CGXmlWriter {
public:
    void endTable() __asm__("FUN_093595a0");
};

extern const char textTbody[] __asm__("s_09a157bc");
extern const char textTgroup[] __asm__("s_09a157c8");
extern const char textTable[] __asm__("s_09a157d4");

void CGMapTestReport::endTable()
{
    write(textTbody);
    write(textTgroup);
    write(textTable);
}
