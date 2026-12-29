/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexentry.h"

void LexiconEntry_Free(struct LexiconEntry *entry)
{
    if (entry != 0) {
        internStarRec_PAL_free(entry->letters);
        entry->letters = 0;
        internStarRec_PAL_free(entry->classes);
        entry->classes = 0;
        internStarRec_PAL_free(entry->out);
        entry->out = 0;
        internStarRec_PAL_free(entry->context);
        entry->context = 0;
    }
}

int LexiconEntry_Load(struct LexiconModel *model, int size, struct LexiconEntry *entry)
{
    int err = 0;

    if (entry == 0)
        return 0xd083;
    entry->size = size;
    entry->context = 0;
    entry->out = 0;
    entry->classes = 0;
    entry->letters = 0;
    if ((entry->context = internStarRec_PAL_calloc(model->window, 2)) == 0
        || (entry->out = internStarRec_PAL_calloc(size + 8, 1)) == 0
        || (entry->classes = internStarRec_PAL_calloc(size, 2)) == 0
        || (entry->letters = internStarRec_PAL_calloc(size, 2)) == 0) {
        err = 0xd010;
    } else {
        entry->window = model->window;
        entry->f4 = model->center;
        entry->left = model->left;
        entry->right = model->right;
        entry->center = model->center + model->left;
        entry->f20 = model->f20;
        entry->rangeCount = model->rangeCount;
        entry->unknown = model->unknown;
        entry->roots = model->roots;
        entry->nodes = model->nodes;
        entry->ranges = model->ranges;
        entry->offsets = model->offsets;
        entry->symbols = model->symbols;
    }
    if (err != 0)
        LexiconEntry_Free(entry);
    return err;
}

void LexiconModel_Free(struct LexiconModel *model)
{
    if (model != 0) {
        internStarRec_PAL_free(model->symbols);
        model->symbols = 0;
        internStarRec_PAL_free(model->offsets);
        model->offsets = 0;
        internStarRec_PAL_free(model->ranges);
        model->ranges = 0;
        internStarRec_PAL_free(model->roots);
        model->roots = 0;
        internStarRec_PAL_free(model->nodes);
        model->nodes = 0;
    }
}

int LexiconEntry_Classify(struct LexiconEntry *entry, unsigned short *letters, unsigned short *classes,
    int count)
{
    int center;
    int window;
    unsigned short *context;
    int i;
    int k;

    if ((unsigned int)count > entry->size)
        return 0x5081;
    center = entry->center;
    window = entry->window;
    context = entry->context;
    for (i = 0; i < count; i++) {
        struct TreeNode *nodes;
        int node;
        int position;
        unsigned short symbol;

        for (k = -entry->left; k <= entry->right; k++) {
            if (i + k < 0 || i + k >= count)
                context[center + k] = 0;
            else
                context[center + k] = letters[i + k];
        }
        node = 1;
        nodes = entry->nodes + entry->roots[context[center]];
        position = nodes[1].position;
        symbol = nodes[1].symbol;
        while (position != window) {
            node = nodes[node].next;
            if (context[position] != symbol)
                node++;
            position = nodes[node].position;
            symbol = nodes[node].symbol;
        }
        classes[i] = symbol;
    }
    return 0;
}

int LexiconEntry_MapLetter(struct LexiconEntry *entry, unsigned short code, unsigned short *letter)
{
    int count = entry->rangeCount;
    struct LetterRange *range = entry->ranges;
    struct LetterRange *end;

    *letter = entry->unknown;
    end = range + count;
    for (; range < end; range++) {
        if (range->first > code)
            break;
        if (range->last >= code) {
            *letter = code - range->offset;
            break;
        }
    }
    return 0;
}
