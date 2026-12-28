/* asmtree-cflags: -gcc=2.95 -O1 */
/* asmtree-syms: strlen=0x08045d20 wctomb=0x0804539c strncmp=0x0804572c strtol=0x080454bc memcpy=0x0804524c _Mbcurmax=0x083805ac */
extern char _Mbcurmax;

unsigned strlen(const char *s);
int wctomb(char *s, int wc);
int strncmp(const char *a, const char *b, unsigned n);
long strtol(const char *s, char **end, int base);
void *memcpy(void *d, const void *s, unsigned n);

int xml_unescape(const char *s, int n, char *out, int max) __asm__("FUN_0807f500");

int xml_unescape(const char *s, int n, char *out, int max)
{
    char *end;
    const char *p;
    int len;
    int i;
    int c;
    int base;
    const char *q;
    int need;

    if (n == 0)
        n = strlen(s);
    if (max > 0)
        *out = 0;
    wctomb(0, 0);
    p = s;
    len = 0;
    while (n-- != 0) {
        char mb[_Mbcurmax];

        c = *p++;
        if (c == '&') {
            for (i = 0; i < n && p[i] && p[i] != ';'; i++)
                ;
            if (p[i] != ';')
                break;
            if (strncmp(p, "amp;", 4) == 0)
                c = '&';
            else if (strncmp(p, "gt;", 3) == 0)
                c = '>';
            else if (strncmp(p, "lt;", 3) == 0)
                c = '<';
            else if (strncmp(p, "apos;", 5) == 0)
                c = '\'';
            else if (strncmp(p, "quot;", 5) == 0)
                c = '"';
            else if (*p == '#') {
                base = 10;
                q = p + 1;
                if (*q == 'x') {
                    base = 16;
                    q++;
                } else if ((unsigned char)(*q - '0') > 9)
                    break;
                c = strtol(q, &end, base);
                if (*end != ';')
                    break;
            }
            p += i + 1;
            n -= 1 + i;
        }
        i = wctomb(mb, c);
        if (i != -1) {
            need = len + 1;
            if (max - need >= i) {
                memcpy(out + len, mb, i);
                out[len + i] = 0;
            }
            len += i;
        }
    }
    return len;
}
