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

class CAudioStreamable_4 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836a980");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_6 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836aa94");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_8 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836aba8");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_10 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836acbc");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_12 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836add0");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_14 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836aee4");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_16 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836aff8");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_18 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b10c");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_20 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b220");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_22 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b334");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_24 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b448");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_26 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b55c");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_28 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b670");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_30 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b784");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_32 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b898");
private:
    int m_pad[6];
    int m_field;
};

class CAudioStreamable_34 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0836b9ac");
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

void *streamOpAudio_3(void *stream, void *field, int c, int d) __asm__("FUN_08062310");
class CAudioStreamable_35 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_08783580");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpAudio_4(void *stream, void *field, int c, int d) __asm__("FUN_0806232e");
class CAudioStreamable_36 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_087835a4");
private:
    int m_pad[6];
    int m_field;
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

void *CAudioStreamable_4::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_6::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_8::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_10::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_12::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_14::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_16::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_18::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_20::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_22::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_24::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_26::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_28::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_30::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_32::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_34::transfer(void *stream, int c, int d)
{
    streamOpAudio_2(stream, &m_field, c, d);
    return stream;
}

int CAudioProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

void *CAudioStreamable_35::transfer(void *stream, int c, int d)
{
    streamOpAudio_3(stream, &m_field, c, d);
    return stream;
}

void *CAudioStreamable_36::transfer(void *stream, int c, int d)
{
    streamOpAudio_4(stream, &m_field, c, d);
    return stream;
}
