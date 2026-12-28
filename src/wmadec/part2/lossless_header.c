#include "decoder.h"

int prvLLMVerBResetAllCom(struct Decoder *decoder, struct Channel *channels);

int prvDecodeSubFrameHeaderPureLosslessMode(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    unsigned int read;
    short i;

    if (decoder->version != 3) {
        result = 0x80040002;
        goto exit;
    }
    while (state->headerState != 10) {
        switch (state->headerState) {
        case 0: {
            int remaining = decoder->frameSamples * decoder->channels;
            struct Channel *channel = decoder->channel;
            short offset = decoder->frameSamples;
            short size = decoder->frameSamples;

            for (i = 0; i < decoder->channels; i++, channel++) {
                short *offsets = channel->layout->offsets;
                short *sizes = channel->layout->sizes;
                short subFrame = channel->subFrame;
                short *length = &sizes[subFrame];

                if (offset > offsets[0]) {
                    offset = offsets[0];
                    size = *length;
                }
            }
            decoder->tileChannels = 0;
            channel = decoder->channel;
            for (i = 0; i < decoder->channels; i++, channel++) {
                short *sizes = channel->layout->sizes;
                int start = channel->layout->offsets[0];

                remaining -= start;
                if (offset == start && size == sizes[channel->subFrame]) {
                    decoder->tileChannel[decoder->tileChannels] = i;
                    decoder->tileChannels++;
                    channel->sizeNext = sizes[channel->subFrame + 1];
                    channel->sizeCurrent = sizes[channel->subFrame];
                    channel->sizePrevious = sizes[channel->subFrame - 1];
                    remaining -= sizes[channel->subFrame];
                }
            }
            if (decoder->tileChannels > decoder->channels || decoder->tileChannels <= 0 || remaining < 0) {
                result = 0x80040002;
                goto exit;
            }
            state->tileComplete = remaining == 0;
            result = auAdaptToSubFrameConfig(decoder);
            if (result < 0)
                goto exit;
            result = auAdaptToSubFrameConfigDEC(decoder);
            if (result < 0)
                goto exit;
            state->headerState = 2;
            break;
        }
        case 2:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->seekPoint = read;
            if (decoder->tileChannels != decoder->channels) {
                result = 0x80040002;
                goto exit;
            }
            if (decoder->seekPoint == 1)
                state->headerState = 17;
            else
                state->headerState = 1;
            break;
        case 17:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->arithmeticCoding = read;
            if (decoder->arithmeticCoding == 1) {
                result = 0x80040002;
                goto exit;
            }
            state->headerState = 16;
        case 16:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->restoreDc = read;
            state->headerState = 3;
        case 3:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->interChannel = read;
            state->headerState = 18;
        case 18:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->mclmsEnabled = read;
            state->headerState = 19;
            break;
        case 19:
            if (decoder->restoreDc == 1) {
                result = state->stream.need(&state->stream, 4);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &read);
                if (result < 0)
                    goto exit;
                if (read + 1 > 4) {
                    result = 0x80040002;
                    goto exit;
                }
                if (read + 1 < 1) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->dcOrder = (short)(read + 1);
            }
            state->headerState = 20;
        case 20:
            if (decoder->restoreDc == 1) {
                result = state->stream.need(&state->stream, 4);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &read);
                if (result < 0)
                    goto exit;
                if ((short)read > 12) {
                    result = 0x80040002;
                    goto exit;
                }
                if ((short)read < 0) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->dcShift = read;
            }
            decoder->dcIndex = 0;
            state->headerState = 21;
        case 21:
            if (decoder->restoreDc == 1) {
                while (decoder->dcIndex < decoder->dcOrder) {
                    if (decoder->seekPoint == 1) {
                        result = state->stream.need(&state->stream, decoder->dcShift);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, decoder->dcShift, &read);
                        if (result < 0)
                            goto exit;
                        if ((int)(read + 1) < 1) {
                            result = 0x80040002;
                            goto exit;
                        }
                        if ((int)(read + 1) > 1 << decoder->dcShift) {
                            result = 0x80040002;
                            goto exit;
                        }
                        decoder->dcCoefs[decoder->dcIndex] = (short)(read + 1);
                    }
                    decoder->dcIndex++;
                }
            }
            state->headerState = 22;
        case 22:
            if (decoder->mclmsEnabled == 1) {
                result = state->stream.need(&state->stream, 4);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &read);
                if (result < 0)
                    goto exit;
                if ((read + 1) * 2 > 8) {
                    result = 0x80040002;
                    goto exit;
                }
                if ((read + 1) * 2 < 2) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->mclms.order = (read + 1) * 2;
            }
            state->headerState = 23;
        case 23:
            if (decoder->mclmsEnabled == 1) {
                result = state->stream.need(&state->stream, 4);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &read);
                if (result < 0)
                    goto exit;
                if ((int)read > 12) {
                    result = 0x80040002;
                    goto exit;
                }
                if ((int)read < 0) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->mclms.scale = read;
                prvMCLMSPredictorReset(decoder, &decoder->mclms);
            }
            state->headerState = 24;
        case 24:
            if (decoder->mclmsEnabled == 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->restoreMcLms = read;
            }
            state->lmsIndex = 0;
            state->headerState = 25;
        case 25:
            if (decoder->mclmsEnabled == 1 && decoder->restoreMcLms == 1) {
                int length = log2Floor(decoder->mclms.scale + 1);

                if (1 << length < decoder->mclms.scale + 1)
                    length++;
                result = state->stream.need(&state->stream, length);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, length, &read);
                if (result < 0)
                    goto exit;
                if ((int)(read + 2) > decoder->mclms.scale + 2) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->mclms.coefBits = (short)read + 2;
            }
            state->lmsIndex = 0;
            state->headerState = 26;
        case 26:
            if (decoder->mclmsEnabled == 1 && decoder->restoreMcLms == 1) {
                int left = 32 - decoder->mclms.coefBits;
                int right = 30 - decoder->mclms.scale;

                while (state->lmsIndex < decoder->mclms.order * decoder->channels * decoder->channels) {
                    int length = decoder->mclms.coefBits;

                    result = state->stream.need(&state->stream, length);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, length, &read);
                    if (result < 0)
                        goto exit;
                    read = (int)(read << left) >> right;
                    decoder->mclms.coefsSaved[state->lmsIndex] = read;
                    state->lmsIndex++;
                }
            }
            state->channelIndex = 0;
            state->lmsIndex = 0;
            state->headerState = 27;
        case 27:
            if (decoder->mclmsEnabled == 1 && decoder->restoreMcLms == 1) {
                int left = 32 - decoder->mclms.coefBits;
                int right = 30 - decoder->mclms.scale;

                while (state->channelIndex < decoder->channels) {
                    while (state->lmsIndex < state->channelIndex) {
                        int length = decoder->mclms.coefBits;

                        result = state->stream.need(&state->stream, length);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, length, &read);
                        if (result < 0)
                            goto exit;
                        read = (int)(read << left) >> right;
                        decoder->mclms.currentCoefsSaved[state->channelIndex * decoder->channels + state->lmsIndex] = read;
                        state->lmsIndex++;
                    }
                    state->lmsIndex = 0;
                    state->channelIndex++;
                }
            }
            state->headerState = 28;
        case 28:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->restoreLms = read;
            state->channelIndex = 0;
            state->headerState = 32;
            state->lmsState = 0;
        case 32:
            while (state->channelIndex < decoder->tileChannels) {
                short index = decoder->tileChannel[state->channelIndex];
                struct Channel *channel = &decoder->channel[index];

                switch (state->lmsState) {
                case 0:
                    result = state->stream.need(&state->stream, 3);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, 3, &read);
                    if (result < 0)
                        goto exit;
                    if (read + 1 > 4) {
                        result = 0x80040002;
                        goto exit;
                    }
                    if (read + 1 < 1) {
                        result = 0x80040002;
                        goto exit;
                    }
                    channel->lmsCount = read + 1;
                    channel->lmsIndex = 0;
                    state->lmsState = 1;
                case 1:
                    while (channel->lmsIndex < channel->lmsCount) {
                        result = state->stream.need(&state->stream, 7);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, 7, &read);
                        if (result < 0)
                            goto exit;
                        if ((read + 1) * 8 > 256) {
                            result = 0x80040002;
                            goto exit;
                        }
                        if ((read + 1) * 8 < 8) {
                            result = 0x80040002;
                            goto exit;
                        }
                        channel->lms[channel->lmsIndex].order = (read + 1) * 8;
                        channel->lmsIndex++;
                    }
                    channel->lmsIndex = 0;
                    state->lmsState = 2;
                case 2:
                    while (channel->lmsIndex < channel->lmsCount) {
                        result = state->stream.need(&state->stream, 4);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, 4, &read);
                        if (result < 0)
                            goto exit;
                        if ((int)read > 12) {
                            result = 0x80040002;
                            goto exit;
                        }
                        if ((int)read < 0) {
                            result = 0x80040002;
                            goto exit;
                        }
                        channel->lms[channel->lmsIndex].scale = read;
                        channel->lmsIndex++;
                    }
                    channel->lmsIndex = 0;
                    state->lmsState = 3;
                    state->lmsCoefState = 0;
                case 3:
                    if (decoder->restoreLms == 1) {
                        while (channel->lmsIndex < channel->lmsCount) {
                            int length;
                            int left;
                            int right;

                            switch (state->lmsCoefState) {
                            case 0:
                                length = log2Floor(channel->lms[channel->lmsIndex].order);
                                if (1 << length < channel->lms[channel->lmsIndex].order)
                                    length++;
                                result = state->stream.need(&state->stream, length);
                                if (result < 0)
                                    goto exit;
                                result = ibstrmGetBits(&state->stream, length, &read);
                                if (result < 0)
                                    goto exit;
                                channel->lms[channel->lmsIndex].coefsSent = (short)read + 1;
                                state->lmsCoefState = 1;
                            case 1:
                                length = log2Floor(channel->lms[channel->lmsIndex].scale + 1);
                                if (1 << length < channel->lms[channel->lmsIndex].scale + 1)
                                    length++;
                                result = state->stream.need(&state->stream, length);
                                if (result < 0)
                                    goto exit;
                                result = ibstrmGetBits(&state->stream, length, &read);
                                if (result < 0)
                                    goto exit;
                                channel->lms[channel->lmsIndex].coefBits = (short)read + 2;
                                state->lmsIndex = 0;
                                state->lmsCoefState = 2;
                            case 2:
                                left = 32 - channel->lms[channel->lmsIndex].coefBits;
                                right = 30 - channel->lms[channel->lmsIndex].scale;
                                length = channel->lms[channel->lmsIndex].coefBits;
                                while (state->lmsIndex < channel->lms[channel->lmsIndex].coefsSent) {
                                    result = state->stream.need(&state->stream, length);
                                    if (result < 0)
                                        goto exit;
                                    result = ibstrmGetBits(&state->stream, length, &read);
                                    if (result < 0)
                                        goto exit;
                                    read = (int)(read << left) >> right;
                                    channel->lms[channel->lmsIndex].coefsSaved[state->lmsIndex] = read;
                                    state->lmsIndex++;
                                }
                                state->lmsCoefState = 0;
                            }
                            state->lmsCoefState = 0;
                            channel->lmsIndex++;
                        }
                    }
                    channel->lmsIndex = 0;
                    state->lmsState = 0;
                }
                state->channelIndex++;
            }
            state->headerState = 33;
        case 33:
            result = state->stream.need(&state->stream, 3);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 3, &read);
            if (result < 0)
                goto exit;
            decoder->golombShift = read;
            state->headerState = 34;
        case 34:
            result = state->stream.need(&state->stream, 8);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 8, &read);
            if (result < 0)
                goto exit;
            if (read + 1 < 1) {
                result = 0x80040002;
                goto exit;
            }
            if (read + 1 > 128) {
                result = 0x80040002;
                goto exit;
            }
            decoder->quantScale = read + 1;
            if (decoder->seekPoint == 1)
                prvLLMVerBResetAllCom(decoder, decoder->channel);
            state->headerState = 1;
        case 1:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->rawSamples = read;
            for (i = 0; i < decoder->tileChannels; i++) {
                struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];

                channel->coded = 1;
            }
            if (decoder->rawSamples == 1)
                state->headerState = 49;
            else
                state->headerState = 31;
            break;
        case 31:
            result = state->stream.need(&state->stream, decoder->tileChannels);
            if (result < 0)
                goto exit;
            for (i = 0; i < decoder->tileChannels; i++) {
                struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];

                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                channel->coded = read;
            }
            decoder->channelsCoded = 0;
            state->headerState = 48;
        case 48:
            if (decoder->historyFromRecent == 1)
                state->headerState = 37;
            else
                state->headerState = 49;
            break;
        case 37:
            if (decoder->historyFromRecent == 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->lpcEnabled = read;
            }
            state->headerState = 36;
        case 36:
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                result = state->stream.need(&state->stream, 5);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 5, &read);
                if (result < 0)
                    goto exit;
                decoder->lpcOrder = read + 1;
            }
            state->headerState = 43;
        case 43:
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                result = state->stream.need(&state->stream, 4);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &read);
                if (result < 0)
                    goto exit;
                if ((int)read > 12) {
                    result = 0x80040002;
                    goto exit;
                }
                if ((int)read < 0) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->lpcShift = read;
            }
            state->headerState = 45;
        case 45:
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                result = state->stream.need(&state->stream, 3);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 3, &read);
                if (result < 0)
                    goto exit;
                if (read + 1 < 1) {
                    result = 0x80040002;
                    goto exit;
                }
                if (read + 1 > 8) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->lpcBits = read + 1;
            }
            state->channelIndex = 0;
            state->lpcIndex = 0;
            state->headerState = 46;
        case 46:
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                while (state->channelIndex < decoder->tileChannels) {
                    int *coefs = decoder->channel[decoder->tileChannel[state->channelIndex]].lpcCoefs;

                    while (state->lpcIndex < decoder->lpcOrder) {
                        short length = decoder->lpcShift + decoder->lpcBits;

                        result = state->stream.need(&state->stream, length);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, length, &read);
                        if (result < 0)
                            goto exit;
                        coefs[state->lpcIndex] = (int)(read << (32 - length)) >> (32 - length);
                        state->lpcIndex++;
                    }
                    state->lpcIndex = 0;
                    state->channelIndex++;
                }
            }
            state->headerState = 49;
            break;
        case 49:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            if (read == 0) {
                decoder->quantBits = 0;
                state->headerState = 10;
            } else {
                state->headerState = 50;
            }
            break;
        case 50:
            result = state->stream.need(&state->stream, 5);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 5, &read);
            if (result < 0)
                goto exit;
            if (read >= decoder->validBits) {
                result = 0x80040002;
                goto exit;
            }
            decoder->quantBits = read;
            state->headerState = 10;
            break;
        }
    }
    if (decoder->seekPoint == 1)
        state->losslessReady = 1;
exit:
    return result;
}
