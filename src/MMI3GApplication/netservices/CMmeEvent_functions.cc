/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CHBInputStream;

class CHBStringList {
public:
    int update(CHBOutputStream &) __asm__("FUN_0832de64");
    int update2(CHBInputStream &) __asm__("FUN_0832e070");

    char m_data[4];
};

class SData2 {
public:
    long m_0;
    CHBStringList m_4;
};

class SData {
public:
    long m_0;
    CHBStringList m_4;
};

CHBOutputStream *query(CHBOutputStream *stream, SData2 *object) __asm__("FUN_093bc998");
CHBInputStream *query2(CHBInputStream *stream, SData *data) __asm__("FUN_093bc9cc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");

CHBOutputStream *query(CHBOutputStream *stream, SData2 *object)
{
    *stream << object->m_0;
    object->m_4.update(*stream);
    return stream;
}

CHBInputStream *query2(CHBInputStream *stream, SData *data)
{
    *stream >> data->m_0;
    data->m_4.update2(*stream);
    return stream;
}
