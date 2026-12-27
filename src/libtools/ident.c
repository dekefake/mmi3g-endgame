struct ident_ent {
    int a;
    int b;
};

struct ident_rec {
    int key;
    int n;
    struct ident_ent *data;
};

extern int StarRec_PAL_MutexInit(void **m);
extern int StarRec_PAL_MutexWait(void *m);
extern int StarRec_PAL_MutexSignal(void *m);
extern void *StarRec_PAL_memset(void *p, int c, unsigned n);
extern void *internStarRec_PAL_calloc(unsigned n, unsigned s);
extern int StarRec_PAL_MutexDeInit(void **m);
extern void internStarRec_PAL_free(void *p);
extern int uio_hasExtensions(int h);
extern int read_i4(int h, int *p);
extern int read_ni4(int h, int *buf, int n);
extern int write_i4(int h, int *p);
extern int write_ni4(int h, int *buf, int n);
extern char *StarRec_PAL_strncpy(char *d, const char *s, int n);
extern int skip_ni4(int h, int n);

static struct ident_rec ident_tab[64];
static int ident_err = 0;
static void *ident_mutex = 0;
static int ident_verbose = 0;
static int ident_count = 0;

int ident_setVerbose(int v)
{
    int old = ident_verbose;

    ident_verbose = v;
    return old;
}

static char ident_buf[8];

unsigned int ident_key2chars(int key, int *ext)
{
    unsigned int chars = 0;
    char *out = (char *)&chars;
    int i;

    for (i = 0; i <= 3; i++) {
        int c = (key >> (i * 6)) & 63;
        if (c == 0)
            break;
        if ((unsigned)(c - 10) <= 9)
            c += 38;
        else if ((unsigned)(c - 20) <= 30)
            c += 45;
        else if (c == 9)
            c = 95;
        else
            c = 63;
        out[i] = c;
    }
    *ext = (int)(key & 0xff000000) >> 24;
    return chars;
}

int ident_chars2str(unsigned int chars, char *out)
{
    char *in = (char *)&chars;
    int i;
    int ok = 1;

    for (i = 0; i <= 3; i++) {
        if (ok != 0 && (ok = in[i]) != 0)
            out[i] = in[i];
        else
            out[i] = 0;
    }
    out[4] = 0;
    return 0;
}

char *ident_key2str(int key, int *ext)
{
    ident_chars2str(ident_key2chars(key, ext), ident_buf);
    return ident_buf;
}

int ident_str2chars(const char *s, char *out)
{
    int i;
    int ok = 1;

    for (i = 0; i <= 3; i++) {
        if (ok != 0 && (ok = s[i]) != 0)
            out[i] = s[i];
        else
            out[i] = 0;
    }
    return 0;
}

int ident_chars2key(unsigned int chars, int ext)
{
    int key = 0;
    char *in = (char *)&chars;
    int i;

    for (i = 0; i <= 3; i++) {
        int c = in[i];
        if (c == 0)
            break;
        if ((unsigned)(c - '0') <= 9)
            c -= 38;
        else if ((unsigned)(c - 'A') <= 25)
            c -= 45;
        else
            c = (c == '_') ? 9 : 8;
        key |= (c & 63) << (i * 6);
    }
    return key | (ext << 24);
}

int ident_str2key(const char *s, int ext)
{
    unsigned int w;

    ident_str2chars(s, (char *)&w);
    return ident_chars2key(w, ext);
}

int ident_init(int n)
{
    int i;

    if (ident_mutex == 0 && StarRec_PAL_MutexInit(&ident_mutex) != 0)
        ident_mutex = 0;
    StarRec_PAL_MutexWait(ident_mutex);
    if (ident_count == 0) {
        StarRec_PAL_memset(ident_tab, 0, 0x300);
        ident_count = 64;
    }
    for (i = 0; i < ident_count; i++)
        if (ident_tab[i].key == 0)
            break;
    if (i > 63) {
        ident_err = 1;
        if (ident_mutex != 0)
            StarRec_PAL_MutexSignal(ident_mutex);
        return -1;
    }
    ident_tab[i].data = internStarRec_PAL_calloc(n, 8);
    if (ident_tab[i].data == 0) {
        ident_err = 2;
        if (ident_mutex != 0)
            StarRec_PAL_MutexSignal(ident_mutex);
        return -1;
    }
    ident_tab[i].key = n;
    ident_tab[i].n = 0;
    if (ident_mutex != 0)
        StarRec_PAL_MutexSignal(ident_mutex);
    return i;
}

static inline int ident_add(int id, int a, int b)
{
    struct ident_ent *e;
    int rc;

    if (id < 0 || id >= ident_count || ident_tab[id].key == 0) {
        ident_err = 1;
        rc = -1;
    } else if (ident_tab[id].n >= ident_tab[id].key) {
        ident_err = 3;
        rc = -1;
    } else {
        rc = 0;
        e = (struct ident_ent *)(ident_tab[id].n * sizeof(*e) + (int)ident_tab[id].data);
        e->a = a;
        e->b = b;
        ident_tab[id].n++;
    }
    return rc;
}

int ident_check(int id, int *list, int n)
{
    int j;
    int rc = 0;

    if (ident_mutex == 0 && StarRec_PAL_MutexInit(&ident_mutex) != 0)
        ident_mutex = 0;
    StarRec_PAL_MutexWait(ident_mutex);
    for (j = 0; j < n; j += 2) {
        int found = 0;
        int i;

        if ((list[j] >> 24) & 1) {
            for (i = 0; i < ident_tab[id].n; i++) {
                if ((list[j] & 0xffffff) == (ident_tab[id].data[i].a & 0xffffff)) {
                    found = 1;
                    break;
                }
            }
        } else {
            for (i = 0; i < ident_tab[id].n; i++) {
                struct ident_ent *d = &ident_tab[id].data[i];

                if ((list[j] & 0xffffff) == (d->a & 0xffffff)) {
                    found = 1;
                    if (list[j + 1] != d->b)
                        rc = i + 1;
                    break;
                }
            }
        }
        if (found == 0) {
            int r = ident_add(id, list[j], list[j + 1]);

            if (r != 0) {
                if (ident_mutex != 0)
                    StarRec_PAL_MutexSignal(ident_mutex);
                return r;
            }
        }
    }
    if (ident_mutex != 0)
        StarRec_PAL_MutexSignal(ident_mutex);
    return rc;
}

const char *ident_strerror(int err)
{
    return "not yet implemented.";
}

void ident_free(int id)
{
    struct ident_rec *r;
    int i;

    if (ident_mutex == 0 && StarRec_PAL_MutexInit(&ident_mutex) != 0)
        ident_mutex = 0;
    StarRec_PAL_MutexWait(ident_mutex);
    r = &ident_tab[id];
    internStarRec_PAL_free(r->data);
    r->key = 0;
    r->n = 0;
    r->data = 0;
    for (i = 0; i < ident_count; i++)
        if (ident_tab[i].key != 0)
            break;
    if (i == ident_count) {
        if (ident_mutex != 0)
            StarRec_PAL_MutexDeInit(&ident_mutex);
    } else if (ident_mutex != 0)
        StarRec_PAL_MutexSignal(ident_mutex);
}

int ident_read_b(int h, int *buf, int n)
{
    int r = read_ni4(h, buf, n * 2);

    if (r < 0)
        return r;
    if (r != n * 2)
        return -1;
    return n;
}

int ident_getExtensionType(int h, int *out)
{
    int r;
    int v;

    if (uio_hasExtensions(h) == 0)
        return 0;
    r = read_i4(h, &v);
    if (r != 1)
        return r;
    *out = v & 0xffffff;
    return (int)(v & 0xff000000) >> 24;
}

int ident_putExtensionType(int h, int type, int val)
{
    int v;

    if (uio_hasExtensions(h) == 0)
        return -1;
    v = (type << 24) | (val & 0xffffff);
    return write_i4(h, &v);
}

int ident_write(int h, int *buf, int n)
{
    int r = ident_putExtensionType(h, 2, n * 2);

    if (r < 0)
        return r;
    r = write_ni4(h, buf, n * 2);
    if (r < 0)
        return r;
    if (r != n * 2)
        return -1;
    return n;
}

int ident_copy(int id)
{
    int r;
    int i;

    if (ident_mutex == 0 && StarRec_PAL_MutexInit(&ident_mutex) != 0)
        ident_mutex = 0;
    StarRec_PAL_MutexWait(ident_mutex);
    r = ident_init(ident_tab[id].key);
    if (r == -1) {
        if (ident_mutex != 0)
            StarRec_PAL_MutexSignal(ident_mutex);
        return -1;
    }
    ident_tab[r].key = ident_tab[id].key;
    ident_tab[r].n = ident_tab[id].n;
    for (i = 0; i < ident_tab[r].n; i++) {
        struct ident_ent *p = &ident_tab[id].data[i];
        struct ident_ent *q = &ident_tab[r].data[i];
        *q = *p;
    }
    if (ident_mutex != 0)
        StarRec_PAL_MutexSignal(ident_mutex);
    return r;
}

int ident_get(int id, const char *name, int *val, int *out)
{
    int found = 0;
    char buf[8];
    int key;
    int i;
    int r;

    StarRec_PAL_strncpy(buf, name, 5);
    key = ident_str2key(buf, 0);
    if (ident_mutex == 0 && StarRec_PAL_MutexInit(&ident_mutex) != 0)
        ident_mutex = 0;
    StarRec_PAL_MutexWait(ident_mutex);
    for (i = 0; i < ident_tab[id].n; i++)
        if ((ident_tab[id].data[i].a & 0xffffff) == (key & 0xffffff)) {
            found = 1;
            break;
        }
    if (found) {
        *val = ident_tab[id].data[i].b;
        ident_key2chars(ident_tab[id].data[i].a, out);
        r = 0;
    } else {
        r = -1;
        *val = 0;
        *out = 0;
    }
    if (ident_mutex != 0)
        StarRec_PAL_MutexSignal(ident_mutex);
    return r;
}

int ident_delete(int id, const char *name)
{
    int found = 0;
    char buf[8];
    int key;
    int i;

    StarRec_PAL_strncpy(buf, name, 5);
    key = ident_str2key(buf, 0);
    for (i = 0; i < ident_tab[id].n; i++)
        if ((ident_tab[id].data[i].a & 0xffffff) == (key & 0xffffff)) {
            found = 1;
            break;
        }
    if (found) {
        int last = ident_tab[id].n - 1;
        ident_tab[id].data[i].b = ident_tab[id].data[last].b;
        ident_tab[id].data[i].a = ident_tab[id].data[last].a;
        ident_tab[id].data[last].b = 0;
        ident_tab[id].data[last].a = 0;
        ident_tab[id].n--;
        return 0;
    }
    return -1;
}

int check_uio_ident(int h, const char *name, int id)
{
    int len;
    int type;
    int *buf;

    buf = internStarRec_PAL_calloc(ident_tab[id].key * 2, 4);
    if (buf == 0) {
        ident_err = 2;
        return -1;
    }
    if (uio_hasExtensions(h) != 0) {
        while ((type = ident_getExtensionType(h, &len)) != 0) {
            int done = 0;

            if (type < 0) {
                internStarRec_PAL_free(buf);
                return -1;
            }
            switch (type) {
            case 1:
                done = 0;
                break;
            case 2:
                if (len > ident_tab[id].key * 2) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                if (read_ni4(h, buf, len) != len) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                if (ident_check(id, buf, len) != 0) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                done = 1;
                break;
            }
            if (done == 0) {
                if (skip_ni4(h, len) != len) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
            }
        }
    } else {
        internStarRec_PAL_free(buf);
        return -1;
    }
    internStarRec_PAL_free(buf);
    return 0;
}

int check_uio_old_uio(int h, const char *name, int id)
{
    int len;
    int type;
    int *buf;

    buf = internStarRec_PAL_calloc(ident_tab[id].key * 2, 4);
    if (buf == 0) {
        ident_err = 2;
        return -1;
    }
    if (uio_hasExtensions(h) != 0) {
        while ((type = ident_getExtensionType(h, &len)) != 0) {
            int done = 0;

            if (type < 0) {
                internStarRec_PAL_free(buf);
                return -1;
            }
            if (type == 1)
                done = 0;
            else if (type == 2) {
                if (len > ident_tab[id].key * 2) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                if (read_ni4(h, buf, len) != len) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                if (ident_check(id, buf, len) != 0) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                done = 1;
            }
            if (done == 0) {
                if (skip_ni4(h, len) != len) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
            }
        }
    }
    internStarRec_PAL_free(buf);
    return 0;
}

typedef struct SelectedID {
    int key;
    int id;
} SelectedID;


int write_selected_IDs(int io, int tab, const char **names)
{
    int n = 0;
    int i, zero, id;
    SelectedID *p;
    int k = 0;
    if (names == 0 || *names == 0)
        return -1;
    while (names[k] != 0)
        k++;
    p = internStarRec_PAL_calloc(8, k);
    if (p == 0)
        return -1;
    while (*names != 0) {
        if (ident_get(tab, *names, &p[n].id, &id) == 0) {
            p[n].key = ident_str2key(*names, id);
            n++;
        }
        names++;
    }
    if (ident_write(io, (int *)p, n) < 0) {
        internStarRec_PAL_free(p);
        return -1;
    }
    zero = 0;
    if (write_i4(io, &zero) != 1) {
        internStarRec_PAL_free(p);
        return -1;
    }
    internStarRec_PAL_free(p);
    return 0;
}

int write_lex_header(int h, int val, int id)
{
    int rec[4][2];
    char name[8];
    int a;
    int ext;
    int v;
    int n = 1;
    int rc;

    StarRec_PAL_strncpy(name, "LEX", 5);
    rec[0][0] = ident_str2key(name, 0);
    rec[0][1] = val;
    StarRec_PAL_strncpy(name, "MOD", 5);
    if (ident_get(id, name, &a, &ext) == 0) {
        rec[n][0] = ident_str2key(name, ext);
        rec[n][1] = a;
        n++;
    }
    StarRec_PAL_strncpy(name, "RUL", 5);
    if (ident_get(id, name, &a, &ext) == 0) {
        rec[n][0] = ident_str2key(name, ext);
        rec[n][1] = a;
        n++;
    }
    StarRec_PAL_strncpy(name, "SDF", 5);
    rc = ident_get(id, name, &a, &ext);
    if (rc != 0)
        return -1;
    rec[n][0] = ident_str2key(name, ext);
    rec[n][1] = a;
    n++;
    if (n > 4)
        return -1;
    if (ident_write(h, &rec[0][0], n) < 0)
        return -1;
    v = 0;
    if (write_i4(h, &v) != 1)
        return -1;
    return 0;
}

int write_lmd_header(int h, int val)
{
    char name[8];
    int rec[2];
    int v;

    StarRec_PAL_strncpy(name, "LEX", 5);
    rec[0] = ident_str2key(name, 0);
    rec[1] = val;
    if (ident_write(h, rec, 1) < 0)
        return -1;
    v = 0;
    if (write_i4(h, &v) != 1)
        return -1;
    return 0;
}

int write_sdf_header(int h, int val, int id, int *found)
{
    int rec[3][2];
    char name[8];
    int a;
    int ext;
    int v;
    int n;

    StarRec_PAL_strncpy(name, "SDF", 5);
    rec[0][0] = ident_str2key(name, 0);
    rec[0][1] = val;
    StarRec_PAL_strncpy(name, "RUL", 5);
    n = 1;
    if (ident_get(id, name, &a, &ext) == 0) {
        rec[n][0] = ident_str2key(name, ext);
        rec[n][1] = a;
        n++;
        *found = 1;
    } else
        *found = 0;
    if (ident_write(h, &rec[0][0], n) < 0)
        return -1;
    v = 0;
    if (write_i4(h, &v) != 1)
        return -1;
    return 0;
}

int write_fix_header(int h, int id)
{
    const char *names[] = { "LMT", "MEL", "INV", "CFD", 0 };
    int rec[5][2];
    int ext;
    int v;
    int n = 0;
    const char **p;

    for (p = names; *p != 0; p++) {
        if (ident_get(id, *p, &rec[n][1], &ext) == 0) {
            rec[n][0] = ident_str2key(*p, ext);
            n++;
        }
    }
    if (ident_write(h, &rec[0][0], n) < 0)
        return -1;
    v = 0;
    if (write_i4(h, &v) != 1)
        return -1;
    return 0;
}

int write_var_header(int h, int id)
{
    struct ident_rec *base = ident_tab;
    struct ident_rec *r = &base[id];
    int v;

    if (ident_write(h, (int *)r->data, r->n) < 0)
        return -1;
    v = 0;
    if (write_i4(h, &v) != 1)
        return -1;
    return 0;
}

int read_cmr_header(int h, int out)
{
    return check_uio_ident(h, "CMR-FILE", out);
}

int read_sdf_header(int h, int out)
{
    return check_uio_ident(h, "SDF-FILE", out);
}

int read_lex_header(int h, int id, int *found)
{
    char name[8];
    int val;
    int ext;
    int len;
    int type;
    int *buf;

    *found = 0;
    buf = internStarRec_PAL_calloc(ident_tab[id].key * 2, 4);
    if (buf == 0) {
        ident_err = 2;
        return -1;
    }
    if (uio_hasExtensions(h) != 0) {
        while ((type = ident_getExtensionType(h, &len)) != 0) {
            int done = 0;

            if (type < 0) {
                internStarRec_PAL_free(buf);
                return -1;
            }
            if (type == 1)
                done = 0;
            else if (type == 2) {
                if (len > ident_tab[id].key * 2) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                if (read_ni4(h, buf, len) != len) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
                StarRec_PAL_strncpy(name, "SDF", 5);
                if (ident_get(id, name, &val, &ext) == 0) {
                    int key = ident_str2key(name, ext);
                    int i;

                    for (i = 0; i * 2 < len; i++) {
                        if ((key & 0xffffff) == (buf[i * 2] & 0xffffff) && val == buf[i * 2 + 1])
                            *found = 1;
                    }
                }
                done = 1;
            }
            if (done == 0) {
                if (skip_ni4(h, len) != len) {
                    internStarRec_PAL_free(buf);
                    return -1;
                }
            }
        }
    }
    internStarRec_PAL_free(buf);
    return 0;
}

static const char *lex_file_id __attribute__((used)) = "LEX-FILE";
static const char lex_blank_id[] __attribute__((used, aligned(4))) = "                                    ";
