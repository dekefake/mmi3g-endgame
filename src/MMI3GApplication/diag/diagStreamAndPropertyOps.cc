/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void *streamOpDiag(void *stream, void *field, int c, int d) __asm__("FUN_0810f39c");
class CDiagStreamable {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_089b9674");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpDiag_2(void *stream, void *field, int c, int d) __asm__("FUN_0810f3ba");
class CDiagStreamable_2 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_089b9698");
private:
    int m_pad[6];
    int m_field;
};

void *CDiagStreamable::transfer(void *stream, int c, int d)
{
    streamOpDiag(stream, &m_field, c, d);
    return stream;
}

void *CDiagStreamable_2::transfer(void *stream, int c, int d)
{
    streamOpDiag_2(stream, &m_field, c, d);
    return stream;
}
