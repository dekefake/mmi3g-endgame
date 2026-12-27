/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringC1ERKS_=0x08609b84 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN18CSwdlLayoutVersionC1Ei=0x086eb0e4 _ZN18CSwdlLayoutVersionD1Ev=0x086eb108 */
#include "CASWDLString.h"
#include "libcImports.h"

extern const char s_imageLayout[] __asm__("s_095cddcc");
extern const char s_sectionFormat[] __asm__("s_095cdd84");

extern "C" int sscanf(const char *text, const char *format, ...) __asm__("FUN_0804b4d8");
int compare(const CASWDLString &text, const CASWDLString &pattern, int isExact) __asm__("FUN_086e36d8");

class CSwdlLayoutVersion {
public:
    CSwdlLayoutVersion(int version);
    ~CSwdlLayoutVersion();
    int m_0[2];
};

struct CSwdlIniSection {
    const CASWDLString &name() __asm__("FUN_086df69c");
};

struct CSwdlIniSections {
    int count() __asm__("FUN_086df6f4");
    CSwdlIniSection &at(int index) __asm__("FUN_086dfdb8");
    int m_0[5];
};

struct CSwdlIniFile {
    int findModule(CASWDLString module) __asm__("FUN_086e08e8");
    int findLink(const CASWDLString &section, CASWDLString *link) __asm__("FUN_086e0878");
    int indexOf(const CASWDLString &section) __asm__("FUN_086dfdd0");
    int m_0;
    CSwdlIniSections m_sections;
    int m_version;
    int m_nextSection;
    int m_next;
};

int CSwdlIniFile::findModule(CASWDLString module)
{
    CSwdlLayoutVersion version(m_version);
    CASWDLString layout(s_imageLayout);
    int count = m_sections.count();
    if (m_next >= count)
        return -1;
    for (int i = m_next; i < count; i++) {
        char moduleName[52];
        char layoutName[52];
        char imageName[52];
        char rest[100];
        m_next++;
        CSwdlIniSection &section = m_sections.at(i);
        int sections;
        do {
            sections = sscanf(section.name().c_str(), s_sectionFormat, moduleName, layoutName, imageName, rest);
        } while (0);
        if (sections == 4 && strlen(rest) == 1 && *rest == ']') {
            int isMatch; if ((isMatch = (module.isEmpty() || !compare(module, CASWDLString(moduleName), 1))
                    && (layout.isEmpty() || !compare(layout, CASWDLString(layoutName), 1)))) {
                CASWDLString link;
                if (findLink(section.name(), &link))
                    return indexOf(link);
                return i;
            }
        }
    }
    return -1;
}
