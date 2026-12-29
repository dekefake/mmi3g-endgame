/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SHbListItem78C1ERKS_=0x0907a87c _ZN13SHbListItem79C1ERKS_=0x0907b568 _ZN9CHBStringC1ERKS_=0x08078b38 strlen=0x0804cc08 */
extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBOutputStream;
class CHBInputStream;
class CHBString2;
class CHBString3;

class SData5 {
public:
    char m_data[4];
};

class SHbStreamItem35 {
public:
    unsigned short m_0;
    char m_unused2[2];
    SData5 m_4;
};

class SData6 {
public:
    char m_data[4];
};

class SHbStreamItem42 {
public:
    unsigned short m_0;
    char m_unused2[2];
    SData6 m_4;
};

class SData7 {
public:
    char m_unused0[72];
    unsigned m_72;
    unsigned m_76;
};

class CPersistenceData {
public:
    void begin(int, int) __asm__("FUN_09078ddc");
    int insert(int, int, int) __asm__("FUN_0832be38");
    void appendText(int text) __asm__("FUN_090790dc");

    int m_0;
};

class SProfileListEntry {
public:
    int m_0;
    int m_4;
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    CHBString(const CHBString &other);
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int format(const char *, int, int) __asm__("FUN_080786c8");

    const char *m_text;
};

class SHbListItem78 {
public:
    SHbListItem78(const SHbListItem78 &other);

    signed char m_0;
    char m_unused1[3];
    CHBString m_4;
    CHBString m_8;
};

class CSDARSCategory {
public:
    void set(int id, const CHBString2 &shortName, const CHBString3 &longName) __asm__("FUN_0907a8b4");

    signed char m_0;
    char m_unused1[3];
    CHBString m_4;
    CHBString m_8;
};

class SHbListItem79 {
public:
    SHbListItem79(const SHbListItem79 &other);
    SHbListItem79 &operator=(const SHbListItem79 &other) __asm__("FUN_0907b530");

    CHBString m_0;
};

class SData {
public:
    int m_0;
    CHBString m_4;
    CHBString m_8;
};

class SData2 {
public:
    int m_0;
    CHBString m_4;
    CHBString m_8;
};

class SData3 {
public:
    int m_0;
    int m_4;
};

class SData4 {
public:
    int m_0;
    int m_4;
};

class CHBString2 {
public:
    CHBString m_0;
};

class CHBString3 {
public:
    CHBString m_0;
};

extern const char s_nrDSizeD[] __asm__("s_0998de48");

extern "C" {
int strlen(int);
}

int update(const SData5 &, CHBOutputStream &) __asm__("FUN_09077ed4");
int update2(SData6 &, CHBInputStream &) __asm__("FUN_09078040");
int update3(SData7 &, CHBInputStream &) __asm__("FUN_090785a4");
CHBOutputStream *query(CHBOutputStream *stream, SData *data) __asm__("FUN_09078698");
CHBInputStream *query2(CHBInputStream *stream, SData2 *object) __asm__("FUN_090786d8");
void appendSize(CPersistenceData *, int) __asm__("FUN_0837d6bc");
CHBString *query3(SData3 *object, CHBString &text) __asm__("FUN_0907a350");
CHBOutputStream *query4(CHBOutputStream *stream, SData4 *object) __asm__("FUN_0907a37c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem35 &value) __asm__("FUN_09077f3c");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_0805e99c");
CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem42 &value) __asm__("FUN_090780b4");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, SData7 &value) __asm__("FUN_09078618");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, SProfileListEntry &value) __asm__("FUN_0907a3ac");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem35 &value)
{
    stream << value.m_0;
    update(value.m_4, stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem42 &value)
{
    stream >> value.m_0;
    update2(value.m_4, stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SData7 &value)
{
    update3(value, stream);
    stream >> value.m_72;
    stream >> value.m_76;
    return stream;
}

CHBOutputStream *query(CHBOutputStream *stream, SData *data)
{
    *stream << data->m_0 << data->m_4 << data->m_8;
    return stream;
}

CHBInputStream *query2(CHBInputStream *stream, SData2 *object)
{
    *stream >> object->m_0 >> object->m_4 >> object->m_8;
    return stream;
}

void CPersistenceData::appendText(int text)
{
    int result = strlen(text);
    appendSize(this, (m_0 + result) + 8);
    begin(8, result);
    insert(m_0, result, text);
}

CHBString *query3(SData3 *object, CHBString &text)
{
    text.format(s_nrDSizeD, object->m_0, object->m_4);
    return &text;
}

CHBOutputStream *query4(CHBOutputStream *stream, SData4 *object)
{
    *stream << object->m_0 << object->m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SProfileListEntry &value)
{
    stream >> value.m_0 >> value.m_4;
    return stream;
}

SHbListItem78::SHbListItem78(const SHbListItem78 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

void CSDARSCategory::set(int id, const CHBString2 &shortName, const CHBString3 &longName)
{
    m_0 = id;
    m_4 = shortName.m_0;
    m_8 = longName.m_0;
}

SHbListItem79::SHbListItem79(const SHbListItem79 &other)
{
    *this = other;
}
