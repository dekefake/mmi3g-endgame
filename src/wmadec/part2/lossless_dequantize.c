#include "decoder.h"

void prvSubFrameDeQuantize(struct Decoder *decoder)
{
    short i;

    for (i = 0; i < decoder->tileChannels; i++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
        int size = channel->size;
        int *data = channel->lossless + channel->layout->offsets[0];
        int j;

        for (j = 0; j < size; j++)
            data[j] *= decoder->quantScale;
    }
}

int prvSubFrameRestoreChannelDC(struct Decoder *decoder)
{
    short i;
    int sum;

    for (i = 0; i < decoder->tileChannels; i++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
        int size = channel->size;
        int *data = channel->lossless + channel->layout->offsets[0];
        int j;
        short k;

        switch (decoder->dcOrder) {
        case 1:
            data[0] += decoder->dcCoefs[0] * channel->dcHistory[0] >> decoder->dcShift;
            for (j = 1; j < size; j++)
                data[j] += decoder->dcCoefs[0] * data[j - 1] >> decoder->dcShift;
            channel->dcHistory[0] = data[size - 1];
            break;
        case 2:
            data[0] += (decoder->dcCoefs[0] * channel->dcHistory[0] + decoder->dcCoefs[1] * channel->dcHistory[1])
            >> decoder->dcShift;
            data[1] += (decoder->dcCoefs[0] * data[0] + decoder->dcCoefs[1] * channel->dcHistory[0]) >> decoder->dcShift;
            for (j = 2; j < size; j++)
                data[j] += (decoder->dcCoefs[0] * data[j - 1] + decoder->dcCoefs[1] * data[j - 2]) >> decoder->dcShift;
            channel->dcHistory[0] = data[size - 1];
            channel->dcHistory[1] = data[size - 2];
            break;
        default:
            for (j = 0; j < decoder->dcOrder; j++) {
                sum = 0;
                for (k = 0; k < decoder->dcOrder; k++) {
                    if (j > k)
                        sum += decoder->dcCoefs[k] * data[j - k - 1];
                    else
                        sum += decoder->dcCoefs[k] * channel->dcHistory[k - j];
                }
                data[j] += sum >> decoder->dcShift;
            }
            for (j = decoder->dcOrder; j < size; j++) {
                sum = 0;
                for (k = 0; k < decoder->dcOrder; k++)
                    sum += decoder->dcCoefs[k] * data[j - k - 1];
                data[j] += sum >> decoder->dcShift;
            }
            for (j = 0; j < decoder->dcOrder; j++)
                channel->dcHistory[j] = data[size - 1 - j];
        }
    }
    return 1;
}

void prvLPCFilteringInv(struct Decoder *decoder, int *out, int *history, int *in, int *coefs, int count, short order)
{
    int i;
    int j;
    int last;

    for (i = 0; i < count; i++) {
        int sum;

        sum = 0;
        if (i < order) {
            if (decoder->seekPoint == 1) {
                if (i == 0)
                    out[0] = in[0];
                if (i == 1)
                    out[1] = in[1] + out[0];
                else if (i > 1)
                    out[i] = in[i] + 2 * out[i - 1] - out[i - 2];
            } else {
                for (j = 0; j < decoder->lpcOrder; j++) {
                    if (i > j)
                        sum += coefs[j] * out[i - j - 1];
                    else
                        sum += coefs[j] * history[j - i];
                }
                out[i] = in[i] - (sum >> decoder->lpcShift);
            }
        } else {
            int j;

            for (j = 0; j < order; j++) {
                int last = i - 1;

                if (last - j >= 0)
                    sum += out[last - j] * coefs[j];
            }
            out[i] = in[i] - (sum >> decoder->lpcShift);
        }
    }
    memset(history, 0, 40 * sizeof(int));
    for (last = count - 1, j = 0; last >= count - 40; last--, j++)
        history[j] = out[last];
}
