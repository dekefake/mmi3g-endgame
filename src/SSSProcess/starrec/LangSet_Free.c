/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"
#include "langset.h"

int LangSet_Free(struct LangSet **handle)
{
    struct LangSet *set = *handle;
    int i;

    if (set != 0) {
        if (set->carts != 0) {
            for (i = 0; i < set->numCarts; i++)
                LexiconModel_Free(&set->carts[i]);
        }
        if (set->models != 0) {
            for (i = 0; i < set->numModels; i++) {
                struct LangModel *model = &set->models[i];
                struct LangModel *last = model;

                if (model != 0) {
                    if (model->chars != 0)
                        LEX_FREE(model->chars);
                    if (model->scores != 0)
                        LEX_FREE(model->scores);
                    if (model->trigrams != 0)
                        LEX_FREE(model->trigrams);
                    if (model->trigramChars != 0)
                        LEX_FREE(model->trigramChars);
                    if (last->trigramScores != 0)
                        LEX_FREE(last->trigramScores);
                }
            }
        }
        if (set->names != 0)
            LEX_FREE(set->names);
        if (set->carts != 0)
            LEX_FREE(set->carts);
        if (set->models != 0)
            LEX_FREE(set->models);
        if (*handle != 0)
            LEX_FREE(*handle);
    }
    return 0;
}
