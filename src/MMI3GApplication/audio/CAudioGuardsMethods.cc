/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSpeechJob;
class CSpeechTextBuffer;

class CSpeechJob {
public:
    static void initBuffer(CSpeechTextBuffer *buffer) __asm__("FUN_082d2d9c");
};

class CSpeechTextBuffer {
public:
    char *m_begin;
    char *m_position;
    int m_capacity;
    short m_12;
    char m_text[514];
};

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");

void CSpeechJob::initBuffer(CSpeechTextBuffer *buffer)
{
    if (buffer) {
        hbMemset(buffer, 0, 528);
        buffer->m_begin = buffer->m_text;
        buffer->m_position = buffer->m_text;
        buffer->m_capacity = 511;
    }
}
