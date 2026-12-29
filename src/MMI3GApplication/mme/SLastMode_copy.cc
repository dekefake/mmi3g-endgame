/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SLastModePathC1ERKS_=0x08780498 _ZN13SLastModePathaSERKS_=0x08780c34 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9SLastModeC1ERKS_=0x087b3290 _ZN9SLastModeaSERKS_=0x087b330c */
#include "CHBString.h"

struct SLastModePath {
    SLastModePath(const SLastModePath &path);
    ~SLastModePath() {}
    SLastModePath &operator=(const SLastModePath &path);

    int m_data[4];
};

struct SLastMode {
    SLastMode(const SLastMode &mode);
    SLastMode &operator=(const SLastMode &mode);

    long long m_0;
    long long m_8;
    long long m_16;
    long long m_24;
    long long m_32;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    CHBString m_title;
    CHBString m_name;
    SLastModePath m_path;
};

SLastMode &SLastMode::operator=(const SLastMode &mode)
{
    m_0 = mode.m_0;
    m_8 = mode.m_8;
    m_16 = mode.m_16;
    m_24 = mode.m_24;
    m_32 = mode.m_32;
    m_40 = mode.m_40;
    m_44 = mode.m_44;
    m_48 = mode.m_48;
    m_52 = mode.m_52;
    m_title = mode.m_title;
    m_name = mode.m_name;
    m_path = mode.m_path;
    return *this;
}

SLastMode::SLastMode(const SLastMode &mode)
    : m_0(mode.m_0), m_8(mode.m_8), m_16(mode.m_16), m_24(mode.m_24),
      m_32(mode.m_32), m_40(mode.m_40), m_44(mode.m_44), m_48(mode.m_48),
      m_52(mode.m_52), m_title(mode.m_title), m_name(mode.m_name), m_path(mode.m_path)
{
}
