/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CDDVersionInfoC1Ev=0x09170f58 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

extern const char s_empty[] __asm__("d_099d5724");

class CDDVersionInfo {
public:
    CDDVersionInfo();

    int m_manufacturer;
    char m_swYear;
    char m_swWeek;
    CHBString m_projectDescription;
    int m_country;
    int m_variant;
    int m_language;
    char m_minor;
    char m_major;
    char m_frameVersion;
    char m_bitmapVersion;
    int m_colorDepth;
};

CDDVersionInfo::CDDVersionInfo()
    : m_manufacturer(0), m_swYear(-1), m_swWeek(-1), m_projectDescription(s_empty), m_country(0), m_variant(0), m_language(0),
      m_minor(-1), m_major(-1), m_frameVersion(-1), m_bitmapVersion(-1), m_colorDepth(0)
{
}
