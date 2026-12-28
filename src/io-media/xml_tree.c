/* asmtree-cflags: -gcc=2.95 -O1 -fno-common */
/* asmtree-syms: _Ctype=0x083805a0 memcmp=0x08045828 fgetc=0x08045ad4 fopen=0x08045930 fclose=0x08045990 strlen=0x08045d20 __stackavail=0x080453d8 strcpy=0x08044fb8 strcat=0x080455a0 memcpy=0x0804524c memset=0x08045954 _setjmp=0x08045cd8 fwrite=0x08045c0c strchr=0x08045d50 strncmp=0x0804572c strcmp=0x08045a50 malloc=0x08045300 realloc=0x080457d4 */
struct mbuf {
    char *data;
    int len;
    int max;
};

struct xnode {
    int type;
    struct xnode *root;
    struct xnode *parent;
    struct xnode **prev;
    struct xnode *next;
    struct xnode *child;
    union {
        struct xnode *misc;
        struct {
            struct xnode *attrs;
            struct mbuf name;
        } el;
        struct {
            struct mbuf name;
            struct mbuf value;
        } attr;
        struct mbuf data;
        struct {
            struct mbuf path;
            struct xnode **list;
            int cap;
        } doc;
    } u;
};

struct xwriter {
    int (*write)(void *arg, const char *s, int n);
    void *arg;
    int indent;
    int total;
    char env[0x5c - 0x10];
};

#define alloca(s) ((((s) + 3) & ~3) < __stackavail() ? __builtin_alloca(s) : 0)

typedef struct {
    long *next_o;
    long *next_o_limit;
    float *next_fp;
    float *next_fp_limit;
    long *next_stack;
} va_list;

#define va_start(AP, LASTARG) \
    __extension__ ({ \
        (AP).next_fp = (float *)__builtin_saveregs(); \
        (AP).next_fp_limit = (AP).next_fp + (__builtin_args_info(1) < 8 ? 8 - __builtin_args_info(1) : 0); \
        (AP).next_o = (long *)(AP).next_fp_limit; \
        (AP).next_o_limit = (AP).next_o + (__builtin_args_info(0) < 4 ? 4 - __builtin_args_info(0) : 0); \
        (AP).next_stack = (long *)__builtin_next_arg(LASTARG); \
    })

struct xsink {
    char *p;
    int left;
};

int xml_is_name(const char *s, int n) __asm__("FUN_0807f480");
struct xnode *xnode_new(int type) __asm__("FUN_0807f060");
void xnode_free(struct xnode *n) __asm__("FUN_0807f2c0");
int mbuf_append(struct mbuf *b, const char *s, int n) __asm__("FUN_0807ef60");
void xnode_append(struct xnode *p, struct xnode *c) __asm__("FUN_0807f960");
struct xnode *xnode_add_element(struct xnode *p, const char *name, int n) __asm__("FUN_0807f9a0");
int xnode_add_pi(struct xnode *p, const char *name, const char *value) __asm__("FUN_0807fa40");
int xnode_add_text(struct xnode *p, const char *s, int n) __asm__("FUN_0807fb00");
struct xnode *xnode_add_text_element(struct xnode *p, const char *name, const char *s, int n) __asm__("FUN_0807fbe0");
struct xnode *xml_tag(struct xnode *p, struct mbuf *tok) __asm__("FUN_0807fc40");

struct xnode;

struct mbuf *mbuf_new(int size) __asm__("FUN_0807eea0");
int mbuf_grow(struct mbuf *b, int n) __asm__("FUN_0807ef00");
int xml_unescape(const char *s, int n, char *out, int max) __asm__("FUN_0807f500");
int xml_text(struct xnode *p, struct mbuf *tok) __asm__("FUN_0807fd00");

extern const short *_Ctype;

int memcmp(const void *a, const void *b, unsigned n);
void xnode_clear(struct xnode *n) __asm__("FUN_0807f1c0");
int xml_parse(struct xnode *d, int (*get)(void *), void *arg) __asm__("FUN_0807fe00");
int fgetc(void *f);
void *fopen(const char *path, const char *mode);
int fclose(void *f);
int mbuf_set(struct mbuf *b, const char *s, int n) __asm__("FUN_0807efe0");
struct xnode *xdoc_new(void) __asm__("FUN_0807f300");
int xdoc_free(struct xnode *d) __asm__("FUN_0807f340");
int str_getc(const char **pp) __asm__("FUN_080800e0");
int xml_parse_string(struct xnode *d, const char *s) __asm__("FUN_08080120");
int file_getc(void *f) __asm__("FUN_08080160");
int xml_parse_file(struct xnode *d, void *f) __asm__("FUN_08080180");
int xml_load_path(struct xnode *d, const char *path) __asm__("FUN_080801c0");
struct xnode *xdoc_load(const char *path) __asm__("FUN_08080260");
unsigned strlen(const char *s);
unsigned __stackavail(void);
char *strcpy(char *d, const char *s);
char *strcat(char *d, const char *s);
struct xnode *xdoc_load_info(const char *dir) __asm__("FUN_080802c0");
void xnode_destroy(struct xnode *n) __asm__("FUN_080803a0");
void xnode_clear_children(struct xnode *n) __asm__("FUN_080803c0");
void xml_verror(void *env, const char *fmt, va_list ap) __asm__("FUN_0807f3a0") __attribute__((noreturn));
void xml_error(struct xwriter *w, const char *fmt, ...) __asm__("FUN_08080400") __attribute__((noreturn));
void *memcpy(void *d, const void *s, unsigned n);
void xml_write(struct xwriter *w, const char *s, int n) __asm__("FUN_08080480");

struct xwriter;

void xml_write_buf(struct xwriter *w, struct mbuf *b) __asm__("FUN_080805a0");
void mbuf_free(struct mbuf *b) __asm__("FUN_0807ee60");
struct mbuf *mbuf_dup(struct mbuf *b) __asm__("FUN_0807f000");
int xml_escape(const char *s, int n, char *out, unsigned max) __asm__("FUN_0807f700");
void xml_write_escaped(struct xwriter *w, struct mbuf *b) __asm__("FUN_080805c0");
void xml_write_node(struct xwriter *w, struct xnode *n) __asm__("FUN_08080a00");
void xml_write_element(struct xwriter *w, struct xnode *e) __asm__("FUN_08080760");
void xml_write_text(struct xwriter *w, struct xnode *n) __asm__("FUN_08080960");
void xml_write_doc(struct xwriter *w, struct xnode *d) __asm__("FUN_080809a0");
void *memset(void *p, int c, unsigned n);
int _setjmp(void *env);
int xdoc_write(struct xnode *d, int (*write)(void *arg, const char *s, int n), void *arg) __asm__("FUN_08080ae0");
int xsink_write(void *arg, const char *data, int n) __asm__("FUN_08080b60");
unsigned fwrite(const void *p, unsigned size, unsigned n, void *f);
int xdoc_write_string(struct xnode *d, char *buf, int size) __asm__("FUN_08080bc0");
int file_write(void *f, const char *s, int n) __asm__("FUN_08080c00");
int xdoc_write_file(struct xnode *d, void *f) __asm__("FUN_08080c20");
int xdoc_save(struct xnode *d, const char *path) __asm__("FUN_08080c60");
char *strchr(const char *s, int c);
int strncmp(const char *a, const char *b, unsigned n);
struct xnode *xnode_path(struct xnode *p, const char *path, int create) __asm__("FUN_08080ce0");
struct xnode *xnode_path_create(struct xnode *p, const char *path) __asm__("FUN_08080dc0");
struct xnode *xnode_new_child(struct xnode *p, const char *name) __asm__("FUN_08080de0");
struct xnode *xnode_path_find(struct xnode *p, const char *path) __asm__("FUN_08080e20");
int strcmp(const char *a, const char *b);
void *malloc(unsigned n);
void *realloc(void *p, unsigned n);
int xnode_find_all(struct xnode *p, const char *path, struct xnode **out, int max) __asm__("FUN_08080e40");
int xnode_find(struct xnode *p, const char *path, struct xnode **out, int max) __asm__("FUN_08080ee0");
struct xnode **xdoc_find_list(struct xnode *d, const char *path, const char *sub) __asm__("FUN_08080f00");
char *xnode_text(struct xnode *e) __asm__("FUN_08080fe0");
char *xnode_path_text(struct xnode *n, const char *path) __asm__("FUN_08081020");
char *xnode_get_value(struct xnode *n, const char *path) __asm__("FUN_080810e0");
int xnode_set_value(struct xnode *n, const char *path, const char *text) __asm__("FUN_08081100");

void xnode_append(struct xnode *p, struct xnode *c)
{
    struct xnode **tail;
    struct xnode *t;

    c->root = p->root;
    tail = &p->child;
    for (t = p->child; t; t = t->next)
        tail = &t->next;
    c->prev = tail;
    *tail = c;
    do
        c->parent = p;
    while ((c = c->next) != 0);
}

struct xnode *xnode_add_element(struct xnode *p, const char *name, int n)
{
    struct xnode *e;

    if (name && !xml_is_name(name, n))
        return 0;
    e = xnode_new(2);
    if (e) {
        if (name && mbuf_append(&e->u.el.name, name, n) == -1) {
            xnode_free(e);
            return 0;
        }
        xnode_append(p, e);
    }
    return e;
}

int xnode_add_pi(struct xnode *p, const char *name, const char *value)
{
    struct xnode *n;
    struct xnode **tail;
    struct xnode *t;

    if (name && !xml_is_name(name, 0))
        return -1;
    if (name && !value)
        return -1;
    n = xnode_new(3);
    if (n) {
        if (name) {
            if (mbuf_append(&n->u.attr.name, name, 0) == -1) {
                xnode_free(n);
                return -1;
            }
            if (value) {
                if (mbuf_append(&n->u.attr.value, value, 0) == -1) {
                    xnode_free(n);
                    return -1;
                }
            }
        }
        n->root = p->root;
        tail = &p->u.misc;
        for (t = p->u.misc; t; t = t->next)
            tail = &t->next;
        n->prev = tail;
        *tail = n;
    }
    return 0;
}

int xnode_add_text(struct xnode *p, const char *s, int n)
{
    struct xnode **tail = &p->child;
    struct xnode *last = 0;
    struct xnode *t;
    struct xnode *c;

    for (t = p->child; t; t = last->next) {
        last = *tail;
        tail = &last->next;
    }
    if (last && last->type == 4)
        return mbuf_append(&last->u.data, s, n);
    c = xnode_new(4);
    if (c) {
        if (mbuf_append(&c->u.data, s, n) == -1) {
            xnode_free(c);
            return -1;
        }
        xnode_append(p, c);
        return 0;
    }
    return -1;
}

struct xnode *xnode_add_text_element(struct xnode *p, const char *name, const char *s, int n)
{
    struct xnode *e = xnode_add_element(p, name, 0);

    if (e && s && xnode_add_text(e, s, n) == -1) {
        xnode_free(e);
        e = 0;
    }
    return e;
}

struct xnode *xml_tag(struct xnode *p, struct mbuf *tok)
{
    int n;
    struct xnode *e;

    if (tok->data[1] == '/')
        return p ? p->parent : 0;
    for (n = 1; xml_is_name(tok->data + 1, n); n++)
        ;
    n--;
    e = xnode_add_element(p, tok->data + 1, n);
    if (tok->data[tok->len - 2] == '/')
        return p;
    return e;
}

struct mbuf *xml_textbuf;

int xml_text(struct xnode *p, struct mbuf *tok)
{
    int n;
    struct mbuf *b;

    if (xml_textbuf == 0 && (xml_textbuf = mbuf_new(tok->len + 100)) == 0)
        return -1;
    if (tok->len > xml_textbuf->max - 1)
        mbuf_grow(xml_textbuf, tok->len + 200);
    xml_textbuf->len = 0;
    for (;;) {
        n = xml_unescape(tok->data, tok->len, xml_textbuf->data, xml_textbuf->max - 1);
        if (n == -1)
            return -1;
        if (n < xml_textbuf->max - 1)
            break;
        if (mbuf_grow(xml_textbuf, n + 200) == -1)
            return -1;
    }
    xml_textbuf->data[n] = 0;
    b = xml_textbuf;
    b->len = n;
    return xnode_add_text(p, b->data, n);
}

struct mbuf *xml_tok;

int xml_parse(struct xnode *d, int (*get)(void *), void *arg)
{
    int c;
    int state;
    int ws;
    struct xnode *cur;
    const char *end;
    int kind;
    int endlen;

    if (d->type != 1)
        return -1;
    xnode_clear(d);
    if (xml_tok == 0 && (xml_tok = mbuf_new(200)) == 0)
        return -1;
    xml_tok->len = 0;
    state = 0;
    ws = 1;
    cur = d;
    end = ">";
    kind = 0;
    endlen = 0;
    while ((c = get(arg)) != -1) {
        switch (state) {
        case 0:
            if (c == '<') {
                if (!ws && cur->type == 2)
                    xml_text(cur, xml_tok);
                xml_tok->len = 0;
                state = 1;
            }
            if (c > ' ')
                ws = 0;
            break;
        case 1:
            if ((_Ctype[c] & 0x212) || c == '_' || c == ':' || c == '/') {
                end = ">";
                kind = 1;
                endlen = 1;
                state = 3;
            } else if (c == '!') {
                end = ">";
                endlen = 1;
                kind = 3;
                state = 3;
            } else if (c == '?') {
                end = "?>";
                endlen = 2;
                state = 3;
            } else if (c == '-')
                state = 2;
            else {
                end = ">";
                endlen = 1;
                kind = 0;
                state = 3;
            }
            break;
        case 2:
            if (c != '-') {
                end = ">";
                endlen = 1;
                kind = 0;
            } else if (xml_tok->len > 2) {
                end = "-->";
                endlen = 3;
                kind = 2;
                state = 3;
            }
            break;
        case 3:
            if (c == end[endlen - 1] && xml_tok->len > endlen) {
                xml_tok->data[xml_tok->len++] = c;
                if (memcmp(xml_tok->data + (xml_tok->len - endlen), end, endlen) == 0) {
                    xml_tok->data[xml_tok->len] = 0;
                    if (kind == 1)
                        cur = xml_tag(cur, xml_tok);
                    state = 0;
                    xml_tok->len = 0;
                    ws = 1;
                    continue;
                }
            }
            if (kind == 1) {
                if (c <= ' ') {
                    if (ws)
                        continue;
                    c = ' ';
                    ws = 1;
                } else
                    ws = 0;
            }
            break;
        }
        if (xml_tok->len >= xml_tok->max - 5 && mbuf_grow(xml_tok, xml_tok->max + 200) == -1)
            return -1;
        if (c > 31 || c == '\t' || c == '\n' || c == '\f') {
            xml_tok->data[xml_tok->len++] = c;
            xml_tok->data[xml_tok->len] = 0;
        }
    }
    return 0;
}

int str_getc(const char **pp)
{
    const char *s = *pp;

    if (*s == 0)
        return -1;
    *pp = s + 1;
    return (unsigned char)*s;
}

int xml_parse_string(struct xnode *d, const char *s)
{
    return xml_parse(d, (int (*)(void *))str_getc, &s);
}

int file_getc(void *f)
{
    return fgetc(f);
}

int xml_parse_file(struct xnode *d, void *f)
{
    return xml_parse(d, file_getc, f);
}

int xml_load_path(struct xnode *d, const char *path)
{
    void *f = fopen(path, "rt");
    int r;

    if (f == 0)
        return -1;
    mbuf_set(&d->u.doc.path, path, 0);
    r = xml_parse_file(d, f);
    fclose(f);
    return r;
}

struct xnode *xdoc_load(const char *path)
{
    struct xnode *d;

    if (path && (d = xdoc_new()) != 0) {
        if (xml_load_path(d, path) != -1)
            return d;
        xdoc_free(d);
    }
    return 0;
}

struct xnode *xdoc_load_info(const char *dir)
{
    char *path;

    if (dir == 0)
        return 0;
    path = alloca(strlen(dir) + 20);
    if (path == 0)
        return 0;
    strcpy(path, dir);
    strcat(path, "/.FS_info./info.xml");
    return xdoc_load(path);
}

void xnode_destroy(struct xnode *n)
{
    xnode_free(n);
}

void xnode_clear_children(struct xnode *n)
{
    while (n->child)
        xnode_clear(n->child);
}

void xml_error(struct xwriter *w, const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    xml_verror(w->env, fmt, ap);
}

void xml_write(struct xwriter *w, const char *s, int n)
{
    const char *p;
    int k;
    unsigned c;

    if (n == 0)
        n = strlen(s);
    while (n) {
        for (p = s, k = 0; *p && k < n; p++, k++)
            if (w->indent && *p == '\n') {
                k++;
                break;
            }
        if (k == 0)
            return;
        k = w->write(w->arg, s, k);
        if (k == -1)
            xml_error(w, 0);
        w->total += k;
        s += k;
        n -= k;
        if (k && s[-1] == '\n') {
            char buf[30] = "                             ";

            for (k = 0; k < w->indent; k += c) {
                c = w->indent - k;
                if (c > 29)
                    c = 29;
                xml_write(w, buf, c);
            }
        }
    }
}

void xml_write_buf(struct xwriter *w, struct mbuf *b)
{
    xml_write(w, b->data, b->len);
}

struct mbuf *xml_escbuf;

void xml_write_escaped(struct xwriter *w, struct mbuf *b)
{
    int copied;
    int n;
    char *p;

    if (xml_escbuf == 0 && (xml_escbuf = mbuf_new(b->len + 200)) == 0)
        xml_error(w, "no memory\n");
    if (b->len > xml_escbuf->max - 1)
        mbuf_grow(xml_escbuf, b->len + 200);
    xml_escbuf->len = 0;
    copied = 0;
    for (;;) {
        n = xml_escape(b->data, b->len, xml_escbuf->data, xml_escbuf->max - 1);
        if (n == -1) {
            if (copied || (b = mbuf_dup(b)) == 0)
                xml_error(w, "no memory\n");
            for (p = b->data; *p; p++)
                if ((unsigned char)(*p - 32) > 94 && *p != '\n' && *p != '\r' && *p != '\t')
                    *p = '~';
            copied = 1;
            continue;
        }
        if (n < xml_escbuf->max - 1) {
            xml_escbuf->data[n] = 0;
            xml_escbuf->len = n;
            break;
        }
        if (mbuf_grow(xml_escbuf, n + 200) == -1)
            xml_error(w, "no memory\n");
    }
    xml_write(w, xml_escbuf->data, xml_escbuf->len);
    if (copied)
        mbuf_free(b);
}

void xml_write_element(struct xwriter *w, struct xnode *e)
{
    struct xnode *c;
    int nl;

    if (e->u.el.name.len == 0)
        xml_error(w, "ent without string");
    xml_write(w, "\n<", 2);
    w->indent += 2;
    xml_write_buf(w, &e->u.el.name);
    for (c = e->u.el.attrs; c; c = c->next) {
        if (c->type != 3)
            xml_error(w, "bad attr in ent list");
        if (c->u.attr.name.len) {
            xml_write(w, " ", 1);
            xml_write_buf(w, &c->u.attr.name);
            if (c->u.attr.value.len) {
                xml_write(w, "=\"", 2);
                xml_write_escaped(w, &c->u.attr.value);
                xml_write(w, "\"", 1);
            }
        }
    }
    if (e->child) {
        nl = 0;
        xml_write(w, ">", 1);
        for (c = e->child; c; c = c->next)
            if (c->type == 2) {
                nl++;
                break;
            }
        for (c = e->child; c; c = c->next) {
            if (nl && c->type != 2)
                xml_write(w, "\n", 1);
            xml_write_node(w, c);
        }
        w->indent -= 2;
        if (nl)
            xml_write(w, "\n", 1);
        xml_write(w, "</", 2);
        xml_write_buf(w, &e->u.el.name);
        xml_write(w, ">", 1);
    } else {
        xml_write(w, "/>", 3);
        w->indent -= 2;
    }
}

void xml_write_text(struct xwriter *w, struct xnode *n)
{
    if (n->u.data.len == 0)
        xml_error(w, "chr without string");
    xml_write_escaped(w, &n->u.data);
}

void xml_write_doc(struct xwriter *w, struct xnode *d)
{
    struct xnode *c;

    xml_write(w, "<?xml version=\"1.0\" standalone=\"yes\"?>", 0);
    for (c = d->child; c; c = c->next)
        xml_write_node(w, c);
    xml_write(w, "\n", 1);
}

void xml_write_node(struct xwriter *w, struct xnode *n)
{
    switch ((unsigned)n->type) {
    case 1:
        xml_write_doc(w, n);
        break;
    case 2:
        xml_write_element(w, n);
        break;
    case 4:
        xml_write_text(w, n);
        break;
    default:
        xml_error(w, "unhandled node");
    }
}

int xdoc_write(struct xnode *d, int (*write)(void *arg, const char *s, int n), void *arg)
{
    struct xwriter w;
    int r;

    if (d->type != 1)
        return -1;
    memset(&w, 0, sizeof(w));
    w.write = write;
    w.arg = arg;
    if ((r = _setjmp(w.env)) == 0) {
        xml_write_node(&w, d);
        r = w.total;
    }
    return r;
}

int xsink_write(void *arg, const char *data, int n)
{
    struct xsink *s = arg;
    int left = s->left;
    int k;

    if (left) {
        k = left;
        if (k > n)
            k = n;
        memcpy(s->p, data, k);
        s->p += k;
        *s->p = 0;
        s->left -= k;
    }
    return n;
}

int xdoc_write_string(struct xnode *d, char *buf, int size)
{
    struct xsink s;

    s.p = buf;
    s.left = size;
    if (size) {
        s.left = size - 1;
        *buf = 0;
    }
    return xdoc_write(d, xsink_write, &s);
}

int file_write(void *f, const char *s, int n)
{
    return fwrite(s, 1, n, f);
}

int xdoc_write_file(struct xnode *d, void *f)
{
    return xdoc_write(d, file_write, f);
}

int xdoc_save(struct xnode *d, const char *path)
{
    void *f;
    int r;

    if (path == 0 && *path == 0) {
        path = d->u.doc.path.data;
        if (path == 0 || *path == 0)
            return -1;
    }
    f = fopen(path, "wt");
    if (f == 0)
        return -1;
    r = xdoc_write_file(d, f);
    fclose(f);
    return r;
}

struct xnode *xnode_path(struct xnode *p, const char *path, int create)
{
    const char *end;
    int len;
    struct xnode *c;
    struct xnode *n;

again:
        end = strchr(path, '/');
        if (end)
            len = end - path;
        else {
            len = strlen(path);
            end = path + len;
        }
        if ((c = p->child) != 0)
            do
                if ((c->type = 2) && c->u.el.name.len == len && strncmp(path, c->u.el.name.data, len) == 0)
                    break;
            while ((c = c->next) != 0);
        if (c == 0) {
            if (!create || (n = xnode_add_element(p, path, len)) == 0)
                return 0;
            c = n;
        }
        n = c;
        if (*end == 0)
            return n;
        p = n;
        path = end + 1;
        goto again;
}

struct xnode *xnode_path_create(struct xnode *p, const char *path)
{
    return xnode_path(p, path, 1);
}

struct xnode *xnode_new_child(struct xnode *p, const char *name)
{
    struct xnode *e = xnode_add_element(p, name, 0);

    if (e)
        return e;
    return 0;
}

struct xnode *xnode_path_find(struct xnode *p, const char *path)
{
    return xnode_path(p, path, 0);
}

int xnode_find_all(struct xnode *p, const char *path, struct xnode **out, int max)
{
    int n = 0;
    struct xnode *e = xnode_path(p, path, 0);
    struct xnode *c;

    if (e) {
        if (n < max)
            out[n] = e;
        n++;
        if (e->type == 2)
            for (c = e->next; c; c = c->next)
                if (c->type == 2 && e->u.el.name.len == c->u.el.name.len &&
                    strcmp(e->u.el.name.data, c->u.el.name.data) == 0) {
                    if (n < max)
                        out[n] = c;
                    n++;
                }
    }
    return n;
}

int xnode_find(struct xnode *p, const char *path, struct xnode **out, int max)
{
    return xnode_find_all(p, path, out, max);
}

struct xnode **xdoc_find_list(struct xnode *d, const char *path, const char *sub)
{
    struct xnode *e;
    struct xnode **p;
    int n;

    if (d->u.doc.list == 0) {
        d->u.doc.cap = 10;
        if ((d->u.doc.list = malloc(10 * sizeof(*p))) == 0)
            return 0;
        d->u.doc.list[0] = 0;
    }
    e = xnode_path_find(d, path);
    if (e) {
        for (;;) {
            n = xnode_find_all(e, sub, d->u.doc.list, d->u.doc.cap);
            if (n == -1)
                return 0;
            if (n + 1 < d->u.doc.cap)
                goto done;
            n += 5;
            p = realloc(d->u.doc.list, n * sizeof(*p));
            if (p) {
                d->u.doc.list = p;
                d->u.doc.cap = n;
            }
        }
    done:
        d->u.doc.list[n] = 0;
    }
    return d->u.doc.list;
}

char *xnode_text(struct xnode *e)
{
    struct xnode *c;

    if (e->type == 2)
        for (c = e->child; c; c = c->next)
            if (c->type == 4)
                return c->u.data.data;
    return 0;
}

char *xnode_path_text(struct xnode *n, const char *path)
{
    const char *e;
    int len;

again:
        e = strchr(path, '/');
        if (e)
            len = e - path;
        else {
            len = strlen(path);
            e = path + len;
        }
        n = n->child;
        if (n)
            do
                if ((n->type = 2) && n->u.el.name.len == len &&
                    strncmp(path, n->u.el.name.data, len) == 0)
                    break;
            while ((n = n->next));
        if (n == 0)
            return 0;
        if (*e) {
            path = e + 1;
            goto again;
        }
    return xnode_text(n);
}

char *xnode_get_value(struct xnode *n, const char *path)
{
    return xnode_path_text(n, path);
}

int xnode_set_value(struct xnode *n, const char *path, const char *text)
{
    struct xnode *e, *c;

    if (n->type != 2)
        return -1;
    e = xnode_path(n, path, text != 0);
    if (e == 0)
        return text ? -1 : 0;
    for (c = e->child; c; c = c->next)
        if (c->type == 4)
            break;
    if (text) {
        if (c) {
            if (*text)
                mbuf_set(&c->u.data, text, 0);
            else
                xnode_free(c);
        } else if (*text)
            xnode_add_text(e, text, 0);
    } else {
        if (c)
            xnode_free(c);
        if (e->child == 0)
            xnode_free(e);
    }
    return 0;
}

void (*xml_error_handler)(const char *msg) __asm__("d_08380988");
