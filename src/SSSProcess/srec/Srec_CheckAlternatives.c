/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_sprintf(char *to, const char *format, ...);
int Srec_CheckWord(struct Srec *srec, int rule, int index, const char *name, const char *text, char *phones, int mode, int type,
                   int *exists, int coding) __asm__("FUN_080bc3bc");
int Srec_CheckAlternatives(struct Srec *srec, int rule, int from, int to) __asm__("FUN_080baf20");

int Srec_CheckAlternatives(struct Srec *srec, int rule, int from, int to)
{
    int error = 0;
    int i;
    char *phones = 0;
    struct StarRecNet *net;
    struct StarRecRule *rules;
    struct GrammarNames *slots;
    struct GrammarNames slot;
    struct TextNode *item;
    int exists = 0;
    int coding = 0;
    const char *name;
    char text[1024];

    net = srec->lex->net;
    rules = net->rules;
    slots = rules[rule].slots;
    name = StarRecNet_GetRuleName(net, rule);
    for (i = from; i <= to; i++) {
        slot = slots[i];
        for (item = slot.head; item; item = item->next) {
            StarRec_PAL_sprintf(text, "%s[%d]", name, i);
            phones = item->text;
            error = Srec_CheckWord(srec, rule, i, text, text, phones, 2, 0, &exists, coding);
            if (error)
                return error;
        }
    }
    return error;
}
