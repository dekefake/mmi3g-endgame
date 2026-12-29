/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void *streamOpMme(void *stream, void *field, int c, int d) __asm__("FUN_0805e99c");
class CMmeStreamable {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_087a105c");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpMme_2(void *stream, void *field, int c, int d) __asm__("FUN_0805e9ba");
class CMmeStreamable_2 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_087a1080");
private:
    int m_pad[6];
    int m_field;
};

void *CMmeStreamable::transfer(void *stream, int c, int d)
{
    streamOpMme(stream, &m_field, c, d);
    return stream;
}

void *CMmeStreamable_2::transfer(void *stream, int c, int d)
{
    streamOpMme_2(stream, &m_field, c, d);
    return stream;
}
