/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void *streamOpAudio(void *stream, void *field, int c, int d) __asm__("FUN_0807daf4");

class SProfileOnVolPlayMin {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b538");

private:
    int m_pad[6];
    int m_field;
};

void *SProfileOnVolPlayMin::transfer(void *stream, int c, int d)
{
    streamOpAudio(stream, &m_field, c, d);
    return stream;
}
