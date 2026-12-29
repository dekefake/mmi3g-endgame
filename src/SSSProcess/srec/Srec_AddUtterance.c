/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void internStarRec_PAL_free(void *data);
int StarRec_PAL_strcmp(const char *a, const char *b);
char *StarRec_PAL_strcat(char *to, const char *from);
char *StarRec_PAL_strcpy(char *to, const char *from);
const char *Srec_GetWordText(struct Srec *srec, int index) __asm__("FUN_080bedf0");
void Srec_079(const char *text, char *name, char *category, int *n1, int *n2) __asm__("FUN_080bf344");
int Srec_AddUtterance(struct Srec *srec, struct SrecPhon *phon) __asm__("FUN_080bee24");

int Srec_AddUtterance(struct Srec *srec, struct SrecPhon *phon)
{
    int skip;
    int i;
    int j;
    int link;
    int phone;
    int count;
    int id;
    int error = 0;
    const char *text;
    unsigned int total;
    int size;
    int nameSize;
    int categorySize;
    int nused;
    int max;
    int nlists;
    int categoryMax = 16;
    int nameMax = 16;
    char *names = 0;
    char *categories = 0;
    char last[16];
    struct GrammarList *training;
    struct TextNode *lists = 0;
    struct TextNode *list;
    char *words;
    int nwords;
    int k;
    int empty = 0;

    training = srec->training;
    count = phon->paths.lengths[0];
    nwords = 0;
    for (i = 0; i < count; i++) {
        link = phon->paths.f8[0][i];
        phone = phon->net->tree->cands[link - 2].phone;
        id = phon->decoder->words[phone].id;
        if (StarRecNet_GetState(srec->lex->net, id) != 1)
            nwords++;
    }
    total = 0;
    nused = 0;
    categories = internStarRec_PAL_calloc(categoryMax * nwords, 1);
    names = internStarRec_PAL_calloc(nameMax * nwords, 1);
    if (!categories && !names)
        error = 0xce10;
    k = 0;
    if (!error) {
        for (i = count - 1; i >= 0; i--) {
            size = 0;
            nameSize = 0;
            categorySize = 0;
            link = phon->paths.f8[0][i];
            phone = phon->net->tree->cands[link - 2].phone;
            id = phon->decoder->words[phone].id;
            text = Srec_GetWordText(srec, id);
            if (StarRecNet_GetState(srec->lex->net, id) != 1) {
                Srec_079(text, names + k * nameMax, categories + k * categoryMax, &nameSize, &categorySize);
                size = nameSize + categorySize;
                if (size > 0)
                    nused++;
                total += size;
                if (total > 1999)
                    error = 0xce83;
                k++;
            }
        }
    }
    lists = 0;
    nlists = 0;
    max = nused - 2;
    if (nused == 1)
        max = 0;
    if (max > 3)
        max = 3;
    if (!nused)
        empty = 1;
    for (skip = 0; skip <= max && !error; skip++) {
        for (i = 0; i <= max && !error; i++) {
            if (nused - i - skip > 1 || nused == 1) {
                last[0] = 'x';
                list = internStarRec_PAL_calloc(sizeof(struct TextNode), 1);
                words = internStarRec_PAL_calloc(1, total + 1);
                if (list && words) {
                    list->text = words;
                    list->next = lists;
                    lists = list;
                    for (j = skip; nused - i > j; j++) {
                        if (StarRec_PAL_strcmp(last, categories)) {
                            StarRec_PAL_strcat(words, categories + j * categoryMax);
                            StarRec_PAL_strcpy(last, categories + j * categoryMax);
                        }
                        StarRec_PAL_strcat(words, names + j * nameMax);
                    }
                    nlists++;
                } else {
                    TextNode_FreeList(&lists);
                    error = 0xce10;
                }
            }
        }
    }
    srec->training->head->texts = lists;
    srec->training->head->nwords = nlists;
    srec->training->head->empty = empty;
    srec->training->head->tooLong = srec->f676;
    internStarRec_PAL_free(names);
    names = 0;
    internStarRec_PAL_free(categories);
    categories = 0;
    return error;
}
