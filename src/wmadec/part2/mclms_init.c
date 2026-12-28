#include "decoder.h"

int prvInitMCLMSPredictor(struct Decoder *decoder, struct McLms *lms, short order)
{
    int result = 0;

    lms->order = order;
    lms->coefs = mallocAligned(sizeof(short) * order * decoder->channels * decoder->channels, 64);
    if (lms->coefs == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->coefs, 0, sizeof(short) * order * decoder->channels * decoder->channels);
    lms->coefsSaved = mallocAligned(sizeof(short) * order * decoder->channels * decoder->channels, 64);
    if (lms->coefsSaved == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->coefsSaved, 0, sizeof(short) * order * decoder->channels * decoder->channels);
    lms->currentCoefs = mallocAligned(sizeof(short) * decoder->channels * decoder->channels, 64);
    if (lms->currentCoefs == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->currentCoefs, 0, sizeof(short) * decoder->channels * decoder->channels);
    lms->currentCoefsSaved = mallocAligned(sizeof(short) * decoder->channels * decoder->channels, 64);
    if (lms->currentCoefsSaved == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->currentCoefsSaved, 0, sizeof(short) * decoder->channels * decoder->channels);
    lms->history = mallocAligned(order * (decoder->channels << 2) << 1, 64);
    if (lms->history == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->history, 0, order * (decoder->channels << 2) << 1);
    lms->updates = mallocAligned(order * (decoder->channels << 1) << 1, 64);
    if (lms->updates == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    memset(lms->updates, 0, order * (decoder->channels << 1) << 1);
exit:
    return result;
}
