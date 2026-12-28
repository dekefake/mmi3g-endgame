/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
#include "tmcData.h"

extern const char s_start[] __asm__("s_094280c0");
extern const char s_noData[] __asm__("s_094280dc");
extern const char s_mismatch[] __asm__("s_09428100");
extern const char s_channels[] __asm__("s_09428124");
extern const char s_messages[] __asm__("s_09428130");
extern const char s_lastFree[] __asm__("s_0942813c");
extern const char s_usedCount[] __asm__("s_09428174");
extern const char s_notLinked[] __asm__("s_094281a8");
extern const char s_totalCount[] __asm__("s_094281d8");
extern const char s_wrongHandle[] __asm__("s_09428200");
extern const char s_wrongIndex[] __asm__("s_09428220");
extern const char s_linkedTwice[] __asm__("s_09428248");
extern const char s_checked[] __asm__("s_0942826c");
extern const char s_noMemory[] __asm__("s_09428284");

void *allocate(unsigned count, unsigned size) __asm__("FUN_0805e840");
void release(void *data) __asm__("FUN_0805e7a0");

int tmcCheckData(TmcData *data)
{
    unsigned limit;
    unsigned size;
    unsigned char *bits;
    int result;
    int code;
    unsigned total;
    unsigned used;
    unsigned last;
    unsigned next;
    unsigned channel;
    unsigned list;
    const TmcChannel *entry;
    unsigned char mask;
    unsigned byte;
    int failed;

    tmcTrace(&tmcTraceInfo, s_start);
    if (!data) {
        tmcTrace(&tmcTraceEvent, s_noData);
        return -1;
    }
    if (data->m_maxChannels != TMC_MAX_CHANNELS) {
        tmcTrace(&tmcTraceEvent, s_mismatch, s_channels);
        return -3;
    }
    limit = data->m_maxMessages;
    if (limit > TMC_DATA_MAX_MESSAGES || limit != tmcMaxMessages()) {
        tmcTrace(&tmcTraceEvent, s_mismatch, s_messages);
        return -4;
    }
    size = (limit + 7) / 8;
    bits = allocate(1, size);
    if (bits) {
        total = 0;
        used = 0;
        last = 0;
        next = data->m_free;
        while (next) {
            total++;
            if (next >= data->m_maxMessages) {
                tmcTrace(&tmcTraceEvent, s_wrongHandle, next);
                code = -5;
                goto done;
            }
            byte = next / 8;
            mask = 1 << (next & 7);
            if (byte >= size) {
                tmcTrace(&tmcTraceEvent, s_wrongIndex, next);
                code = -20;
                goto done;
            }
            if (bits[byte] & mask) {
                tmcTrace(&tmcTraceEvent, s_linkedTwice, next);
                code = -6;
                goto done;
            }
            bits[byte] |= mask;
            last = next;
            next = data->m_messages[next].m_next;
        }
        if (last != data->m_lastFree) {
            tmcTrace(&tmcTraceEvent, s_lastFree, last, data->m_lastFree);
            code = -22;
            goto done;
        }
        entry = data->m_channels;
        for (channel = 0; channel < TMC_MAX_CHANNELS; channel++, entry++) {
            const unsigned short *lists = entry->m_lists;
            __asm__("" : "+r"(channel) : "r"(channel));
            for (list = 0; list < TMC_MAX_LISTS; list++) {
                next = *lists++;
                while (next) {
                    total++;
                    used++;
                    if (next >= data->m_maxMessages) {
                        tmcTrace(&tmcTraceEvent, s_wrongHandle, next);
                        code = -7;
                        goto done;
                    }
                    byte = next / 8;
                    mask = 1 << (next & 7);
                    if (byte >= size) {
                        tmcTrace(&tmcTraceEvent, s_wrongIndex, next);
                        code = -21;
                        goto done;
                    }
                    if (bits[byte] & mask) {
                        tmcTrace(&tmcTraceEvent, s_linkedTwice, next);
                        code = -8;
                        goto done;
                    }
                    bits[byte] |= mask;
                    next = data->m_messages[next].m_next;
                }
            }
        }
        if (data->m_used != used) {
            tmcTrace(&tmcTraceEvent, s_usedCount, used, data->m_used);
            code = -9;
            goto done;
        }
        failed = 0;
        for (byte = 0; byte < size; byte++) {
            if (bits[byte] != 255) {
                unsigned char value = bits[byte];
                unsigned char expected;
                if (byte == 0)
                    expected = 254;
                else if ((data->m_maxMessages & 7) && byte + 1 == size)
                    expected = (1 << (data->m_maxMessages & 7)) - 1;
                else
                    expected = 255;
                value = expected ^ value;
                if (value) {
                    tmcTrace(&tmcTraceEvent, s_notLinked, byte * 8, value);
                    failed = -10;
                }
            }
        }
        if (failed) {
            code = failed;
            goto done;
        }
        if (data->m_maxMessages - 1 != total) {
            tmcTrace(&tmcTraceEvent, s_totalCount, total, data->m_maxMessages - 1);
            code = -11;
            goto done;
        }
        tmcTrace(&tmcTraceInfo, s_checked);
        code = 0;
    done:
        result = code;
        release(bits);
    } else {
        tmcTrace(&tmcTraceError, s_noMemory);
        result = 0;
    }
    if (result == 0)
        tmcTrace(&tmcTraceInfo, s_checked);
    return result;
}
