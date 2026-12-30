/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN4M134C1Ev=0x086059a0 */
#include "CHBString.h"
#include "CHBMemoryStream.h"

class M134 {
public:
    M134();

    CHBMemoryStream m_0;
    CHBMemoryStream m_24;
    CHBMemoryStream m_48;
    CHBMemoryStream m_72;
    CHBMemoryStream m_96;
    CHBMemoryStream m_120;
    CHBMemoryStream m_144;
    CHBMemoryStream m_168;
    CHBMemoryStream m_192;
    CHBMemoryStream m_216;
    CHBMemoryStream m_240;
    CHBMemoryStream m_264;
    CHBMemoryStream m_288;
    CHBMemoryStream m_312;
};

class CHBPairList {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0806c720");
    int update2(CHBInputStream &) __asm__("FUN_0806c67c");

    char m_data0[16];
};

class CSPSwdlConfigResponseField {
public:
    CHBString m_0;
    CHBPairList m_4;
    CHBPairList m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSwdlConfigResponseField &value) __asm__("FUN_08607d14");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, CSPSwdlConfigResponseField &value) __asm__("FUN_08607d9c");

M134::M134()
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSwdlConfigResponseField &value)
{
    stream << value.m_0;
    value.m_4.update(stream);
    value.m_20.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPSwdlConfigResponseField &value)
{
    stream >> value.m_0;
    value.m_4.update2(stream);
    value.m_20.update2(stream);
    return stream;
}
