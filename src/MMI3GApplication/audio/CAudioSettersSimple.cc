/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSpeechAnnouncement;
class CSpeechRequestObject3;

class CSpeechRequestObject3 {
public:
    static void update(int value) __asm__("FUN_082b6c0c");
};

class CSpeechAnnouncement {
public:
    void setExit(short exit, unsigned index) __asm__("FUN_082f1bfe");

    int m_0[14];
    short m_56[1];
};

extern int startChunkMode __asm__("d_09a32eac");

void CSpeechRequestObject3::update(int value)
{
    if (value > startChunkMode)
        startChunkMode = value;
}

void CSpeechAnnouncement::setExit(short exit, unsigned index)
{
    if (index <= 1)
        m_56[index] = exit;
}
