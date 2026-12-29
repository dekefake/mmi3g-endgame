/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct UrlParts {
    int m_scheme;
    int m_schemeLength;
    int m_8[16];
};

struct UrlText {
    int m_0;
    int m_length;
    int m_8[2];
    char m_text[4];
};

extern const char s_https[] __asm__("s_09728aa8");
extern const char s_http[] __asm__("s_09728ab0");
int Shell_setPageOption(void *shell, int frame, int option, int value) __asm__("FUN_089fb8e4");
int nfStartsWithNoCase(int text, int length, const char *prefix) __asm__("FUN_08a68db8");
struct UrlText *Handle_lock(struct UrlText **handle) __asm__("FUN_08b03e80");
void Handle_unlock(struct UrlText **handle) __asm__("FUN_08b03ea8");
void Url_split(const char *text, int length, struct UrlParts *parts) __asm__("FUN_08b9b260");
void Shell_checkUrl(void *shell, int frame, struct UrlText **url) __asm__("FUN_089f7660");

void Shell_checkUrl(void *shell, int frame, struct UrlText **url)
{
    struct UrlParts parts;
    Url_split(Handle_lock(url)->m_text, (*url)->m_length, &parts);
    if (nfStartsWithNoCase(parts.m_scheme, parts.m_schemeLength, s_https))
        Shell_setPageOption(shell, frame, 3, 1);
    if (nfStartsWithNoCase(parts.m_scheme, parts.m_schemeLength, s_http))
        Shell_setPageOption(shell, frame, 3, 0);
    Handle_unlock(url);
}
