/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_FinishWords(struct Srec *srec, int rule, int word, int *similar)
{
    struct GrammarNames *slot;
    int error;
    int result;
    struct StarRecName *names;
    struct StarRecRange *ranges;
    int nlocal;
    int index;
    int pos;
    struct GrammarList *training;
    struct StarRecNet *net;
    struct StarRecRule *rules;
    struct StarRecTree *tree;
    int count;
    int *results;

    training = srec->training;
    net = srec->phon->net;
    names = net->names;
    rules = net->rules;
    ranges = net->ranges;
    nlocal = net->nlocal;
    if (rule >= nlocal)
        return -9;
    if (names[rule].first > word || ranges[rule].count < word)
        return -9;
    index = word - names[rule].first;
    slot = &rules[rule].slots[index];
    if (slot && slot->head)
        return -1;
    error = Srec_FinishTraining(srec, rule, similar, &count, &results);
    if (!error)
        error = Grammar_SelectBest(training, count, results);
    if (!error)
        error = GrammarList_GetActiveNames(training, slot);
    if (!error) {
        tree = rules[rule].tree;
        if (tree)
            error = StarRecTree_Reopen(tree);
        if (error)
            error = -128;
    }
    if (!error) {
        error = Srec_CheckAlternatives(srec, rule, index, index);
        if (error && error != -3)
            error = -128;
    }
    if (error) {
        GrammarNames_Free(slot);
    } else {
        pos = ranges[rule].first + index;
        srec->phon->net->flags[pos] |= 2;
        srec->flags |= 2;
    }
    result = Srec_FinishNet(srec, 2, rule);
    if (result == -5)
        error = -3;
    else if (result)
        error = -128;
    GrammarList_Free(&srec->training);
    Block_FreeAll(&srec->results);
    srec->flags |= 1;
    Srec_FreeSearch(srec);
    return error;
}
