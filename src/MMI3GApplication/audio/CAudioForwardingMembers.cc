/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSpeechJob;

class CSpeechJob {
public:
    void run(int event, short state) __asm__("FUN_082d5f34");
    int dispatch(short event, const char *, const char *) __asm__("FUN_082ac384");

    int m_0;
    short m_4;
};

extern const char s_enterFormat[] __asm__("d_0946d710");
extern const char s_leaveFormat[] __asm__("d_0946d738");

void CSpeechJob::run(int event, short state)
{
    short previous = m_4;
    m_4 = state;
    dispatch(event, s_leaveFormat, s_enterFormat);
    m_4 = previous;
}
