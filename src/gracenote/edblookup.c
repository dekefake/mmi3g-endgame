#include "gracenote.h"

#define EDBERR(code) GN_ERROR(GNPKG_EDB, code)
#define EDBERR_CORRUPT 0x441
#define EDBERR_DECRYPT 0x442
#define EDBERR_UNCOMPRESS 0x444
#define EDBERR_BADFORMAT 0x445
#define IS_UPDATE_DATA(entry) (((entry)->flags & 0xffff0000) == 0x10000)

void fuzzy_val(const int *offsets, int track_count, int expand, gn_fuzzy_value *out, int *out_count)
{
    int i = 0;
    int adjustments[3] = {0, 0, 0};
    int current[3] = {0, 0, 0};
    int lengths[99] = {0};
    gn_fuzzy_value value = {0, {0, 0, 0}};
    int step = 2;
    int total;
    int count;
    int j;
    int k;
    int other;
    int difference;

    if (track_count <= 1 || avg_track_dev == 0 || avg_track_diff_dev == 0)
        return;
    value.count = track_count - 1;
    for (; i < value.count; i++)
        lengths[i] = offsets[i + 1] - offsets[i];
    total = offsets[value.count] - offsets[0];
    adjustments[step] = fuzzy_adjustment(value.count, total, avg_track_dev);
    total = total / (value.count * avg_track_dev * 2);
    value.values[step] = total;
    for (i = 0; i < step; i++) {
        total = 0;
        count = 0;
        for (j = 1; j < 3; j++) {
            for (k = i; k < value.count; k += 2) {
                other = step * j + k;
                if (other >= value.count) {
                    other = (other - value.count) / step * 3 + i;
                    if (other >= k)
                        break;
                }
                difference = lengths[k] - lengths[other];
                if (difference < 0)
                    difference = -difference;
                total += difference;
                count++;
            }
        }
        if (count > 0) {
            adjustments[i] = fuzzy_adjustment(count, total, avg_track_diff_dev);
            total = total / (count * avg_track_diff_dev * 2);
        } else {
            adjustments[i] = 0;
        }
        value.values[i] = total;
    }
    if (!expand) {
        *out = value;
        *out_count = 1;
    } else {
        for (i = 0; i < 3; i++)
            current[i] = -1;
        *out_count = 0;
        fuzzy_expand(0, &value, adjustments, current, out, out_count);
    }
}

void fuzzy_expand(int level, gn_fuzzy_value *value, int *adjustments, int *current, gn_fuzzy_value *out, int *count)
{
    int i;
    int n;
    gn_fuzzy_value *entry;

    if (level < 3) {
        current[level] = 0;
        fuzzy_expand(level + 1, value, adjustments, current, out, count);
        if (adjustments[level] != 0) {
            current[level] = adjustments[level];
            fuzzy_expand(level + 1, value, adjustments, current, out, count);
        }
    } else {
        entry = &out[*count];
        entry->count = value->count;
        n = *count;
        for (i = 0; i < 3; i++)
            entry[0].values[i] = value->values[i] + current[i];
        (*count)++;
    }
}

int fuzzy_adjustment(int count, int total, int deviation)
{
    int divisor;
    int quotient;

    if (count == 0 || deviation == 0)
        return 0;
    divisor = count * deviation * 2;
    quotient = total / divisor;
    if (total - quotient * divisor > divisor / 2)
        return 1;
    return quotient > 0 ? -1 : 0;
}

int fuzzy_cmp(const int *a, const int *b, int count, gn_toc_deviation *deviation)
{
    int i;
    int difference;

    count--;
    deviation->maximum = 0;
    deviation->average = 0;
    for (i = 0; i < count; i++) {
        difference = (a[i + 1] - a[i]) - (b[i + 1] - b[i]);
        if (difference < 0)
            difference = -difference;
        deviation->average += difference;
        if (difference > deviation->maximum)
            deviation->maximum = difference;
    }
    deviation->average /= count;
}

void fval2asc(const gn_fuzzy_value *value, gn_char *text)
{
    gn_char buf[36];

    gn_sprintf(buf, "%08X%08X%08X%08X", value->count, value->values[0], value->values[1], value->values[2]);
    gn_strncpy(text, buf, 32);
}

void asc2fval(const gn_char *text, gn_fuzzy_value *value)
{
    gn_char part[9] = "";

    if (text != NULL && *text != '\0') {
        gn_strncpy(part, text, 8);
        value->count = gn_strtoul(part, NULL, 16);
        text += 8;
        if (text != NULL && *text != '\0') {
            gn_strncpy(part, text, 8);
            value->values[0] = gn_strtoul(part, NULL, 16);
            text += 8;
            if (text != NULL && *text != '\0') {
                gn_strncpy(part, text, 8);
                value->values[1] = gn_strtoul(part, NULL, 16);
                text += 8;
                if (text != NULL && *text != '\0') {
                    gn_strncpy(part, text, 8);
                    value->values[2] = gn_strtoul(part, NULL, 16);
                }
            }
        }
    }
}

void fvals2fval(const gn_fuzzy_key *key, gn_fuzzy_value *value)
{
    int i;

    value->count = key->count;
    for (i = 0; i < 3; i++)
        value->values[i] = key->values[i];
}

void fval2fvals(const gn_fuzzy_value *value, gn_fuzzy_key *key)
{
    int i;

    key->count = value->count;
    for (i = 0; i < 3; i++)
        key->values[i] = value->values[i];
}

void asc2fvals(const gn_char *text, gn_fuzzy_key *key)
{
    gn_fuzzy_value value;
    int i;

    asc2fval(text, &value);
    key->count = value.count;
    for (i = 0; i < 3; i++)
        key->values[i] = value.values[i];
}
