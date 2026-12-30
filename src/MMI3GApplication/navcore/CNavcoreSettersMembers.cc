/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDebprotChannelStream;
class CDebprotStream;
class CDebprotStreamInfo;

class CDebprotStream {
public:
    void update() __asm__("FUN_08e8377c");

    CDebprotStreamInfo *m_0;
    int m_4;
};

class CDebprotStreamInfo {
public:
};

class CDebprotChannelStream {
public:
    static void clear(CDebprotChannelStream *debprotChannelStream) __asm__("FUN_08e84354");

    int m_0;
    signed char m_4;
};

extern CDebprotStreamInfo s_debprotStreamValue __asm__("d_09874f74");

void CDebprotStream::update()
{
    m_0 = &s_debprotStreamValue;
    m_4 = 0;
}

void CDebprotChannelStream::clear(CDebprotChannelStream *debprotChannelStream)
{
    if (debprotChannelStream)
        debprotChannelStream->m_4 = 0;
}
