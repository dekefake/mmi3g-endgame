/* asmtree-cflags: -gcc=2.95 -O1 -fno-common */
/* asmtree-syms: strcmp=0x08045a50 malloc=0x08045300 free=0x08045e64 dlopen=0x08045738 dlsym=0x080458b8 dlclose=0x08045450 strlen=0x08045d20 */
struct err {
    int code;
    int type;
    unsigned long long value __attribute__((aligned(8)));
};

struct ctrl_cfg {
    int pad[2];
    int x8;
};

struct ctrl_funcs {
    const char *name;
    int *(*open)(struct ctrl_cfg *cfg);
    void (*close)(int *p);
    int (*set)(void **owner, const char *name, const char *val, int len);
    void *get;
    void *x14;
};

struct text_enc {
    const char *name;
    char fcc[4];
};

struct ctrl_node {
    int pad;
    void *node;
};

#define FCC(s) ((s)[0] << 24 | (s)[1] << 16 | (s)[2] << 8 | (s)[3])

struct ctrl_funcs;

int strcmp(const char *a, const char *b);
void *malloc(unsigned n);
void free(void *p);
void iom_set_error(void *owner, const struct err *err, const char *fmt, ...) __asm__("FUN_0807c5e0");
void *dlopen(const char *path, int mode);
void *dlsym(void *h, const char *name);
int dlclose(void *h);
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
char *node_get_attr(void *n, const char *name) __asm__("FUN_080781c0");
int ctrl_register(void *dll, const struct ctrl_funcs *funcs, void *cfg) __asm__("FUN_08078800");
int charconvert_set(void **owner, const char *name, const char *val, int len) __asm__("FUN_08083440");
int *charconvert_open(struct ctrl_cfg *cfg) __asm__("FUN_08083540");
void charconvert_close(int *p) __asm__("FUN_08083580");
int charconvert_init(void *dll, struct ctrl_node *n) __asm__("FUN_080835a0");
unsigned strlen(const char *s);
int mm_text_convert(const void *src, char *dst, int len, int max, unsigned fcc) __asm__("FUN_080836a0");

static int (*convert_to_utf8)(const void *src, char *dst, unsigned short len, unsigned short max, const char *enc);
static int (*convert_setup)(const char *enc, int plus);

static const char charconvert_name[] = "charconvert";

int charconvert_set(void **owner, const char *name, const char *val, int len)
{
    int plus;
    const char *p;
    int r = -1;

    if (strcmp(name, "default_encoding")) {
        static const struct err err_no_resource = {0x10001};

        iom_set_error(*owner, &err_no_resource, "Request to set a non-existent resource '%s'", name);
    } else {
        p = val;
        if (len && p[len - 1] == 0) {
            char c = *p;
            plus = *p++ == '+';
            if (plus || c == '-') {
                if (convert_setup(p, plus) == 0)
                    return 0;
                {
                    static const struct err err_dll_failed = {1};

                    iom_set_error(*owner, &err_dll_failed, "Call to external DLL failed");
                }
                return -1;
            }
        }
        {
            static const struct err err_invalid = {0x20001};

            iom_set_error(*owner, &err_invalid, "Request to set '%s' to an invalid value", name);
        }
    }
    return r;
}

int *charconvert_open(struct ctrl_cfg *cfg)
{
    int *p = malloc(4);

    if (p)
        *p = cfg->x8;
    return p;
}

void charconvert_close(int *p)
{
    free(p);
}

static const struct ctrl_funcs charconvert_funcs = {
    charconvert_name,
    charconvert_open,
    charconvert_close,
    charconvert_set,
};

static const char opt_utf8hook[] = "utf8hook";
static const char sym_convert_setup[] = "convert_setup";
static const char sym_convert_to_utf8[] = "convert_to_utf8";

int charconvert_init(void *dll, struct ctrl_node *n)
{
    char *path;
    void *h;
    void **p;
    void **q;

    path = node_get_attr(n->node, opt_utf8hook);
    if (path == 0 || *path == 0)
        return 0;
    h = dlopen(path, 0x202);
    if (h) {
        p = (void **)&convert_to_utf8;
        if ((*p = dlsym(h, sym_convert_to_utf8)) != 0)
            goto found;
    }
    io_log("mmf", 1, "Couldn't load %s or find %s in it", path, sym_convert_to_utf8);
    if (h)
        dlclose(h);
    return -1;
found:
    q = (void **)&convert_setup;
    if ((*q = dlsym(h, sym_convert_setup)) != 0 && ctrl_register(dll, &charconvert_funcs, n))
        return -1;
    return 0;
}

static const struct text_enc text_encs[] = {
    {"iso8859-1", {'T', 'X', 'T', '1'}},
    {"utf16be", {'2', 'T', 'X', 'T'}},
    {"utf16le", {'T', 'X', 'T', '2'}},
    {0},
};

int mm_text_convert(const void *src, char *dst, int len, int max, unsigned fcc)
{
    const struct text_enc *e;
    const char *enc;

    if (convert_to_utf8 == 0)
        return -1;
    for (e = text_encs; (enc = e->name); e++)
        if (FCC(e->fcc) == fcc)
            break;
    if (convert_to_utf8(src, dst, len, max, enc))
        return -1;
    return strlen(dst);
}
