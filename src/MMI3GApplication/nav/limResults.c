/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Result {
    int m_type;
    int m_first;
    int m_second;
    int m_error;
    char m_text[4];
};

struct Lim {
    char m_pad0[28];
    int m_channel;
};

extern char textNotTranslated[] __asm__("s_0991c0c0");
extern char textNotReleased[] __asm__("s_0991c3e0");
extern char textNotKilled[] __asm__("s_0991ca10");

struct Result *reserveResult(struct Lim *lim, int channel) __asm__("FUN_08f04f4c");
void commitResult(struct Lim *lim, int channel) __asm__("FUN_08f04f6c");
char *copyText(char *target, const char *source) __asm__("FUN_08048cd0");

void reportTranslateError(struct Lim *lim, int type) __asm__("FUN_08efe528");
void reportReleaseError(struct Lim *lim, int type) __asm__("FUN_08efef48");
void reportKillError(struct Lim *lim, int type) __asm__("FUN_08f00374");

void reportTranslateError(struct Lim *lim, int type)
{
    struct Result *result = reserveResult(lim, lim->m_channel);
    if (result) {
        result->m_type = type;
        result->m_first = -1;
        result->m_error = 4909;
        result->m_second = -1;
        copyText(result->m_text, textNotTranslated);
        commitResult(lim, lim->m_channel);
    }
}

void reportReleaseError(struct Lim *lim, int type)
{
    struct Result *result = reserveResult(lim, lim->m_channel);
    if (result) {
        result->m_type = type;
        result->m_first = -1;
        result->m_error = 4904;
        result->m_second = -1;
        copyText(result->m_text, textNotReleased);
        commitResult(lim, lim->m_channel);
    }
}

void reportKillError(struct Lim *lim, int type)
{
    struct Result *result = reserveResult(lim, lim->m_channel);
    if (result) {
        result->m_type = type;
        result->m_first = -1;
        result->m_error = 132;
        result->m_second = -1;
        copyText(result->m_text, textNotKilled);
        commitResult(lim, lim->m_channel);
    }
}
