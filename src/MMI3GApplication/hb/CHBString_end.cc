/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBStringData {
    int m_0;
    int m_4;
    int m_length;
    char m_pad[5];
    char m_chars[1];
};

struct CHBStringIterator {
    const char *m_pos;

    CHBStringIterator(const char *pos)
        : m_pos(pos)
    {
    }
    ~CHBStringIterator() {}
};

class CHBString {
public:
    CHBStringIterator end() const __asm__("FUN_0806a164");

    CHBStringData *m_data;
};

CHBStringIterator CHBString::end() const
{
    return CHBStringIterator(m_data->m_chars + m_data->m_length);
}
