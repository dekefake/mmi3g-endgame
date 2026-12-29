/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" {
extern char s_0996f4dc[];
extern char s_0996f4f0[];
extern char s_0996f504[];
extern char d_0996f2ec[];
void diagLogBegin() __asm__("FUN_08fd5254");
void diagLogPrintf(const char *fmt, ...) __asm__("FUN_08fd4bd4");
int diagLogFlush(void *sink) __asm__("FUN_08fd51c8");
int diagParamHasId(void *values) __asm__("FUN_08fd67a4");
int diagParamGetId(void *values, int fallback) __asm__("FUN_08fd6760");
}

extern int g_diagLastLine __asm__("d_09a5cba0");
extern char g_diagLogMask __asm__("d_09a5cbbb");

void diagError(int line, const char *text) __asm__("FUN_08fd45e0");
void diagError(int line, const char *text)
{
    g_diagLastLine = line;
    if (g_diagLogMask & 4) {
        diagLogBegin();
        diagLogPrintf(s_0996f4dc, text, line);
        diagLogFlush(d_0996f2ec);
    }
}

void diagWarn(int code, const char *text) __asm__("FUN_08fd4648");
void diagWarn(int code, const char *text)
{
    if (g_diagLogMask & 2) {
        diagLogBegin();
        diagLogPrintf(s_0996f4f0, text, code);
        diagLogFlush(d_0996f2ec);
    }
}

void diagInfo(const char *text) __asm__("FUN_08fd46a8");
void diagInfo(const char *text)
{
    if (g_diagLogMask & 2) {
        diagLogBegin();
        diagLogPrintf(s_0996f504, text);
        diagLogFlush(d_0996f2ec);
    }
}

struct CRBDiagIOSubId {
    int m_0[14];
    int m_defaultId;
    int m_cachedId;
    int id(void *values) const __asm__("FUN_093b1c90");
};

int CRBDiagIOSubId::id(void *values) const
{
    int fallback = 0;
    if (m_cachedId != -1)
        return m_cachedId;
    if (!values || !diagParamHasId(values))
        return -1;
    if (m_defaultId == -1)
        fallback = 1;
    return diagParamGetId(values, fallback);
}
