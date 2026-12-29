/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SSpeechText {
    char *m_text;
    short m_isJoined;
};

struct SAcbsTime {
    int m_values[4];
};

extern int s_speechTrace[] __asm__("d_09cb7b54");
extern const char s_tooLong[] __asm__("s_09461af4");
extern char timeBuffer[] __asm__("d_09cb7bac");

int copyText(char *target, const char *part) __asm__("FUN_082d2e8c");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
void setSpeechError(int level, const char *text, ...) __asm__("FUN_082aba08");
int getLocalTime(SAcbsTime *time) __asm__("FUN_08e84250");
char *formatTime(char *text, const SAcbsTime *time) __asm__("FUN_08e84580");
int appendText(SSpeechText *text, const char *part) __asm__("FUN_082ac340");
int checkSpeechResult(int isBroken, int length) __asm__("FUN_082aca10");
const char *timeText() __asm__("FUN_082acfc8");

int appendText(SSpeechText *text, const char *part)
{
    if (copyText(text->m_text, part) >= 0)
        return 1;
    rgTrace(s_speechTrace, s_tooLong);
    setSpeechError(2, s_tooLong);
    return 0;
}

int checkSpeechResult(int isBroken, int length)
{
    if (isBroken)
        return -10;
    if (length < 0)
        return -11;
    return 0;
}

const char *timeText()
{
    SAcbsTime time;
    getLocalTime(&time);
    formatTime(timeBuffer, &time);
    return timeBuffer;
}
