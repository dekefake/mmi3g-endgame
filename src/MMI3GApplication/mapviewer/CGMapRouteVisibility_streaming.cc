/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class EMapviewerValue6 {
public:
    char m_data0[4];
};

class CSGMapAppSGMapAppPayloadPartH {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08169334");

    char m_data0[16];
};

class SNavRecord19 {
public:
    EMapviewerValue6 m_0;
    CSGMapAppSGMapAppPayloadPartH m_4;
    long m_20;
    unsigned short m_24;
};

class EMapviewerValue6_2 {
public:
    char m_data0[4];
};

class CSPHMapViewerAttributesPartE {
public:
    int update2(CHBInputStream &) __asm__("FUN_0816957c");

    char m_data0[16];
};

class SNavRecord22 {
public:
    EMapviewerValue6_2 m_0;
    CSPHMapViewerAttributesPartE m_4;
    long m_20;
    unsigned short m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue6 &value) __asm__("FUN_08d6631e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRecord19 &value) __asm__("FUN_08d6772c");
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue6_2 &value) __asm__("FUN_08d66300");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_0805e99c");
CHBInputStream &operator>>(CHBInputStream &stream, SNavRecord22 &value) __asm__("FUN_08d67fe4");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRecord19 &value)
{
    stream << value.m_0;
    value.m_4.update(stream);
    stream << value.m_20;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SNavRecord22 &value)
{
    stream >> value.m_0;
    value.m_4.update2(stream);
    stream >> value.m_20;
    stream >> value.m_24;
    return stream;
}
