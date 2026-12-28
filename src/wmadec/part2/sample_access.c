#include "decoder.h"

void prvInitGetSetFn(int (**getSample)(unsigned char *samples, int bytes, int bits, int index),
                     void (**setSample)(int value, unsigned char *samples, struct Decoder *decoder, int index),
                     unsigned int format)
{
    switch (format) {
    case 0x5e:
        *setSample = prvSetSample24;
        *getSample = prvGetSample24;
        break;
    case 0x4e:
        *setSample = prvSetSample2024;
        *getSample = prvGetSample2024;
        break;
    case 0x3d:
        *setSample = prvSetSample16;
        *getSample = prvGetSample16;
        break;
    default:
        *setSample = prvSetSample;
        *getSample = prvGetSample;
        break;
    }
}

int prvInitCommonSetFunctionPtrs(struct Decoder *decoder)
{
    prvInitGetSetFn(&decoder->getSample, &decoder->setSample, decoder->sampleFormat);
    decoder->dctIV = auDctIV;
    decoder->fft4 = prvFFT4DCT;
    decoder->reconSample = auReconSample;
    if (decoder->validBits <= 16) {
        decoder->mclmsPredict = prvMCLMSPredictorPred_I16_C;
        decoder->mclmsUpdate = prvMCLMSPredictorUpdate_I16_C;
        decoder->lmsPredict = prvLMSPredictorPred_I16_C;
        decoder->lmsUpdate = prvLMSPredictorUpdate_I16_C;
    } else {
        decoder->mclmsPredict = prvMCLMSPredictorPred_I32_C;
        decoder->mclmsUpdate = prvMCLMSPredictorUpdate_I32_C;
        decoder->lmsPredict = prvLMSPredictorPred_I32_C;
        decoder->lmsUpdate = prvLMSPredictorUpdate_I32_C;
    }
    if (decoder->variableRate == 1) {
        if (decoder->highRate == 0)
            decoder->inverseQuantize = NULL;
        else
            decoder->inverseQuantize = prvInverseQuantizeMidRate;
    } else {
        decoder->inverseQuantize = prvInverseQuantizeLowRate;
    }
    return 0;
}

int auInit(struct Decoder *decoder, int version, int frameSamples, int sampleRate, unsigned short channels,
           int sampleBytes, unsigned short validBits, int channelMask, int bytesPerSecond, int blockAlign,
           unsigned short options, int outputRate, unsigned short *flags)
{
    int result;

    result = prvInitCommonParameters(decoder, version, frameSamples, sampleRate, channels, sampleBytes, validBits,
                                     channelMask, bytesPerSecond, blockAlign, options, outputRate, flags);
    if (result < 0)
        goto exit;
    result = prvInitCommonSecondaryFixed(decoder);
    if (result < 0)
        goto exit;
    result = prvInitCommonSetFunctionPtrs(decoder);
    if (result < 0)
        goto exit;
    result = prvInitCommonAllocate(decoder);
    if (result < 0)
        goto exit;
    result = prvInitCommonSecondaryAllocated(decoder);
    if (result < 0)
        goto exit;
    result = prvInitCommonResetOperational(decoder);
exit:
    return result;
}
