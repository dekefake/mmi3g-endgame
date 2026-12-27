typedef struct TEF {
    void *scf;
    int iomode;
    int mode;
    unsigned char pho;
    unsigned char pseudo;
    int col_ortho;
    int col_pho;
    int col_id;
    int col_pseudo;
    unsigned int version;
    int next_id;
    char *msg;
    int msgsize;
    char *buf;
    unsigned int bufsize;
    unsigned int npho;
    char **pho_list;
    unsigned int npse;
    char **pse_list;
    void *ids;
} TEF;

typedef struct Q2 {
    char **p;
    unsigned int type;
} Q2;

typedef struct Q33 {
    char **p1;
    unsigned int t2;
    char **p2;
    unsigned int t1;
} Q33;

extern int StarRecSCF_CheckNextLine(void *scf);
extern int StarRecSCF_GetColumnDataByIndex(void *scf, int col, char **data, int *len);
extern int StarRecSCF_GetState();
extern const char *StarRecSCF_GetErrorMessage(void *scf);
extern void *internStarRec_PAL_realloc(void *p, unsigned int n);
extern int StarRec_PAL_atoi32(const char *s);
extern char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n);
extern char *StarRec_PAL_strcpy(char *d, const char *s);
extern char *StarRec_PAL_strcat(char *d, const char *s);
extern int StarRec_PAL_sprintf(char *d, const char *fmt, ...);
extern char *ptr_value_b(void *t, unsigned int key);
extern int hash_num_insert(void *t, unsigned int key, unsigned int *id);
extern int StarRecSCF_SetColumnDataByIndex(void *scf, int col, const char *data);
extern int StarRecSCF_WriteDataLine(void *scf);
extern char *StarRec_PAL_strchr(const char *s, int c);
extern unsigned int StarRec_PAL_strlen(const char *s);
extern int StarRecSCF_GetHeaderInformation(void *scf, void *a, void *b, void *c, void *d, void *e, void *f);
extern int StarRecSCF_SetHeaderInformation(void *scf, const char *name, int version, unsigned int cols, const char *a, const char *b, const char *c);
extern int StarRecSCF_SetSeparator(void *scf, unsigned char c);
extern int StarRecSCF_SetColumnDefinition(void *scf, int col, const char *name, int used);
extern int StarRecSCF_SetKeyInfo(void *scf, const char *key, const char *value);
extern const char *scf_charset_name(unsigned char c) __attribute__((const));
extern const char s_sampa[] __attribute__((visibility("hidden")));
extern const char s_pseudosampa[] __attribute__((visibility("hidden")));
extern int free_buf_b(void *p);
extern int StarRecSCF_Close(void *scf);
extern void internStarRec_PAL_free(void *p);
extern void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
extern void *new_hash_b(unsigned int n, unsigned char flag);
extern int StarRecSCF_OpenWithErrorMessage2(TEF *h, void *io, int c, int d, char *msg, int msgsize, int flags);
extern int StarRec_IoModeGet(void *io, int *mode);
extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern int StarRecSCF_RegisterKey(void *scf, const char *key);
extern int StarRecSCF_GetColumnDefinitionByName(void *scf, const char *name, int *index, int *type);
extern int StarRecSCF_GetKeyInfo(void *scf, const char *key, char **text, int *len);
extern int scf_charset_id(const char *name);
extern char *str_ncopy(char *dst, const char *src, unsigned int n);
extern char *str_ncat(char *dst, const char *src, unsigned int n);
extern int StarRecSCF_GetColumnDataByName(void *scf, int b, int c);
extern void *internStarRec_PAL_malloc(unsigned int n);

static int tef_get(TEF *h, unsigned int *id, char **ortho, unsigned int *npho, char ***pho, unsigned int *npse, char ***pse, unsigned char raw)
{
    char num[12];
    char *text;
    int len;
    int state;
    int line;
    int rc = 3;
    int r;

    if (h != 0) {
        if (npho != 0)
            *npho = 0;
        if (npse != 0)
            *npse = 0;
        rc = 2;
        if (h->mode == 2 || h->mode == 3) {
            r = 0;
            if (h->mode == 3)
                r = StarRecSCF_CheckNextLine(h->scf);
            else
                h->mode = 3;
            rc = 6;
            if (r == 0) {
                len = -1;
                if (h->col_id == 100000)
                    *id = h->next_id++;
                else {
                    r = StarRecSCF_GetColumnDataByIndex(h->scf, h->col_id, &text, &len);
                    if (r == 0) {
                        if (text != 0 && *(unsigned char *)text > 47 && *(unsigned char *)text <= 57) {
                            *id = StarRec_PAL_atoi32(text);
                            h->next_id = *id + 1;
                        } else if (text == 0 || *text == 0) {
                            *id = h->next_id++;
                        } else {
                            line = 0;
                            StarRecSCF_GetState(h->scf, &state, &line);
                            r = 4;
                            StarRec_PAL_sprintf(h->msg, "no valid ID (%s) detected in line %d", text, line);
                        }
                    } else {
                        line = 0;
                        r = StarRecSCF_GetState(h->scf, &state, &line);
                        StarRec_PAL_sprintf(h->msg, "unable to get ID in line %d", line);
                    }
                }
            } else if (r == 1) {
                StarRec_PAL_strcpy(h->msg, "no more data available");
                rc = 1;
            } else {
                char *dst = h->msg;

                StarRec_PAL_strncpy(dst, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
            }
            if (ortho != 0 && r == 0 && h->col_ortho != 100000) {
                len = -1;
                r = StarRecSCF_GetColumnDataByIndex(h->scf, h->col_ortho, &text, &len);
                if (r == 0) {
                    *ortho = text;
                    if (text != 0 && *text != 0) {
                        if (ptr_value_b(h->ids, *id) == 0)
                            hash_num_insert(h->ids, *id, id);
                    }
                    if (*ortho == 0 || **ortho == 0) {
                        if (ptr_value_b(h->ids, *id) == 0) {
                            line = 0;
                            StarRecSCF_GetState(h->scf, &state, &line);
                            StarRec_PAL_sprintf(h->msg, "no orhography detected on new ID %d in line %d", *id, line);
                            r = 4;
                        }
                    }
                } else {
                    line = 0;
                    StarRecSCF_GetState(h->scf, &state, &line);
                    StarRec_PAL_sprintf(h->msg, "unable to get ortographic description in line %d", line);
                    r = 4;
                }
            }
            if (pho != 0 && npho != 0 && r == 0 && h->col_pho != 100000) {
                len = -1;
                r = StarRecSCF_GetColumnDataByIndex(h->scf, h->col_pho, &text, &len);
                if (r == 0) {
                    if (raw == 0) {
                        char *p;

                        if (text == 0) {
                            *pho = 0;
                            *npho = 0;
                        } else {
                            p = text;
                            *pho = h->pho_list;
                            while (*p != 0) {
                                ++*npho;
                                if (*npho >= h->npho) {
                                    h->npho *= 2;
                                    h->pho_list = internStarRec_PAL_realloc(h->pho_list, h->npho * 4);
                                    if (h->pho_list == 0) {
                                        rc = 4;
                                        StarRec_PAL_strcpy(h->msg, "not enough memory");
                                        break;
                                    }
                                    *pho = h->pho_list;
                                }
                                h->pho_list[*npho - 1] = p;
                                while (*(unsigned char *)p != 0 && *(unsigned char *)p != ' ' && *(unsigned char *)p != 9)
                                    p++;
                                if (*p != 0) {
                                    *p = 0;
                                    p++;
                                    while (*(unsigned char *)p == ' ' || *(unsigned char *)p == 9)
                                        p++;
                                }
                            }
                        }
                        if (rc != 4)
                            rc = 0;
                    } else {
                        if (text == 0) {
                            *pho = 0;
                            *npho = 0;
                        } else {
                            h->pho_list[0] = text;
                            *pho = h->pho_list;
                            if (*text != 0)
                                *npho = 1;
                        }
                    }
                } else {
                    line = 0;
                    StarRecSCF_GetState(h->scf, &state, &line);
                    r = 4;
                    StarRec_PAL_sprintf(h->msg, "unable to get phonetic description in line %d", line);
                }
            }
            if (pse != 0 && npse != 0 && r == 0 && h->col_pseudo != 100000) {
                len = -1;
                r = StarRecSCF_GetColumnDataByIndex(h->scf, h->col_pseudo, &text, &len);
                if (r == 0) {
                    if (raw == 0) {
                        char *p;

                        if (text == 0) {
                            *pse = 0;
                            *npse = 0;
                        } else {
                            p = text;
                            *pse = h->pse_list;
                            while (*p != 0) {
                                ++*npse;
                                if (*npse >= h->npse) {
                                    h->npse *= 2;
                                    h->pse_list = internStarRec_PAL_realloc(h->pse_list, h->npse * 4);
                                    if (h->pse_list == 0) {
                                        rc = 4;
                                        StarRec_PAL_strcpy(h->msg, "not enough memory");
                                        break;
                                    }
                                    *pse = h->pse_list;
                                }
                                h->pse_list[*npse - 1] = p;
                                while (*(unsigned char *)p != 0 && *(unsigned char *)p != ' ' && *(unsigned char *)p != 9)
                                    p++;
                                if (*p != 0) {
                                    *p = 0;
                                    p++;
                                    while (*(unsigned char *)p == ' ' || *(unsigned char *)p == 9)
                                        p++;
                                }
                            }
                        }
                        if (rc != 4)
                            rc = 0;
                    } else {
                        h->pse_list[0] = text;
                        *pse = h->pse_list;
                        if (*text != 0)
                            *npse = 1;
                    }
                } else {
                    line = 0;
                    StarRecSCF_GetState(h->scf, &state, &line);
                    r = 4;
                    StarRec_PAL_sprintf(h->msg, "unable to get pseudo-phonetic description in line %d", line);
                }
            }
            if (r == 0) {
                if ((ortho != 0 && *ortho != 0 && *(unsigned char *)*ortho != 0) ||
                    (pho != 0 && *pho != 0 && npho != 0 && *npho != 0 && **pho != 0) ||
                    (pse != 0 && *pse != 0 && npse != 0 && *npse != 0 && **pse != 0))
                    rc = 0;
                else {
                    line = 0;
                    StarRecSCF_GetState(h->scf, &state, &line);
                    StarRec_PAL_sprintf(h->msg, "missing orthograpie ");
                    if (pho != 0)
                        StarRec_PAL_strcat(h->msg, "or phonetic description ");
                    if (pse != 0)
                        StarRec_PAL_strcat(h->msg, "or pseudo phonetic description ");
                    StarRec_PAL_strcat(h->msg, "in line ");
                    StarRec_PAL_sprintf(num, "%d", line);
                    StarRec_PAL_strcat(h->msg, num);
                    rc = 6;
                }
            }
        } else {
            StarRec_PAL_strcpy(h->msg, "unable to get data in this state");
            rc = 5;
        }
    }
    return rc;
}

static int tef_put(TEF *h, unsigned int id, const unsigned char *ortho, unsigned int npho, const char **pho, unsigned int npse, const char **pse, unsigned char raw)
{
    int state;
    int line;
    int rc = 2;
    unsigned int i;
    unsigned int len;
    int r;

    if (h != 0) {
        if (h->mode == 4) {
            if ((npho != 0 && pho != 0 && *pho[0] != 0) || (npse != 0 && pse != 0 && *pse[0] != 0) || *ortho != 0) {
                StarRec_PAL_sprintf(h->buf, "%d", id);
                r = StarRecSCF_SetColumnDataByIndex(h->scf, h->col_id, h->buf);
                if (r == 0) {
                    r = StarRecSCF_SetColumnDataByIndex(h->scf, h->col_ortho, (const char *)ortho);
                    if (r == 0) {
                        if (pho != 0 && npho != 0) {
                            len = 0;
                            h->buf[0] = 0;
                            for (i = 0; pho != 0 && i < npho; i++) {
                                const char *bad;

                                if (raw != 0)
                                    bad = 0;
                                else {
                                    bad = StarRec_PAL_strchr(pho[i], ' ');
                                    if (bad == 0)
                                        bad = StarRec_PAL_strchr(pho[i], 9);
                                }
                                if (bad == 0) {
                                    unsigned int n = StarRec_PAL_strlen(pho[i]) + 2;

                                    if (len + n > h->bufsize) {
                                        h->bufsize = (len + n) * 2;
                                        h->buf = internStarRec_PAL_realloc(h->buf, h->bufsize);
                                        if (h->buf == 0) {
                                            StarRec_PAL_strcpy(h->msg, "not enough memory");
                                            rc = 4;
                                            StarRecSCF_WriteDataLine(h->scf);
                                            break;
                                        }
                                    }
                                    if (i != 0)
                                        StarRec_PAL_strcat(h->buf, " ");
                                    StarRec_PAL_strcat(h->buf, pho[i]);
                                    len += n - 1;
                                } else {
                                    StarRec_PAL_sprintf(h->msg, "illegal space in %d. phonetic description (%s) detected", i + 1, pho[i]);
                                    rc = 7;
                                    StarRecSCF_WriteDataLine(h->scf);
                                    break;
                                }
                            }
                            if (rc == 2)
                                r = StarRecSCF_SetColumnDataByIndex(h->scf, h->col_pho, h->buf);
                        } else
                            r = StarRecSCF_SetColumnDataByIndex(h->scf, h->col_pho, "");
                        if (pse != 0 && npse != 0 && r == 0) {
                            len = 0;
                            h->buf[0] = 0;
                            for (i = 0; pse != 0 && i < npse; i++) {
                                const char *bad;

                                if (raw != 0)
                                    bad = 0;
                                else {
                                    bad = StarRec_PAL_strchr(pse[i], ' ');
                                    if (bad == 0)
                                        bad = StarRec_PAL_strchr(pse[i], 9);
                                }
                                if (bad == 0) {
                                    unsigned int n = StarRec_PAL_strlen(pse[i]) + 2;

                                    if (len + n > h->bufsize) {
                                        h->bufsize = (len + n) * 2;
                                        h->buf = internStarRec_PAL_realloc(h->buf, h->bufsize);
                                        if (h->buf == 0) {
                                            StarRec_PAL_strcpy(h->msg, "not enough memory");
                                            rc = 4;
                                            StarRecSCF_WriteDataLine(h->scf);
                                            break;
                                        }
                                    }
                                    if (i != 0)
                                        StarRec_PAL_strcat(h->buf, " ");
                                    StarRec_PAL_strcat(h->buf, pse[i]);
                                    len += n - 1;
                                } else {
                                    StarRec_PAL_sprintf(h->msg, "illegal space in %d. phonetic description (%s) detected", i + 1, pse[i]);
                                    rc = 7;
                                    StarRecSCF_WriteDataLine(h->scf);
                                    break;
                                }
                            }
                            if (rc == 2)
                                r = StarRecSCF_SetColumnDataByIndex(h->scf, h->col_pseudo, h->buf);
                        } else if (h->version > 2)
                            r = StarRecSCF_SetColumnDataByIndex(h->scf, h->col_pseudo, "");
                        if (r == 0 && rc == 2) {
                            r = StarRecSCF_WriteDataLine(h->scf);
                            if (r == 0)
                                rc = 0;
                        }
                    }
                }
                if (r != 0) {
                    char *dst;

                    StarRecSCF_WriteDataLine(h->scf);
                    dst = h->msg;
                    StarRec_PAL_strncpy(dst, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
                }
            } else {
                line = 0;
                StarRecSCF_GetState(h->scf, &state, &line);
                StarRec_PAL_sprintf(h->msg, "missing orthograpie or phonetic description in line %d", line);
                rc = 6;
            }
        } else {
            StarRec_PAL_strcpy(h->msg, "unable to set data in this state");
            rc = 5;
        }
    } else
        rc = 3;
    return rc;
}

static int tef_get_header(TEF *h, void *a, void *b, void *c, unsigned char *d, unsigned char *e)
{
    int l[3];
    int rc = 0;
    int r;

    if (h != 0) {
        r = StarRecSCF_GetHeaderInformation(h->scf, &l[0], &l[1], &l[2], a, b, c);
        if (r == 0) {
            *d = h->pho;
            if (e != 0)
                *e = h->pseudo;
        } else {
            StarRec_PAL_strncpy(h->msg, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
            if (r == 3)
                rc = 5;
            else
                rc = 2;
        }
    } else
        rc = 3;
    return rc;
}

static int tef_set_header(TEF *h, const char *a, const char *b, const char *c, unsigned char pho, unsigned char pseudo, unsigned char sep, unsigned int cols)
{
    int rc = 2;

    if (h != 0) {
        if (h->mode == 1) {
            int r = StarRecSCF_SetHeaderInformation(h->scf, "TEF", 3, cols, a, b, c);

            if (r == 0) {
                h->version = cols;
                r = StarRecSCF_SetSeparator(h->scf, sep);
                if (r == 0) {
                    h->pho = pho;
                    h->pseudo = pseudo;
                    if (cols > 2)
                        r = StarRecSCF_SetColumnDefinition(h->scf, 1, "ID", 1);
                    else
                        r = StarRecSCF_SetColumnDefinition(h->scf, 1, "ID", 0);
                    if (r == 0) {
                        r = StarRecSCF_SetColumnDefinition(h->scf, 2, "Ortho", 1);
                        if (r == 0) {
                            r = StarRecSCF_SetColumnDefinition(h->scf, 3, "Pho", 1);
                            if (r == 0) {
                                if (cols > 2)
                                    r = StarRecSCF_SetColumnDefinition(h->scf, 4, "Pseudo", 1);
                                if (r == 0) {
                                    const char *name = scf_charset_name(h->pho);

                                    if (name != 0) {
                                        if (cols > 3)
                                            r = StarRecSCF_SetKeyInfo(h->scf, "PhoneticAlphabet_Pho", name);
                                        else
                                            r = StarRecSCF_SetKeyInfo(h->scf, "PhoneticAlphabet", s_sampa);
                                        if (cols > 2) {
                                            name = scf_charset_name(h->pseudo);
                                            if (name != 0) {
                                                if (cols > 3)
                                                    r = StarRecSCF_SetKeyInfo(h->scf, "PhoneticAlphabet_Pseudo", name);
                                                else
                                                    r = StarRecSCF_SetKeyInfo(h->scf, "PseudoPhoneticAlphabet", s_pseudosampa);
                                            } else
                                                StarRec_PAL_strcpy(h->msg, "invalid PhoneticAlphabet_Pseudo value");
                                        }
                                    } else {
                                        r = 4;
                                        StarRec_PAL_strcpy(h->msg, "invalid PhoneticAlphabet_Pho value");
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (r == 0) {
                h->col_id = 1;
                h->col_ortho = 2;
                h->col_pho = 3;
                if (cols > 2)
                    h->col_pseudo = 4;
                h->mode = 4;
                rc = 0;
            } else {
                char *dst = h->msg;

                rc = 2;
                StarRec_PAL_strncpy(dst, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
            }
        } else {
            rc = 5;
            StarRec_PAL_strcpy(h->msg, "unable to set header information in this state");
        }
    } else
        rc = 3;
    return rc;
}

int StarRecTEF_Close(TEF *h)
{
    int rc = 0;

    if (h != 0) {
        internStarRec_PAL_free(h->msg);
        h->msg = 0;
        internStarRec_PAL_free(h->pho_list);
        h->pho_list = 0;
        internStarRec_PAL_free(h->pse_list);
        h->pse_list = 0;
        internStarRec_PAL_free(h->buf);
        h->buf = 0;
        free_buf_b(h->ids);
        StarRecSCF_Close(h->scf);
        internStarRec_PAL_free(h);
    } else
        rc = 3;
    return rc;
}

int tef_open(TEF **out, void *io, int c, int d, char *msg, int msgsize, unsigned char strict, int flags)
{
    char num[12];
    int h1;
    int h2;
    int h3;
    char *name;
    int index;
    int type;
    char *text;
    int pho_len;
    int pseudo_len;
    TEF *h = 0;
    int rc;
    int r;

    if (io == 0)
        rc = 3;
    else {
        h = (TEF *)internStarRec_PAL_calloc(1, 76);
        if (h == 0)
            rc = 4;
        else {
            h->next_id = 0;
            h->col_id = 100000;
            h->col_ortho = 100000;
            h->col_pho = 100000;
            h->col_pseudo = 100000;
            h->msgsize = 1024;
            h->msg = (char *)internStarRec_PAL_calloc(1024, 1);
            if (h->msg == 0)
                rc = 4;
            else {
                h->bufsize = 1024;
                h->buf = (char *)internStarRec_PAL_calloc(1024, 1);
                if (h->buf == 0)
                    rc = 4;
                else {
                    rc = 0;
                    h->npho = 10;
                    h->pho_list = (char **)internStarRec_PAL_calloc(10, 4);
                    if (h->pho_list == 0)
                        rc = 4;
                    h->npse = 10;
                    h->pse_list = (char **)internStarRec_PAL_calloc(10, 4);
                    if (h->pse_list == 0)
                        rc = 4;
                    if (rc == 0) {
                        h->ids = new_hash_b(100, 1);
                        if (h->ids == 0)
                            rc = 4;
                        else {
                            rc = 8;
                            if (StarRecSCF_OpenWithErrorMessage2(h, io, c, d, msg, msgsize, flags) == 0) {
                                rc = 6;
                                if (StarRec_IoModeGet(io, &h->iomode) == 0 && (h->iomode == 1 || h->iomode == 4)) {
                                    rc = 10;
                                    h->mode = 1;
                                    if (h->iomode == 1) {
                                        r = StarRecSCF_GetHeaderInformation(h->scf, &name, &index, &type, &h1, &h2,
                                                                            &h3);
                                        if (r == 0) {
                                            if (strict == 0 || (StarRec_PAL_strcmp(name, "TEF") == 0 && index == 3 &&
                                                                (unsigned int)(type - 2) < 3)) {
                                                rc = 9;
                                                h->version = type;
                                            } else {
                                                r = 4;
                                                if (msg != 0 && msgsize != 0) {
                                                    str_ncopy(msg, "invalid TEF-3.x format - missing selfidentifying header (#TEF V3.x)", msgsize);
                                                    msg[msgsize - 1] = 0;
                                                }
                                            }
                                            if (h->version > 3) {
                                                if (r == 0)
                                                    r = StarRecSCF_RegisterKey(h->scf, "*");
                                            } else {
                                                if (r == 0)
                                                    r = StarRecSCF_RegisterKey(h->scf, "PhoneticAlphabet_Pho");
                                                if (r == 0)
                                                    r = StarRecSCF_RegisterKey(h->scf, "PhoneticAlphabet");
                                                if (r == 0)
                                                    r = StarRecSCF_RegisterKey(h->scf, "PhoneticAlphabet_Pseudo");
                                                if (r == 0)
                                                    r = StarRecSCF_RegisterKey(h->scf, "PseudoPhoneticAlphabet");
                                            }
                                        }
                                        if (r == 0) {
                                            rc = 6;
                                            r = StarRecSCF_CheckNextLine(h->scf);
                                            if (r == 1)
                                                rc = 1;
                                            else if (r != 0) {
                                                if (msg != 0 && msgsize != 0) {
                                                    StarRec_PAL_strncpy(msg, StarRecSCF_GetErrorMessage(h->scf),
                                                                        msgsize);
                                                    msg[msgsize - 1] = 0;
                                                }
                                            }
                                        }
                                        if (r == 0) {
                                            rc = 9;
                                            r = StarRecSCF_GetColumnDefinitionByName(h->scf, "ID", &index, &type);
                                            if ((r == 0 && (strict == 0 || (h->version - 3 < 2 && type == 1) ||
                                                            (h->version == 2 && type == 0))) ||
                                                (r == 10 && strict == 0)) {
                                                if (r == 0)
                                                    h->col_id = index;
                                                else
                                                    r = 0;
                                            } else {
                                                if (msg != 0 && msgsize != 0) {
                                                    str_ncopy(msg, "invalid TEF-3.x format - ", msgsize);
                                                    if (r == 0) {
                                                        r = 4;
                                                        str_ncat(msg, "column ", msgsize);
                                                        StarRec_PAL_sprintf(num, "%d", index);
                                                        str_ncat(msg, num, msgsize);
                                                        str_ncat(msg, " has to be set to ", msgsize);
                                                    } else
                                                        str_ncat(msg, " missing definition of ", msgsize);
                                                    if (h->version != 2)
                                                        str_ncat(msg, "[", msgsize);
                                                    str_ncat(msg, "ID", msgsize);
                                                    if (h->version != 2)
                                                        str_ncat(msg, "]", msgsize);
                                                    msg[msgsize - 1] = 0;
                                                } else if (r == 0)
                                                    r = 4;
                                                rc = 9;
                                            }
                                        }
                                        if (r == 0) {
                                            r = StarRecSCF_GetColumnDefinitionByName(h->scf, "Ortho", &index, &type);
                                            if (r == 0 && (strict == 0 || type == 1))
                                                h->col_ortho = index;
                                            else if (msg != 0 && msgsize != 0) {
                                                str_ncopy(msg, "invalid TEF-3.x format - ", msgsize);
                                                if (r == 0) {
                                                    r = 4;
                                                    str_ncat(msg, "column ", msgsize);
                                                    StarRec_PAL_sprintf(num, "%d", index);
                                                    str_ncat(msg, num, msgsize);
                                                    str_ncat(msg, " has to be set to [", msgsize);
                                                } else
                                                    str_ncat(msg, " missing definition of [", msgsize);
                                                str_ncat(msg, "Ortho", msgsize);
                                                str_ncat(msg, "]", msgsize);
                                                msg[msgsize - 1] = 0;
                                            } else if (r == 0)
                                                r = 4;
                                            rc = 9;
                                        }
                                        if (r == 0) {
                                            r = StarRecSCF_GetColumnDefinitionByName(h->scf, "Pho", &index, &type);
                                            if ((r == 0 && (strict == 0 || type == 1)) || (r == 10 && strict == 0)) {
                                                if (r == 0)
                                                    h->col_pho = index;
                                                else
                                                    r = 0;
                                            } else if (msg != 0 && msgsize != 0) {
                                                str_ncopy(msg, "invalid TEF-3.x format - ", msgsize);
                                                if (r == 0) {
                                                    r = 4;
                                                    str_ncat(msg, "column ", msgsize);
                                                    StarRec_PAL_sprintf(num, "%d", index);
                                                    str_ncat(msg, num, msgsize);
                                                    str_ncat(msg, " has to be set to [", msgsize);
                                                } else
                                                    str_ncat(msg, " missing definition of [", msgsize);
                                                str_ncat(msg, "Pho", msgsize);
                                                str_ncat(msg, "]", msgsize);
                                                msg[msgsize - 1] = 0;
                                            } else if (r == 0)
                                                r = 4;
                                            rc = 9;
                                        }
                                        if (r == 0) {
                                            if (h->version > 2) {
                                                r = StarRecSCF_GetColumnDefinitionByName(h->scf, "Pseudo", &index,
                                                                                         &type);
                                                if ((r == 0 && (strict == 0 || type == 1)) ||
                                                    (r == 10 && strict == 0)) {
                                                    if (r == 0)
                                                        h->col_pseudo = index;
                                                    else
                                                        r = 0;
                                                } else if (msg != 0 && msgsize != 0) {
                                                    str_ncopy(msg, "invalid TEF-3.x format - ", msgsize);
                                                    if (r == 0) {
                                                        r = 4;
                                                        str_ncat(msg, "column ", msgsize);
                                                        StarRec_PAL_sprintf(num, "%d", index);
                                                        str_ncat(msg, num, msgsize);
                                                        str_ncat(msg, " has to be set to [", msgsize);
                                                    } else
                                                        str_ncat(msg, " missing definition of [", msgsize);
                                                    str_ncat(msg, "Pseudo", msgsize);
                                                    str_ncat(msg, "]", msgsize);
                                                    msg[msgsize - 1] = 0;
                                                } else if (r == 0)
                                                    r = 4;
                                                rc = 9;
                                            }
                                        }
                                        if (r == 0) {
                                            if (h->col_pho != 100000) {
                                                pho_len = -1;
                                                r = StarRecSCF_GetKeyInfo(h->scf, "PhoneticAlphabet_Pho", &text,
                                                                          &pho_len);
                                                if (pho_len < 1) {
                                                    pho_len = -1;
                                                    r = StarRecSCF_GetKeyInfo(h->scf, "PhoneticAlphabet", &text,
                                                                              &pho_len);
                                                }
                                                if (r == 0 && scf_charset_id(text) != 0)
                                                    h->pho = scf_charset_id(text);
                                                else if (h->version > 3 && ((r == 0 && pho_len <= 0) || r == 10)) {
                                                    r = 0;
                                                    h->pho = 10;
                                                } else {
                                                    if (msg != 0 && msgsize != 0) {
                                                        str_ncopy(msg, "invalid TEF-3.x format - invalid charset for the phonetic (", msgsize);
                                                        str_ncat(msg, text, msgsize);
                                                        str_ncat(msg, ")", msgsize);
                                                        msg[msgsize - 1] = 0;
                                                    }
                                                    if (r == 0)
                                                        r = 4;
                                                    rc = 9;
                                                }
                                            }
                                        }
                                        if (r == 0) {
                                            if (h->version > 2 && h->col_pseudo != 100000) {
                                                pseudo_len = -1;
                                                r = StarRecSCF_GetKeyInfo(h->scf, "PhoneticAlphabet_Pseudo", &text,
                                                                          &pseudo_len);
                                                if (pseudo_len < 1) {
                                                    pseudo_len = -1;
                                                    r = StarRecSCF_GetKeyInfo(h->scf, "PseudoPhoneticAlphabet",
                                                                              &text, &pseudo_len);
                                                }
                                                if (r == 0 && scf_charset_id(text) != 0)
                                                    h->pseudo = scf_charset_id(text);
                                                else if (h->version > 3 && ((r == 0 && pseudo_len <= 0) || r == 10)) {
                                                    r = 0;
                                                    h->pseudo = 13;
                                                } else {
                                                    if (msg != 0 && msgsize != 0) {
                                                        str_ncopy(msg, "invalid TEF-3.x format - invalid charset for the pseudo phonetic (", msgsize);
                                                        str_ncat(msg, text, msgsize);
                                                        str_ncat(msg, ")", msgsize);
                                                        msg[msgsize - 1] = 0;
                                                    }
                                                    if (r == 0)
                                                        r = 4;
                                                    rc = 9;
                                                }
                                            }
                                        }
                                        if (r == 0) {
                                            rc = 0;
                                            h->mode = 2;
                                        }
                                        if (r == 17) {
                                            if (msg != 0 && msgsize != 0) {
                                                str_ncopy(msg, StarRecSCF_GetErrorMessage(h->scf), msgsize);
                                                msg[msgsize - 1] = 0;
                                            }
                                            rc = 11;
                                        }
                                    } else
                                        rc = 0;
                                }
                            }
                        }
                    }
                }
            }
            if (rc != 0) {
                StarRecTEF_Close(h);
                h = 0;
            }
        }
    }
    *out = h;
    return rc;
}

int StarRecTEF_Open(TEF **out, void *io, int c)
{
    return tef_open(out, io, c, 0, 0, 0, 1, 0);
}

int StarRecTEF_OpenEx(TEF **out, void *io, int c, int d)
{
    return tef_open(out, io, c, d, 0, 0, 1, 0);
}

int StarRecTEF_OpenWithErrorMessage(TEF **out, void *io, int c, int d, char *msg, int msgsize)
{
    return tef_open(out, io, c, d, msg, msgsize, 1, 0);
}

int StarRecTEF_OpenUniversal(TEF **out, void *io, int c, int d, char *msg, int msgsize)
{
    return tef_open(out, io, c, d, msg, msgsize, 0, 0);
}

int StarRecTEF_OpenUniversal2(TEF **out, void *io, int c, int d, char *msg, int msgsize, int flags)
{
    return tef_open(out, io, c, d, msg, msgsize, 0, flags);
}

int StarRecTEF_GetHeaderInformation(TEF *h, void *a, void *b, void *c, unsigned char *pho)
{
    return tef_get_header(h, a, b, c, pho, 0);
}

int StarRecTEF_GetHeaderInformation33(TEF *h, void *a, void *b, void *c, unsigned char *pho, unsigned char *pseudo)
{
    return tef_get_header(h, a, b, c, pho, pseudo);
}

int StarRecTEF_SetHeaderInformation(TEF *h, const char *a, const char *b, const char *c, unsigned char pho, unsigned char sep)
{
    return tef_set_header(h, a, b, c, pho, 0, sep, 2);
}

int StarRecTEF_SetHeaderInformation33(TEF *h, const char *a, const char *b, const char *c, unsigned char pho, unsigned char pseudo, unsigned char sep)
{
    return tef_set_header(h, a, b, c, pho, pseudo, sep, 3);
}

int tef_byte_args(TEF *h, const char *a, const char *b, const char *c, unsigned char pho, unsigned char pseudo, unsigned char sep)
{
    return tef_set_header(h, a, b, c, pho, pseudo, sep, 4);
}

const char *StarRecTEF_GetErrorMessage(TEF *h)
{
    const char *m = 0;
    if (h != 0)
        m = h->msg;
    return m;
}

int StarRecTEF_GetState(TEF *h, int *out)
{
    int rc = 2;
    int r;
    char *dst;

    if (h != 0) {
        r = StarRecSCF_GetState(h->scf);
        if (r == 0) {
            if (h->mode == 2)
                *out = r;
            rc = 0;
        } else {
            dst = h->msg;
            StarRec_PAL_strncpy(dst, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
        }
    } else
        rc = 3;
    return rc;
}

int StarRecTEF_GetTEFData(TEF *h, unsigned int *id, char **ortho, unsigned int *npho, char ***pho)
{
    return tef_get(h, id, ortho, npho, pho, 0, 0, 0);
}

int StarRecTEF_GetTEFData2(TEF *h, unsigned int *id, char **ortho, const char **out)
{
    Q2 q;
    int rc = tef_get(h, id, ortho, &q.type, &q.p, 0, 0, 1);

    if (rc == 0)
        *out = q.type == 1 ? *q.p : "";
    return rc;
}

int StarRecTEF_SetTEFData(TEF *h, unsigned int id, const unsigned char *ortho, unsigned int npho, const char **pho)
{
    return tef_put(h, id, ortho, npho, pho, 0, 0, 0);
}

int StarRecTEF_SetTEFData2(TEF *h, unsigned int id, const unsigned char *ortho, const char *pho)
{
    const char *v = pho;

    return tef_put(h, id, ortho, 1, &v, 0, 0, 1);
}

int StarRecTEF_GetTEF33Data(TEF *h, unsigned int *id, char **ortho, unsigned int *npho, char ***pho, unsigned int *npse, char ***pse)
{
    return tef_get(h, id, ortho, npho, pho, npse, pse, 0);
}

int StarRecTEF_GetTEF33Data2(TEF *h, unsigned int *id, char **ortho, const char **o1, const char **o2)
{
    Q33 q;
    const char **oo = o2;
    int rc = tef_get(h, id, ortho, &q.t1, &q.p1, &q.t2, &q.p2, 1);

    if (rc == 0) {
        *o1 = q.t1 == 1 ? *q.p1 : "";
        *oo = q.t2 == 1 ? *q.p2 : "";
    }
    return rc;
}

int StarRecTEF_SetTEF33Data(TEF *h, unsigned int id, const unsigned char *ortho, unsigned int npho, const char **pho, unsigned int npse, const char **pse)
{
    return tef_put(h, id, ortho, npho, pho, npse, pse, 0);
}

int StarRecTEF_SetTEF33Data2(TEF *h, unsigned int id, const unsigned char *ortho, const char *pho, const char *pse)
{
    const char *v[2];

    v[0] = pho;
    v[1] = pse;
    return tef_put(h, id, ortho, 1, &v[0], 1, &v[1], 1);
}

int StarRecTEF_GetTEFExtraData(TEF *h, int b, int c)
{
    int rc = 2;

    if (h != 0) {
        int r = StarRecSCF_GetColumnDataByName(h->scf, b, c);

        if (r == 0)
            rc = 0;
        else {
            char *dst = h->msg;

            StarRec_PAL_strncpy(dst, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
            if (r == 10)
                rc = 12;
        }
    } else
        rc = 3;
    return rc;
}

int tef_key_info(TEF *h, const char *key, char **out, int *len)
{
    int size = *len;
    int rc = 2;

    if (h != 0) {
        int r = StarRecSCF_GetKeyInfo(h->scf, key, out, len);

        if (r != 0) {
            StarRec_PAL_strncpy(h->msg, StarRecSCF_GetErrorMessage(h->scf), h->msgsize - 1);
            if (r == 10) {
                const char *v = 0;

                if (StarRec_PAL_strcmp(key, "PhoneticAlphabet_Pho") == 0)
                    v = scf_charset_name(h->pho);
                else if (StarRec_PAL_strcmp(key, "PhoneticAlphabet_Pseudo") == 0)
                    v = scf_charset_name(h->pseudo);
                rc = 12;
                if (v != 0) {
                    if (size < 0) {
                        *len = -1;
                        *out = (char *)v;
                        rc = 0;
                    } else if (size == 0) {
                        char *p;

                        rc = 4;
                        *out = p = internStarRec_PAL_malloc(StarRec_PAL_strlen(v) + 1);
                        if (p != 0) {
                            StarRec_PAL_strcpy(p, v);
                            *len = StarRec_PAL_strlen(v);
                            rc = 0;
                        }
                    } else {
                        str_ncopy(*out, v, size);
                        *len = StarRec_PAL_strlen(v);
                        rc = 0;
                    }
                }
            }
        } else
            rc = 0;
    } else
        rc = 3;
    return rc;
}
