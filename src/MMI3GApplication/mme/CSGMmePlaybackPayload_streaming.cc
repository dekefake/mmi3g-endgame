/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;

class EMmePlaybackValue1 {
public:
    char m_data0[4];
};

class SMmeBrowseData4 {
public:
    char m_data0[8];
};

class EMmeBrowseValue9 {
public:
    char m_data0[4];
};

class SMmeBrowseData5 {
public:
    char m_data0[32];
};

class EMmePlaybackValue2 {
public:
    char m_data0[4];
};

class EMmePlaybackValue3 {
public:
    char m_data0[4];
};

class EMmePlaybackValue4 {
public:
    char m_data0[4];
};

class SMmeBrowseData6 {
public:
    char m_data0[24];
};

class SMapviewerData2 {
public:
    char m_data0[8];
};

class SNavData51 {
public:
    char m_data0[20];
};

class SNavData50 {
public:
    char m_data0[24];
};

class SMmeBrowseData7 {
public:
    char m_data0[16];
};

class SMmePlaybackData1 {
public:
    char m_data0[20];
};

class EMmeDVDValue3 {
public:
    char m_data0[4];
};

class EMmeDVDValue4 {
public:
    char m_data0[4];
};

class EMmePlaybackValue5 {
public:
    char m_data0[4];
};

class EMmePlaybackValue6 {
public:
    char m_data0[4];
};

class SData {
public:
    char m_data0[20];
};

class SData2 {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_08463854");

    char m_data0[48];
};

class EMmePlaybackValue7 {
public:
    char m_data[4];
};

class CSGMmePlaybackPayload {
public:
    EMmePlaybackValue1 m_0;
    SMmeBrowseData4 m_4;
    EMmeBrowseValue9 m_12;
    SMmeBrowseData5 m_16;
    EMmePlaybackValue2 m_48;
    EMmePlaybackValue3 m_52;
    EMmePlaybackValue4 m_56;
    SMmeBrowseData6 m_60;
    SMapviewerData2 m_84;
    SMapviewerData2 m_92;
    SNavData51 m_100;
    SNavData50 m_120;
    SMmeBrowseData7 m_144;
    SMmePlaybackData1 m_160;
    EMmeDVDValue3 m_180;
    EMmeDVDValue4 m_184;
    SMapviewerData2 m_188;
    EMmePlaybackValue5 m_196;
    SMapviewerData2 m_200;
    SMapviewerData2 m_208;
    SMapviewerData2 m_216;
    SMapviewerData2 m_224;
    EMmePlaybackValue6 m_232;
    SMapviewerData2 m_236;
    SData m_244;
    SData2 m_264;
    EMmePlaybackValue7 m_312;
};

int update(const SData *, CHBOutputStream &) __asm__("FUN_084635c4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue1 &value) __asm__("FUN_084633c6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData4 &value) __asm__("FUN_0845fde0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeBrowseValue9 &value) __asm__("FUN_0845fb12");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData5 &value) __asm__("FUN_0845fe48");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue2 &value) __asm__("FUN_08463402");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue3 &value) __asm__("FUN_0846343e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue4 &value) __asm__("FUN_0846347a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData6 &value) __asm__("FUN_0845ff08");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData2 &value) __asm__("FUN_0810f3f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData51 &value) __asm__("FUN_08f75fb4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData50 &value) __asm__("FUN_08f75e58");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeBrowseData7 &value) __asm__("FUN_0845ff98");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmePlaybackData1 &value) __asm__("FUN_0846356a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue3 &value) __asm__("FUN_08459d2e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDVDValue4 &value) __asm__("FUN_08459d6a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue5 &value) __asm__("FUN_084634b6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue6 &value) __asm__("FUN_084634f2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmePlaybackValue7 &value) __asm__("FUN_0846352e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackPayload &value) __asm__("FUN_084638bc");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePlaybackPayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_84;
    stream << value.m_92;
    stream << value.m_100;
    stream << value.m_120;
    stream << value.m_144;
    stream << value.m_160;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_208;
    stream << value.m_216;
    stream << value.m_224;
    stream << value.m_232;
    stream << value.m_236;
    update(&value.m_244, stream);
    value.m_264.update2(stream);
    stream << value.m_312;
    return stream;
}
