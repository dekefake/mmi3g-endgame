/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void *streamOpAudio(void *stream, void *field, int c, int d) __asm__("FUN_0807daf4");
class CAudioStreamable {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836a848");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpAudio_2(void *stream, void *field, int c, int d) __asm__("FUN_0807d92c");
class CAudioStreamable_2 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836a86c");
private:
    int m_pad[6];
    int m_field;
};

class CAudioParam {
public:
    CAudioParam &set(int b, int c, int d) __asm__("FUN_0838e952");
    int m_0;
};

class CAudioProperty {
public:
    int notify(int id) __asm__("FUN_0838fd7c");
    int update(int b, int c, int d) __asm__("FUN_08390158");
private:
    int m_pad[37];
    CAudioParam m_param;
};

void *CAudioStreamable::transfer(void *stream, int c, int d)
{
    streamOpAudio(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_2::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

int CAudioProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}
