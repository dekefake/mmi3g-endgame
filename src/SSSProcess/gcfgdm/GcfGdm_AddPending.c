/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

unsigned int StarRec_PAL_strlen(const char *s);
void *internStarRec_PAL_malloc(unsigned int n);
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
char *StarRec_PAL_strcpy(char *d, const char *s);

void GcfGdm_AddPending(struct GdmChan *c, const char *text, int timeout)
{
    struct GdmPending *p = 0;
    int found = 0;
    struct GdmPending *n = 0;
    struct GCFStruct *hdr = 0;
    void *parser = 0;
    struct GdmData *d;
    char *name;

    if (c == 0)
        return;
    d = c->ctx;
    GcfGdmData_GetThreadParser(d, &parser);
    if (GCFParse_ParseHeader(parser, text, &hdr) != 0)
        return;
    name = internStarRec_PAL_malloc(StarRec_PAL_strlen(*hdr->to) + 1);
    if (name != 0) {
        StarRec_PAL_strcpy(name, *hdr->to);
        if (timeout != -1)
            timeout += 1000;
        GcfGdmData_GetPending(d, &p);
        while (p != 0 && found != 1) {
            if (p->id < 0) {
                p->timeout = timeout;
                found = 1;
                p->name = name;
                p->id = hdr->id;
            } else {
                p = p->next;
            }
        }
        if (found != 1) {
            n = internStarRec_PAL_calloc(1, 16);
            if (n != 0) {
                n->timeout = timeout;
                n->name = name;
                n->id = hdr->id;
                n->next = 0;
            }
            GcfGdmData_GetPending(d, &p);
            while (p->next != 0)
                p = p->next;
            p->next = n;
        }
    }
    GCFParse_FreeGCFStruct(parser, hdr);
}
