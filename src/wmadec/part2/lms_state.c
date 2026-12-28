#include "decoder.h"

void prvFreeMCLMSPredictor(struct McLms *lms)
{
    freeAligned(lms->coefs);
    freeAligned(lms->coefsSaved);
    freeAligned(lms->currentCoefs);
    freeAligned(lms->currentCoefsSaved);
    freeAligned(lms->history);
    freeAligned(lms->updates);
}

int prvInitLMSPredictor(struct Lms *lms, unsigned short order, int reserved, int *state, int flags)
{
    int result = 0;

    lms->order = order;
    lms->coefs = mallocAligned(order * sizeof(short), 64);
    if (lms->coefs == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->coefs, 0, order * sizeof(short));
    lms->coefsSaved = mallocAligned(order * sizeof(short), 64);
    if (lms->coefsSaved == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->coefsSaved, 0, order * sizeof(short));
    lms->history = mallocAligned(order * sizeof(int) * 2, 64);
    if (lms->history == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->history, 0, order * sizeof(int) * 2);
    lms->updates = mallocAligned(order * sizeof(short) * 2, 64);
    if (lms->updates == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->updates, 0, order * sizeof(short) * 2);
    lms->updatesSaved = mallocAligned(order * sizeof(short) * 2, 64);
    if (lms->updatesSaved == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->updatesSaved, 0, order * sizeof(short) * 2);
exit:
    return result;
}

void prvFreeLMSPredictor(struct Lms *lms)
{
    freeAligned(lms->coefs);
    freeAligned(lms->coefsSaved);
    freeAligned(lms->history);
    freeAligned(lms->updates);
    freeAligned(lms->updatesSaved);
}
