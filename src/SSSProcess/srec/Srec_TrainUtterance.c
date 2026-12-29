/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void *internStarRec_PAL_realloc(void *data, unsigned int size);
void internStarRec_PAL_free(void *data);
unsigned int StarRec_PAL_strlen(const char *text);
char *StarRec_PAL_strcpy(char *to, const char *from);
int Srec_051(struct Srec *srec, int rule, int first, int last) __asm__("FUN_080b9814");
int Srec_052(struct Srec *srec, int *scores, int *total, int nwords, int first) __asm__("FUN_080b98fc");
int Srec_TrainUtterance(struct Srec *srec) __asm__("FUN_080b9b24");

int Srec_TrainUtterance(struct Srec *srec)
{
    int i;
    int count;
    int k;
    struct GrammarList *training;
    int error = 0;
    int word;
    int rule;
    int length;
    int size;
    struct StarRecNet *net;
    struct StarRecRule *rules;
    struct TextNode *node;
    struct TextNode *next;
    struct Block *results = 0;
    int *scores = 0;
    int *best;
    int total = 0x2625a0;
    int first;
    int last;
    int limit;
    int nutterances;
    int n;
    int from;
    int to;
    struct Grammar *utterance;

    rules = srec->lex->net->rules;
    net = srec->lex->net;
    training = srec->training;
    rule = srec->lex->decoder->voice;
    length = training->head->nwords;
    if (!length)
        return 0;
    first = training->nwords;
    last = training->nwords + length;
    limit = rules[rule].nslots;
    nutterances = training->count;
    scores = internStarRec_PAL_calloc(length, sizeof(int));
    training->scores = internStarRec_PAL_realloc(training->scores, nutterances * sizeof(int *));
    if (!scores || !training->scores)
        error = -5;
    if (!error && rules[rule].nslots < last && !(error = StarRecNet_GrowRule(net, rule, last))) {
        rules[rule].slots = internStarRec_PAL_realloc(rules[rule].slots, last * sizeof(struct GrammarNames));
        if (!rules[rule].slots)
            error = -5;
        for (word = limit; word < last; word++) {
            rules[rule].slots[word].head = internStarRec_PAL_calloc(sizeof(struct TextNode), 1);
            if (!rules[rule].slots[word].head)
                error = -5;
        }
        rules[rule].nslots = last;
        limit = last;
    }
    if (!error) {
        node = training->head->texts;
        for (word = first; word < last; word++) {
            rules[rule].slots[word].head->text = node->text;
            node = node->next;
        }
        error = Srec_051(srec, rule, first, last - 1);
    }
    if (!error)
        error = Srec_052(srec, scores, &total, length, first);
    if (!error) {
        count = 0;
        for (i = 0; i < length; i++) {
            if (scores[i] < 0x2625a0)
                count++;
        }
        if (!count)
            count = 1;
        training->head->f44[0] = total;
        training->head->nwords = count;
        training->head->first = first;
        last = first + count;
        training->nwords = last;
        training->scores[nutterances - 1] = internStarRec_PAL_calloc(last, sizeof(int));
        if (!training->scores[nutterances - 1])
            error = -5;
        for (i = 0; i < nutterances - 1; i++) {
            training->scores[i] = internStarRec_PAL_realloc(training->scores[i], last * sizeof(int));
            if (!training->scores[i])
                error = -5;
        }
    }
    if (!error) {
        best = &training->scores[nutterances - 1][first];
        node = training->head->texts;
        count = 0;
        i = 0;
        while (i < length - 1 && scores[i] == 0x2625a0) {
            next = node;
            node = node->next;
            internStarRec_PAL_free(next->text);
            next->text = 0;
            internStarRec_PAL_free(next);
            next = 0;
            i++;
        }
        if (i == length)
            best[count] = 0x2625a0;
        else
            best[count] = scores[i];
        count++;
        i++;
        training->head->texts = node;
        for (; i < length; i++) {
            if (scores[i] == 0x2625a0) {
                next = node->next;
                node->next = next->next;
                internStarRec_PAL_free(next->text);
                next->text = 0;
                internStarRec_PAL_free(next);
                next = 0;
            } else {
                node = node->next;
                best[count] = scores[i];
                count++;
            }
        }
        node = training->head->texts;
        for (word = first; word < last; word++) {
            size = StarRec_PAL_strlen(node->text);
            rules[rule].slots[word].head->text = internStarRec_PAL_calloc(1, size + 1);
            if (!rules[rule].slots[word].head->text) {
                error = -5;
            } else {
                StarRec_PAL_strcpy(rules[rule].slots[word].head->text, node->text);
                node = node->next;
            }
        }
        for (word = last; rules[rule].nslots > word; word++)
            rules[rule].slots[word].head->text = 0;
    }
    if (error) {
        for (word = first; rules[rule].nslots > word; word++)
            rules[rule].slots[word].head->text = 0;
    }
    StarRecNet_ResetRule(net, rule);
    if (nutterances > 1 && !error) {
        length = training->head->nwords;
        if (!error)
            error = Srec_051(srec, rule, first, last - 1);
        if (!error) {
            results = srec->results;
            for (k = training->count - 2; k >= 0; k--) {
                srec->results = srec->results->next;
                if (!error) {
                    error = Srec_052(srec, &training->scores[k][first], &total, length, first);
                    training->head->f44[k + 1] = total;
                }
            }
        }
        StarRecNet_ResetRule(net, rule);
        srec->results = results;
        utterance = training->head;
        for (n = 0; n < nutterances - 1; n++) {
            utterance = utterance->next;
            from = utterance->first;
            to = utterance->nwords + from;
            if (!error)
                error = Srec_051(srec, rule, from, to - 1);
            if (!error) {
                error = Srec_052(srec, &training->scores[nutterances - 1][from], &total, utterance->nwords, from);
                utterance->f44[nutterances - 1 + 1] = total;
            }
            StarRecNet_ResetRule(net, rule);
        }
    }
    StarRecNet_ResetRule(net, rule);
    internStarRec_PAL_free(scores);
    scores = 0;
    return error;
}
