/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcSelection;
class CTmcSelectionList;

class CTmcSelection {
public:
    virtual const char *text();
};

class CTmcSelectionList {
public:
    static const char *text(unsigned index) __asm__("FUN_082603d4");
};

extern CTmcSelection *s_tmcSelections[] __asm__("d_09c906f4");
extern const char s_noSelectionText[] __asm__("d_0942f12c");
extern unsigned s_tmcSelectionCount __asm__("d_09c9071c");

const char *CTmcSelectionList::text(unsigned index)
{
    if (index < s_tmcSelectionCount && s_tmcSelections[index]) {
        const char *text = s_tmcSelections[index]->text();
        if (text)
            return text;
    }
    return s_noSelectionText;
}
