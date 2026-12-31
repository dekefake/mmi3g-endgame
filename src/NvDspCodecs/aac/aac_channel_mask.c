#include "aac_alg.h"

int aac_channel_mask(AacConfig *config)
{
    int mask;
    int count;
    int pair;
    int single;
    int i;

    config->element_channels[0] = 0;
    config->element_channels[1] = 0;
    pair = 0;
    single = 0;
    count = 0;
    mask = 0;
    for (i = 0; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            config->element_channels[i] = count;
            mask += 3;
            count += 2;
            pair = i + 1;
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_SINGLE) {
            config->element_channels[i] = count;
            mask += 4;
            count++;
            single = i + 1;
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_LFE) {
            config->element_channels[i] = count;
            mask += 8;
            count++;
            break;
        }
    }
    for (i = pair; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            config->element_channels[i] = count;
            mask += 48;
            count += 2;
            pair = i + 1;
            break;
        }
    }
    for (i = single; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_SINGLE) {
            config->element_channels[i] = count;
            mask += 256;
            count++;
            break;
        }
    }
    for (i = pair; i < 2; i++) {
        if (config->element_types[i] == AAC_ELEMENT_PAIR) {
            config->element_channels[i] = count;
            mask += 192;
            break;
        }
    }
    return mask;
}
