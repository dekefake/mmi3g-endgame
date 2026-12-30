/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData5;
class SData7;

class SData4 {
public:
    int update(SData5 *) __asm__("FUN_08d6875c");

    char m_data[4];
};

class CHBInputStream {
public:
    SData4 m_0;
};

class SData6 {
public:
    int update2(SData7 *) __asm__("FUN_08d6868c");

    char m_data[4];
};

class CHBOutputStream {
public:
    SData6 m_0;
};

class SNavData43 {
public:
    char m_data0[48];
};

class SData5 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[4];
    SNavData43 m_4;
    SData5 m_52;
};

class SData3 {
public:
    char m_unused0[4];
    SNavData43 m_4;
    SData5 m_52;
};

class SNavData43_2 {
public:
    char m_data0[48];
};

class SData7 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    SNavData43_2 m_4;
    SData7 m_52;
};

int query(SData2 *object, CHBInputStream *stream) __asm__("FUN_08da9260");
int query2(SData3 *object, CHBInputStream *stream) __asm__("FUN_08da9298");
int query3(SData *data, CHBOutputStream *stream) __asm__("FUN_08da92d0");
CHBInputStream &operator>>(CHBInputStream &stream, SNavData43 &value) __asm__("FUN_08d6717c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData43_2 &value) __asm__("FUN_08d67124");

int query(SData2 *object, CHBInputStream *stream)
{
    *stream >> object->m_4;
    stream->m_0.update(&object->m_52);
    return 1;
}

int query2(SData3 *object, CHBInputStream *stream)
{
    *stream >> object->m_4;
    stream->m_0.update(&object->m_52);
    return 1;
}

int query3(SData *data, CHBOutputStream *stream)
{
    *stream << data->m_4;
    stream->m_0.update2(&data->m_52);
    return 1;
}
