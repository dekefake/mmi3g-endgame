typedef struct SML {
    void *scf;
    int sorted_cnt;
    char **fields;
    unsigned int cap;
    char **sorted;
    char *buf;
    unsigned int bufcap;
    int mode;
} SML;

typedef struct SMLloc {
    void *scf;
    int mode;
    const char *a8, *a12, *a16, *a20;
    int a24;
    const char *a28;
} SMLloc;

extern int sml_err(int rc) __attribute__((const));
extern int StarRecSCF_GetKeyInfo(void *scf, const char *key, void *value, int *len);
extern unsigned int StarRec_PAL_strlen(const char *s);
extern void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
extern void *internStarRec_PAL_realloc(void *p, unsigned int size);
extern int StarRec_PAL_sprintf(char *buf, const char *fmt, ...);
extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern int StarRecSCF_Open(void *scf, void *io);
extern int StarRecSCF_Close(void *scf);
extern int StarRec_IoModeGet(void *io, int *mode);
extern int StarRecSCF_GetHeaderInformation(void *scf, void *a, void *b, void *c, void *d, void *e, void *f);
extern int StarRecSCF_RegisterKey(void *scf, const void *key);
extern void *internStarRec_PAL_malloc(unsigned int n);
extern void internStarRec_PAL_free(void *p);
extern int StarRecSCF_OpenEx(void *scf, void *io);
extern int StarRecSCF_GetColumnDefinitionByName(void *scf, const char *name, int *a, int *b);
extern int StarRecSCF_CheckNextLine(void *scf);
extern int StarRecSCF_GetAllKeys(void *scf, char ***keys, unsigned *n);
extern int StarRec_PAL_strncmp(const char *a, const char *b, unsigned n);
extern int StarRecSCF_GetStreamPos(void *scf, void *pos);
extern int StarRecSCF_SetStreamPos(void *scf, void *pos);
extern int StarRecSCF_GetColumnDataByName(void *scf, const void *name, void *a, void *b);
extern int StarRecSCF_GetColumnDataByIndex(void *scf, int idx, void *a, void *b);
extern int StarRecSCF_SetColumnDataByName(void *scf, void *name, void *a);
extern int StarRecSCF_SetColumnDataByIndex(void *scf, int idx, void *a);
extern int StarRecSCF_WriteDataLine(void *scf);
extern int StarRecSCF_SetColumnDefinition(void *scf, int idx, void *def);
extern int StarRecSCF_GetColumnDefinitionByIndex(void *scf, int idx, void *a, void *b, void *c);
extern char *StarRec_PAL_strcat(char *d, const char *s);
extern int StarRecSCF_SetKeyInfo(void *scf, const char *key, const char *value);
extern int StarRecSCF_SetHeaderInformation(void *scf, const char *s, int a, int b, void *c, void *d, void *e);
extern int StarRecSCF_GetOrgDataLine(void *scf, void *a, void *b);
extern int StarRecSCF_GetSeparator(void *scf, void *a);
extern int StarRecSCF_SetSeparator(void *scf, int c);
extern int StarRecSCF_GetColumnCnt(void *scf, void *a);
extern int StarRecSCF_GetState(void *scf);

int sml_err(int rc)
{
    switch (rc) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    case 9:
        return 9;
    case 10:
        return 10;
    case 11:
        return 11;
    case 12:
        return 12;
    case 13:
        return 13;
    case 14:
        return 14;
    case 15:
        return 15;
    case 16:
        return 16;
    case 18:
        return 18;
    case 17:
        return 17;
    default:
        return 0;
    }
}

int sml_word_count(SML *h, const char *key, int *count)
{
    int rc = 0;
    char *p = 0;
    int len = -1;
    int inspace = 1;
    int n = 0;
    int r;
    if ((h != 0 && count != 0) && key != 0) {
        r = StarRecSCF_GetKeyInfo(h->scf, key, &p, &len);
        if (r == 0) {
            if (rc < len) {
                int k = len;
                do {
                    if (*(unsigned char *)p == 32 || *(unsigned char *)p == 9) {
                        if (inspace == 0)
                            inspace = 1;
                    } else if (inspace != 0) {
                        n++;
                        inspace = 0;
                    }
                    p++;
                } while (--k != 0);
            }
        } else if (r != 10)
            rc = sml_err(r);
        *count = n;
    } else
        rc = 2;
    return rc;
}

int sml_script_name(SML *h, const char *name)
{
    int rc = 0;
    unsigned int n;
    unsigned int len;
    unsigned int cap;
    char *p;

    if (h == 0 || name == 0) {
        rc = 4;
    } else {
        n = StarRec_PAL_strlen(name);
        if (n == 0) {
            rc = 8;
            goto out;
        }
        len = n + 8;
        if (h->buf == 0) {
            cap = 64;
            if (len > cap)
                cap = len;
            h->buf = internStarRec_PAL_calloc(cap, 1);
            if (h->buf == 0)
                rc = 7;
            else
                h->bufcap = cap;
        } else if (len > h->bufcap) {
            p = internStarRec_PAL_realloc(h->buf, len);
            if (p == 0)
                rc = 7;
            else {
                h->bufcap = len;
                h->buf = p;
            }
        }
        if (rc == 0 && StarRec_PAL_sprintf(h->buf, "%s%s", "Script_", name) < 0)
            rc = 4;
    }
out:
    return rc;
}

int sml_check_header(int ver, const char *b, const char *c, const char *d, const char *e)
{
    int rc = 0;
    int n;

    if (c == 0 || e == 0 || StarRec_PAL_strcmp(e, "SML") != 0)
        rc = 6;
    else if (ver == 1) {
        n = StarRec_PAL_strlen(c);
        if (n <= ver)
            rc = 6;
        else if (b != 0) {
            if (d == 0 || *d == 0) {
                if (n <= 3)
                    rc = 6;
            } else if (((int)StarRec_PAL_strlen(d) <= ver) | (n <= ver))
                rc = 6;
        }
    }
    return rc;
}

int StarRecSML_Open(SML **out, void *io)
{
    int rc = 0;
    SML *h = 0;
    SMLloc loc;

    loc.scf = 0;
    loc.a8 = 0;
    loc.a12 = 0;
    loc.a16 = 0;
    loc.a20 = 0;
    if ((out == 0) | (io == 0)) {
        rc = 2;
        goto end;
    }
    if (StarRecSCF_Open(&loc.scf, io) != 0) {
        rc = 4;
        *out = h;
        goto end;
    }
    h = (SML *)internStarRec_PAL_calloc(1, 32);
    if (h == 0 || StarRec_IoModeGet(io, &loc.mode) != 0)
        rc = 4;
    else if (loc.mode == 1) {
        h->mode = loc.mode;
        if (StarRecSCF_GetHeaderInformation(loc.scf, &loc.a20, &loc.a24, &loc.a28, &loc.a8, &loc.a12, &loc.a16) != 0)
            rc = 4;
        else if (sml_check_header(loc.a24, loc.a28, loc.a12, loc.a16, loc.a20) != 0)
            rc = 6;
        else {
            h->scf = loc.scf;
            h->sorted = 0;
            h->sorted_cnt = -1;
            h->buf = 0;
            h->bufcap = 0;
            h->fields = 0;
            h->cap = 0;
            h->fields = (char **)internStarRec_PAL_malloc(20);
            if (h->fields == 0)
                rc = 7;
            else {
                h->cap = 5;
                int st = StarRecSCF_RegisterKey(h->scf, "*");
                if (st != 0)
                    rc = sml_err(st);
            }
        }
    } else if (loc.mode == 4) {
        h->mode = 1;
        h->scf = loc.scf;
        h->sorted = 0;
        h->sorted_cnt = -1;
        h->buf = 0;
        h->bufcap = 0;
        h->fields = 0;
        h->cap = 0;
        h->fields = (char **)internStarRec_PAL_malloc(20);
        if (h->fields == 0)
            rc = 7;
        else
            h->cap = 5;
    } else
        rc = 4;
    if (rc != 0) {
        StarRecSCF_Close(loc.scf);
        if (h != 0) {
            if (h->fields != 0) {
                internStarRec_PAL_free(h->fields);
                h->fields = 0;
            }
            internStarRec_PAL_free(h);
            h = 0;
        }
    }
    *out = h;
end:
    return rc;
}

int StarRecSML_OpenEx(SML **out, void *io)
{
    int rc = 0;
    SML *h = 0;
    SMLloc loc;

    loc.scf = 0;
    loc.a8 = 0;
    loc.a12 = 0;
    loc.a16 = 0;
    loc.a20 = 0;
    if ((out == 0) | (io == 0)) {
        rc = 2;
        goto end;
    }
    if (StarRecSCF_OpenEx(&loc.scf, io) != 0) {
        rc = 4;
        *out = h;
        goto end;
    }
    h = (SML *)internStarRec_PAL_calloc(1, 32);
    if (h == 0 || StarRec_IoModeGet(io, &loc.mode) != 0)
        rc = 4;
    else if (loc.mode == 1) {
        h->mode = loc.mode;
        int st = StarRecSCF_GetHeaderInformation(loc.scf, &loc.a20, &loc.a24, &loc.a28, &loc.a8, &loc.a12, &loc.a16);
        if (st != 0)
            rc = sml_err(st);
        else if (sml_check_header(loc.a24, loc.a28, loc.a12, loc.a16, loc.a20) != 0)
            rc = 6;
        else {
            h->scf = loc.scf;
            h->sorted = 0;
            h->sorted_cnt = -1;
            h->buf = 0;
            h->bufcap = 0;
            h->fields = 0;
            h->cap = 0;
            h->fields = (char **)internStarRec_PAL_malloc(20);
            if (h->fields == 0)
                rc = 7;
            else {
                h->cap = 5;
                int st = StarRecSCF_RegisterKey(h->scf, "*");
                if (st != 0)
                    rc = sml_err(st);
            }
        }
    } else if (loc.mode == 4) {
        h->mode = 1;
        h->scf = loc.scf;
        h->sorted = 0;
        h->sorted_cnt = -1;
        h->buf = 0;
        h->bufcap = 0;
        h->fields = 0;
        h->cap = 0;
        h->fields = (char **)internStarRec_PAL_malloc(20);
        if (h->fields == 0)
            rc = 7;
        else
            h->cap = 5;
    } else
        rc = 4;
    if (rc != 0) {
        StarRecSCF_Close(loc.scf);
        if (h != 0) {
            if (h->fields != 0) {
                internStarRec_PAL_free(h->fields);
                h->fields = 0;
            }
            internStarRec_PAL_free(h);
            h = 0;
        }
    }
    *out = h;
end:
    return rc;
}

int StarRecSML_Close(SML *h)
{
    int rc = 2;

    if (h != 0) {
        rc = sml_err(StarRecSCF_Close(h->scf));
        if (h->fields != 0) {
            internStarRec_PAL_free(h->fields);
            h->fields = 0;
        }
        if (h->sorted != 0) {
            internStarRec_PAL_free(h->sorted);
            h->sorted = 0;
        }
        if (h->buf != 0) {
            internStarRec_PAL_free(h->buf);
            h->buf = 0;
        }
        internStarRec_PAL_free(h);
    }
    return rc;
}

static inline int sml_check_keys(SML *h)
{
    char **keys = 0;
    unsigned n = 0;
    int a = 0;
    int b = 0;
    int rc = 0;
    unsigned i = 0;
    const char *key;
    int r;

    if (StarRecSCF_GetAllKeys(h->scf, &keys, &n) != 0)
        rc = 4;
    else {
        while (i < n && rc == 0) {
            key = keys[i];
            if (StarRec_PAL_strncmp(key, "Script_", 7) == 0) {
                r = StarRecSCF_GetColumnDefinitionByName(h->scf, key + 7, &a, &b);
                if (r != 0) {
                    if (r == 10)
                        rc = 6;
                    else
                        rc = sml_err(r);
                }
            } else if (StarRec_PAL_strncmp(key, "Sort", 4) != 0)
                rc = 6;
            i++;
        }
    }
    return rc;
}

int StarRecSML_CheckNextLine(SML *h)
{
    int rc = 0;
    unsigned n = 0;
    unsigned char *s = 0;
    int len = -1;
    int a = 0;
    int b = 0;
    unsigned j = 0;
    unsigned char *word;
    int r;

    if (h == 0)
        rc = 2;
    else {
        r = StarRecSCF_CheckNextLine(h->scf);
        if (r != 0)
            rc = sml_err(r);
        else if (h->mode == 1) {
            rc = sml_check_keys(h);
            if (rc == 0) {
                if (sml_word_count(h, "Sort", &n) != 0)
                    rc = 4;
                else if (n != 0) {
                    h->sorted_cnt = n;
                    h->sorted = internStarRec_PAL_calloc(n, 4);
                    if (h->sorted == 0)
                        rc = 7;
                    else if (StarRecSCF_GetKeyInfo(h->scf, "Sort", &s, &len) == 0) {
                        if (s != 0 && len > 0) {
                    while (*s != 0) {
                        word = s;
                        while (*s != 0 && *s != ' ' && *s != '\t')
                            s++;
                        if (*s != 0) {
                            *s = 0;
                            h->sorted[j] = (char *)word;
                            j++;
                            s++;
                            while (*s == ' ' || *s == '\t')
                                s++;
                        } else
                            h->sorted[n - 1] = (char *)word;
                    }
                        }
                        for (j = 0; j < n && rc == 0; j++) {
                            r = StarRecSCF_GetColumnDefinitionByName(h->scf, h->sorted[j], &a, &b);
                            if (r != 0)
                                rc = sml_err(r);
                        }
                        h->mode = 2;
                    } else
                        rc = 4;
                } else {
                    h->mode = 2;
                    h->sorted_cnt = 0;
                }
            }
            h->mode = 2;
        }
    }
    return rc;
}

int StarRecSML_GetStreamPos(SML *h, void *pos)
{
    int rc = 2;
    if (h != 0 && pos != 0)
        rc = sml_err(StarRecSCF_GetStreamPos(h->scf, pos));
    return rc;
}

int StarRecSML_SetStreamPos(SML *h, void *pos)
{
    int rc = 2;
    if (h != 0)
        rc = sml_err(StarRecSCF_SetStreamPos(h->scf, pos));
    return rc;
}

int StarRecSML_GetColumnDataByName(SML *h, void *name, void *a, void *b)
{
    int rc;
    if ((h != 0 && name != 0) && (a != 0 && b != 0))
        rc = sml_err(StarRecSCF_GetColumnDataByName(h->scf, name, a, b));
    else
        rc = 2;
    return rc;
}

int StarRecSML_GetColumnDataByIndex(SML *h, int idx, void *a, void *b)
{
    int rc;
    if ((h != 0 && a != 0) && b != 0)
        rc = sml_err(StarRecSCF_GetColumnDataByIndex(h->scf, idx, a, b));
    else
        rc = 2;
    return rc;
}

int StarRecSML_SetColumnDataByName(SML *h, void *name, void *a)
{
    int rc;
    if ((h != 0 && name != 0) && a != 0)
        rc = sml_err(StarRecSCF_SetColumnDataByName(h->scf, name, a));
    else
        rc = 2;
    return rc;
}

int StarRecSML_SetColumnDataByIndex(SML *h, int idx, void *a)
{
    int rc = 2;
    if (h != 0 && a != 0)
        rc = sml_err(StarRecSCF_SetColumnDataByIndex(h->scf, idx, a));
    return rc;
}

int StarRecSML_WriteDataLine(SML *h)
{
    int rc = 2;
    if (h != 0)
        rc = sml_err(StarRecSCF_WriteDataLine(h->scf));
    return rc;
}

int StarRecSML_SetColumnDefinition(SML *h, int idx, void *def)
{
    int rc = 2;
    if (h != 0 && def != 0)
        rc = sml_err(StarRecSCF_SetColumnDefinition(h->scf, idx, def));
    return rc;
}

int StarRecSML_GetColumnDefByIndex(SML *h, int idx, void *a, void *b, void *c)
{
    int rc = 0;
    int r;
    if ((h == 0 || a == 0) || (b == 0 || c == 0))
        rc = 2;
    else {
        r = StarRecSCF_GetColumnDefinitionByIndex(h->scf, idx, a, b, c);
        if (r != 0)
            rc = sml_err(r);
    }
    return rc;
}

int StarRecSML_GetColumnDefByName(SML *h, void *name, void *a, void *b)
{
    int rc;
    if ((h == 0 || name == 0) || (a == 0 || b == 0))
        rc = 2;
    else
        rc = sml_err(StarRecSCF_GetColumnDefinitionByName(h->scf, name, a, b));
    return rc;
}

int StarRecSML_GetSortedColumnCnt(SML *h, int *out)
{
    int rc = 0;
    int cnt = 0;
    if (h != 0 && out != 0) {
        if (h->mode == 2)
            cnt = h->sorted_cnt;
        else
            rc = 3;
        *out = cnt;
    } else
        rc = 2;
    return rc;
}

int StarRecSML_ColumnIsSorted(SML *h, const char *name, int *out)
{
    int rc = 0;
    int i = 0;
    int found = 0;
    if ((h == 0 || name == 0) || out == 0)
        rc = 2;
    else if (h->mode == 1)
        rc = 3;
    else if (h->mode == 2) {
        if (h->sorted != 0 && h->sorted_cnt > 0) {
            do {
                if (StarRec_PAL_strcmp(name, h->sorted[i]) == 0)
                    found = 1;
                i++;
            } while ((found == 0) & (h->sorted_cnt > i));
        }
    } else
        rc = 3;
    if (out != 0)
        *out = found;
    return rc;
}

int StarRecSML_GetSortedColumns(SML *h, void **a, int *b)
{
    int rc = 0;
    if ((h == 0 || a == 0) || b == 0)
        rc = 2;
    else if (h->mode == 2) {
        *a = h->sorted;
        *b = h->sorted_cnt;
    } else
        rc = 3;
    return rc;
}

int StarRecSML_GetColumnScripts(SML *h, const char *name, char ***out, unsigned *cnt)
{
    int rc = 0;
    unsigned n = 0;
    unsigned char *s = 0;
    int len = -1;
    int a = 0;
    int b = 0;
    unsigned j = 0;
    unsigned char *word;
    char **fields;
    int r;

    if ((h == 0 || out == 0) || cnt == 0)
        rc = 2;
    else if (h->mode != 2)
        rc = 3;
    else {
        r = StarRecSCF_GetColumnDefinitionByName(h->scf, name, &a, &b);
        if (r != 0)
            rc = sml_err(r);
        if (rc == 0) {
            rc = sml_script_name(h, name);
            if (rc == 0) {
                if (sml_word_count(h, h->buf, &n) != 0)
                    rc = 4;
                if (rc == 0 && n != 0) {
                    if (n > h->cap) {
                        fields = internStarRec_PAL_realloc(h->fields, n * 4);
                        if (fields == 0)
                            rc = 7;
                        else {
                            h->fields = fields;
                            h->cap = n;
                        }
                    }
                    if (rc == 0) {
                        if (StarRecSCF_GetKeyInfo(h->scf, h->buf, &s, &len) == 0) {
                            if (s != 0 && len > 0) {
                    while (*s != 0) {
                        word = s;
                        while (*s != 0 && *s != ' ' && *s != '\t')
                            s++;
                        if (*s != 0) {
                            *s = 0;
                            h->fields[j] = (char *)word;
                            j++;
                            s++;
                            while (*s == ' ' || *s == '\t')
                                s++;
                        } else
                            h->fields[n - 1] = (char *)word;
                    }
                            }
                        } else
                            rc = 4;
                    }
                }
            }
        }
        *cnt = n;
        if (n != 0)
            *out = h->fields;
        else
            *out = 0;
    }
    return rc;
}

int StarRecSML_SetSortedColumns(SML *h, char **names, int n)
{
    int rc = 0;
    char *buf = 0;
    int i = 0;
    unsigned cap = 0;
    unsigned len = 0;
    unsigned size;
    unsigned sl;
    int r;

    if (h == 0 || names == 0)
        rc = 2;
    else if (n <= 0)
        rc = 4;
    else {
        while (rc == 0 && i < n) {
            sl = StarRec_PAL_strlen(names[i]) + 2;
            if (i == 0) {
                size = n * sl;
                buf = internStarRec_PAL_malloc(size);
                if (buf == 0)
                    rc = 7;
                else {
                    cap = size;
                    *buf = 0;
                }
            } else if (len + sl > cap) {
                cap *= 2;
                if (internStarRec_PAL_realloc(buf, cap) == 0) {
                    rc = 7;
                    internStarRec_PAL_free(buf);
                    buf = 0;
                    StarRecSML_WriteDataLine(h);
                }
            }
            if (rc == 0) {
                if (StarRec_PAL_strcat(buf, names[i]) == 0)
                    rc = 4;
                else {
                    len += sl;
                    if (n != i + 1 && StarRec_PAL_strcat(buf, " ") == 0)
                        rc = 4;
                }
                i++;
            }
        }
        if (buf != 0) {
            r = StarRecSCF_SetKeyInfo(h->scf, "Sort", buf);
            if (r != 0)
                rc = sml_err(r);
        }
    }
    if (buf != 0)
        internStarRec_PAL_free(buf);
    return rc;
}

static inline int sml_column_name(SML *h, int idx)
{
    int rc = 0;
    unsigned len;
    unsigned cap;
    char *p;

    if (h == 0)
        rc = 4;
    else {
        len = 18;
        if (h->buf == 0) {
            cap = 64;
            if (len > cap)
                cap = len;
            h->buf = internStarRec_PAL_calloc(cap, 1);
            if (h->buf == 0)
                rc = 7;
            else
                h->bufcap = cap;
        } else if (len > h->bufcap) {
            p = internStarRec_PAL_realloc(h->buf, len);
            if (p == 0)
                rc = 7;
            else {
                h->bufcap = len;
                h->buf = p;
            }
        }
        if (rc == 0 && StarRec_PAL_sprintf(h->buf, "%s%d", "Column", idx) < 0)
            rc = 4;
    }
    return rc;
}

int StarRecSML_SetColumnScripts(SML *h, const char *name, int idx, char **names, int n)
{
    int rc = 0;
    char *buf = 0;
    int i = 0;
    unsigned cap = 0;
    unsigned len = 0;
    char *value = 0;
    int vlen = -1;
    unsigned size;
    unsigned sl;
    int r;

    if ((h == 0 || names == 0) || name == 0)
        rc = 2;
    else if (n <= 0)
        rc = 4;
    else {
        rc = sml_column_name(h, idx);
        if (rc == 0) {
            if (StarRecSCF_GetKeyInfo(h->scf, h->buf, &value, &vlen) != 0 || StarRec_PAL_strcmp(name, value) != 0)
                rc = 15;
            if (rc == 0)
                rc = sml_script_name(h, name);
        }
        while (rc == 0 && i < n) {
            sl = StarRec_PAL_strlen(names[i]) + 2;
            if (i == 0) {
                size = n * sl;
                buf = internStarRec_PAL_malloc(size);
                if (buf == 0)
                    rc = 7;
                else {
                    cap = size;
                    *buf = 0;
                }
            } else if (len + sl > cap) {
                cap *= 2;
                if (internStarRec_PAL_realloc(buf, cap) == 0) {
                    rc = 7;
                    internStarRec_PAL_free(buf);
                    buf = 0;
                    StarRecSML_WriteDataLine(h);
                }
            }
            if (rc == 0) {
                if (StarRec_PAL_strcat(buf, names[i]) == 0)
                    rc = 4;
                else {
                    len += sl;
                    if (n != i + 1 && StarRec_PAL_strcat(buf, " ") == 0)
                        rc = 4;
                }
                i++;
            }
        }
        if (rc == 0 && buf != 0) {
            r = StarRecSCF_SetKeyInfo(h->scf, h->buf, buf);
            if (r != 0)
                rc = sml_err(r);
        }
    }
    if (buf != 0)
        internStarRec_PAL_free(buf);
    return rc;
}

int StarRecSML_GetHeaderInformation(SML *h, void *a, void *b, void *c, void *d, void *e)
{
    int x;
    int rc;
    if (h != 0 && a != 0 && b != 0 && c != 0 && d != 0 && e != 0) {
        int r = StarRecSCF_GetHeaderInformation(h->scf, &x, a, b, c, d, e);
        rc = sml_err(r);
    } else
        rc = 2;
    return rc;
}

int StarRecSML_SetHeaderInformation(SML *h, void *a, void *b, void *c)
{
    int rc = 0;
    int r;
    if (h == 0)
        rc = 2;
    else if (h->mode != 1)
        rc = 3;
    else {
        r = StarRecSCF_SetHeaderInformation(h->scf, "SML", 1, 0, a, b, c);
        if (r != 0)
            rc = sml_err(r);
    }
    return rc;
}

int StarRecSML_Set11HeaderInformation(SML *h, void *a, const char *b, const char *c)
{
    int rc = 0;
    int r;
    unsigned n;
    int m;
    if (h == 0)
        rc = 2;
    else if ((m = h->mode) != 1)
        rc = 3;
    else {
        n = StarRec_PAL_strlen(b);
        if (n <= m)
            rc = 6;
        else if ((c == 0 || *c == 0) && n <= 3)
            rc = 6;
        if (rc == 0) {
            r = StarRecSCF_SetHeaderInformation(h->scf, "SML", 1, 0, a, (void *)b, (void *)c);
            if (r != 0)
                rc = sml_err(r);
        }
    }
    return rc;
}

int StarRecSML_GetEncoding(SML *h, void *out)
{
    int rc = 2;
    int r;
    int l0, l4, l8, l12, l16;
    if (h != 0 && out != 0) {
        r = StarRecSCF_GetHeaderInformation(h->scf, &l8, &l12, &l16, out, &l0, &l4);
        rc = sml_err(r);
    }
    return rc;
}

int StarRecSML_GetOrgDataLine(SML *h, void *a, void *b)
{
    int rc;
    if ((h != 0 && a != 0) && b != 0)
        rc = sml_err(StarRecSCF_GetOrgDataLine(h->scf, a, b));
    else
        rc = 2;
    return rc;
}

int StarRecSML_GetSeparator(SML *h, void *out)
{
    int rc;
    if (h == 0 || out == 0)
        rc = 2;
    else
        rc = sml_err(StarRecSCF_GetSeparator(h->scf, out));
    return rc;
}

int StarRecSML_SetSeparator(SML *h, unsigned char c)
{
    int rc = 2;
    if (h != 0)
        rc = sml_err(StarRecSCF_SetSeparator(h->scf, c));
    return rc;
}

int StarRecSML_GetColumnCnt(SML *h, void *out)
{
    int rc;
    if (h == 0 || out == 0)
        rc = 2;
    else
        rc = sml_err(StarRecSCF_GetColumnCnt(h->scf, out));
    return rc;
}

int StarRecSML_GetColumnSubentries(SML *h, const char *name, char ***out, unsigned *cnt)
{
    int rc = 0;
    char *s = 0;
    int len = -1;
    int split = 0;
    int r;
    unsigned n;
    char **fields;
    unsigned char *p;

    if (h == 0)
        rc = 2;
    else if ((out == 0 || name == 0) || cnt == 0)
        rc = 8;
    else {
        r = StarRecSCF_GetColumnDataByName(h->scf, name, &s, &len);
        if (r == 0) {
            p = (unsigned char *)s;
            *out = h->fields;
            *cnt = 0;
            if (p != 0) {
                if (StarRec_PAL_strcmp("Pho", name) == 0)
                    split = 1;
                else if (StarRec_PAL_strcmp("Pseudo", name) == 0)
                    split = 1;
                if (split == 1) {
                    while (*p != 0 && (*p == ' ' || *p == '\t'))
                        p++;
                    while (*p != 0) {
                        ++*cnt;
                        if (*cnt >= h->cap) {
                            n = h->cap * 2;
                            fields = internStarRec_PAL_realloc(h->fields, n * 4);
                            if (fields == 0)
                                rc = 7;
                            else {
                                h->fields = fields;
                                h->cap = n;
                                *out = fields;
                            }
                        }
                        if (rc == 0) {
                            (*out)[*cnt - 1] = (char *)p;
                            while (*p != 0 && *p != ' ' && *p != '\t')
                                p++;
                            if (*p != 0) {
                                *p = 0;
                                p++;
                                while (*p == ' ' || *p == '\t')
                                    p++;
                            }
                        }
                    }
                } else if (*p != 0) {
                    **out = (char *)p;
                    *cnt = 1;
                }
            }
        } else
            rc = sml_err(r);
    }
    return rc;
}

int StarRecSML_GetColumnSubentriesByIndex(SML *h, const char *name, int idx, char ***out, unsigned *cnt, int split)
{
    int rc = 0;
    char *s = 0;
    int len = -1;
    int r;
    unsigned char *p;

    if (h == 0)
        rc = 2;
    else if ((out == 0 || name == 0) || cnt == 0)
        rc = 8;
    else {
        r = StarRecSCF_GetColumnDataByIndex(h->scf, idx, &s, &len);
        if (r == 0) {
            p = (unsigned char *)s;
            *out = h->fields;
            *cnt = 0;
            if (p != 0) {
                if (split != 0) {
                    while (*p != 0 && (*p == ' ' || *p == '\t'))
                        p++;
                    while (*p != 0) {
                        ++*cnt;
                        if (*cnt >= h->cap) {
                            h->cap *= 2;
                            h->fields = internStarRec_PAL_realloc(h->fields, h->cap * 4);
                            if (h->fields == 0)
                                rc = 7;
                            else
                                *out = h->fields;
                        }
                        if (rc == 0) {
                            (*out)[*cnt - 1] = (char *)p;
                            while (*p != 0 && *p != ' ' && *p != '\t')
                                p++;
                            if (*p != 0) {
                                *p = 0;
                                p++;
                                while (*p == ' ' || *p == '\t')
                                    p++;
                            }
                        }
                    }
                } else if (*p != 0) {
                    **out = (char *)p;
                    *cnt = 1;
                }
            }
        } else
            rc = sml_err(r);
    }
    return rc;
}

int StarRecSML_GetState(SML *h, int *out)
{
    int rc = 0;
    int r;
    if (h == 0)
        rc = 2;
    else {
        r = StarRecSCF_GetState(h->scf);
        if (r == 0) {
            if (h->mode == 2)
                *out = 0;
        } else
            rc = sml_err(r);
    }
    return rc;
}
