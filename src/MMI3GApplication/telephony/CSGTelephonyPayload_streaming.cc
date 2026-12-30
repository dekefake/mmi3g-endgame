/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08f7e468");
    int update2(CHBInputStream &) __asm__("FUN_08f7e4f4");

    char m_data[4];
};

class CSGTelephonyPayloadPartI {
public:
    char m_unused0[4];
    SData m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyPayloadPartI &value) __asm__("FUN_08f7e4d0");
CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyPayloadPartI &value) __asm__("FUN_08f7e568");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyPayloadPartI &value)
{
    value.m_4.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyPayloadPartI &value)
{
    value.m_4.update2(stream);
    return stream;
}
