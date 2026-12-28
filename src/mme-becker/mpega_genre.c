#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "mpega_tags.h"
#include "id3_names.h"

static const char id3_tcm[] = "TCM";
static const char id3_composer[] = "Composer";
static const char id3_tcom[] = "TCOM";
static const char id3_musician_credits[] = "MusicianCredits";
static const char id3_tmcl[] = "TMCL";
static const char id3_equalisation[] = "Equalisation";
static const char id3_equ2[] = "EQU2";
static const char id3_people_list[] = "PeopleList";
static const char id3_tipl[] = "TIPL";
static const char id3_mood[] = "Mood";
static const char id3_tmoo[] = "TMOO";
static const char id3_signature[] = "Signature";
static const char id3_sign[] = "SIGN";
static const char id3_produce_notice[] = "ProduceNotice";
static const char id3_tpro[] = "TPRO";
static const char id3_tag_time[] = "TagTime";
static const char id3_tdtg[] = "TDTG";
static const char id3_release_time[] = "ReleaseTime";
static const char id3_tdrl[] = "TDRL";
static const char id3_com_padded[] = "COM ";
static const char id3_com[] = "COM";
const char id3_comment[] = "Comment";
static const char id3_comm[] = "COMM";
const char id3_tcon[] = "TCON";
static const char id3_tyer[] = "TYER";
static const char id3_talb[] = "TALB";
static const char id3_tpe1[] = "TPE1";
static const char id3_tit2[] = "TIT2";
const char id3_genre[] = "Genre";
const char id3_tco[] = "TCO";
const char id3_year[] = "Year";
static const char id3_tye[] = "TYE";
const char id3_album[] = "Album";
static const char id3_tal[] = "TAL";
const char id3_artist[] = "Artist";
static const char id3_tp1[] = "TP1";
const char id3_name[] = "Name";
static const char id3_tt2[] = "TT2";

struct id3_alias id3_aliases[] = {
    {id3_tt2, id3_name},
    {id3_tp1, id3_artist},
    {id3_tal, id3_album},
    {id3_tye, id3_year},
    {id3_tco, id3_genre},
    {id3_tit2, id3_name},
    {id3_tpe1, id3_artist},
    {id3_talb, id3_album},
    {id3_tyer, id3_year},
    {id3_tcon, id3_genre},
    {id3_comm, id3_comment},
    {id3_com, id3_comment},
    {id3_com_padded, id3_comment},
    {id3_tdrl, id3_release_time},
    {id3_tdtg, id3_tag_time},
    {id3_tpro, id3_produce_notice},
    {id3_sign, id3_signature},
    {id3_tmoo, id3_mood},
    {id3_tipl, id3_people_list},
    {id3_equ2, id3_equalisation},
    {id3_tmcl, id3_musician_credits},
    {id3_tcom, id3_composer},
    {id3_tcm, id3_composer},
};

static const char genre_separator[] = ", ";

int mpega_parse_genre(struct mpega_tags *t, char *s, int len)
{
    char *out = NULL;
    int olen = 0;
    char *end;
    char *e;
    unsigned char *p = s;
    char *nw;
    const char *name;
    int l;
    int size;
    unsigned long n;
    unsigned char *q;
    unsigned char *r;

    while (*p == ' ' || (*p == '(' && p[1] != '(')) {
        if (*p == ' ') {
            p++;
            continue;
        }
        q = p + 1;
        if (isdigit(*q)) {
            n = strtoul((char *)q, &end, 10);
            if (*end == ')') {
                p = end + 1;
                if (n <= 146)
                    name = id3_genres[n];
                else
                    name = id3_empty;
                l = strlen(name);
                if (out)
                    l = l + olen + 2;
                if ((nw = calloc(1, l + 1)) != NULL) {
                    if (out) {
                        memcpy(nw, out, olen);
                        free(out);
                        strcat(nw, genre_separator);
                    }
                    strcat(nw, name);
                    out = nw;
                    olen = l;
                    continue;
                }
                free(out);
                return 0;
            }
        } else if (strcmp((char *)p, "(RX)") == 0 || strcmp((char *)p, "(CR)") == 0) {
            e = strchr((char *)p, ')');
            p = (unsigned char *)e + 1;
            name = p[-2] == 'X' ? "Remix" : "Cover";
            l = strlen(name);
            if (out)
                l = l + olen + 2;
            if ((nw = calloc(1, l + 1)) != NULL) {
                if (out) {
                    memcpy(nw, out, olen);
                    strcat(nw, genre_separator);
                    free(out);
                }
                strcat(nw, name);
                out = nw;
                olen = l;
                continue;
            }
            free(out);
            return 0;
        }
        p = q;
    }
    r = p + (*p == '(');
    if (out) {
        if (*r == 0 || strstr(out, (char *)r) != NULL) {
            t->value[t->count] = out;
            t->c[t->count] = olen + 1;
        } else {
            size = strlen((char *)r) + olen + 3;
            if ((nw = calloc(1, size)) != NULL) {
                memcpy(nw, out, olen);
                strcat(nw, genre_separator);
                strcat(nw, (char *)r);
                free(out);
                t->value[t->count] = nw;
                t->c[t->count] = size;
            } else {
                free(out);
                return 0;
            }
        }
    } else {
        if ((out = calloc(1, len)) == NULL)
            return 0;
        memcpy(out, s, len);
        t->value[t->count] = out;
        t->c[t->count] = len;
    }
    if ((t->name[t->count] = strdup(id3_genre)) == NULL) {
        free(t->value[t->count]);
        return 0;
    }
    t->b[t->count] = t->b[t->count - 1];
    t->owned[t->count] = 1;
    t->count++;
    return 1;
}
