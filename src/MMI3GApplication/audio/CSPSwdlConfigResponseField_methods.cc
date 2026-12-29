/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN4M134C1Ev=0x086059a0 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[24];
};

class M134 {
public:
    M134();

    CMostPayload m_0;
    CMostPayload m_24;
    CMostPayload m_48;
    CMostPayload m_72;
    CMostPayload m_96;
    CMostPayload m_120;
    CMostPayload m_144;
    CMostPayload m_168;
    CMostPayload m_192;
    CMostPayload m_216;
    CMostPayload m_240;
    CMostPayload m_264;
    CMostPayload m_288;
    CMostPayload m_312;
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
