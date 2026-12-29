/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_054(struct Srec *srec, int rule) __asm__("FUN_080ba434");
int Srec_TrainUtterance(struct Srec *srec) __asm__("FUN_080b9b24");
int Srec_FinishTraining(struct Srec *srec, int rule, int *value, int *count, int **results) __asm__("FUN_080ba6e8");

int Srec_FinishTraining(struct Srec *srec, int rule, int *value, int *count, int **results)
{
    struct Block *result = srec->results;
    struct GrammarList *training = srec->training;
    struct Grammar *utterance = training->head;
    int nutterances = training->count;
    int error = 0;
    int first;
    int second;
    int j;
    int i;
    int state;
    int failed = -5;
    int voice = srec->lex->decoder->voice;
    int entry;
    int silence = srec->lex->decoder->silence;
    int silent = srec->lex->decoder->rules[silence];

    if (!srec->training)
        return -128;
    srec->f620 = 0;
    srec->f624 = 64;
    if (silent >= 0)
        srec->lex->decoder->rules[silence] = ~silent;
    srec->lex->decoder->useRules = 1;
    i = training->done;
    while (i < nutterances && !error) {
        for (j = i; j < nutterances - 1; j++) {
            srec->results = srec->results->next;
            training->head = training->head->next;
        }
        training->count = i + 1;
        entry = srec->lex->decoder->rules[voice];
        if (entry < 0)
            srec->lex->decoder->rules[voice] = ~entry;
        error = Srec_TrainUtterance(srec);
        entry = srec->lex->decoder->rules[voice];
        if (entry >= 0)
            srec->lex->decoder->rules[voice] = ~entry;
        if (!error && !srec->f568)
            srec->f568 = GrammarList_CheckF44(training);
        srec->results = result;
        training->head = utterance;
        i++;
    }
    training->count = nutterances;
    training->done = i;
    if (!error) {
        if (srec->lex->decoder->rules[rule] < 0)
            srec->lex->decoder->rules[rule] = ~srec->lex->decoder->rules[rule];
        srec->lex->decoder->useNames = 1;
        for (i = 0; i < training->count; i++) {
            for (j = i; j < nutterances - 1; j++) {
                srec->results = srec->results->next;
                training->head = training->head->next;
            }
            state = Grammar_HasRule(training->head, rule);
            if (state != 1)
                error = Srec_054(srec, rule);
            srec->results = result;
            training->head = utterance;
        }
        if (srec->lex->decoder->rules[rule] >= 0)
            srec->lex->decoder->rules[rule] = ~srec->lex->decoder->rules[rule];
        srec->lex->decoder->useNames = 0;
    }
    srec->results = result;
    training->head = utterance;
    srec->lex->decoder->useRules = 0;
    if (!error) {
        first = GrammarList_Select(srec->training, rule, srec->f540, srec->f536, srec->f532, 1);
        if (first && !srec->f540) {
            first = failed;
            *value = training->head->f36;
        }
        GrammarList_SetRule(srec->training, rule);
        second = GrammarList_Select(srec->training, rule, srec->f540, srec->f536, srec->f532, 0);
        if (training->nresults <= 1) {
            if (failed == first)
                return failed;
            switch (srec->f568) {
            case 0xce81:
                return -2;
            case 0xce82:
                return -7;
            default:
                return -8;
            case 0:
                switch (second) {
                case 0:
                    return -10;
                default:
                    return -4;
                }
            }
        }
    }
    *count = training->nresults;
    *results = training->results;
    return error;
}
