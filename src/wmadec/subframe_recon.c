/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int auSubframeRecon(struct player *player)
{
    s16 tail_start;
    s16 tail_end;
    s16 head_start;
    s16 head_end;
    int i = 0;
    struct channel_info *info;
    struct channel_info *second;
    s16 current;
    s16 previous;
    float sine;
    float cosine;
    float last_sine;
    float last_cosine;
    float step;
    float before;
    float after;
    float next_sine;
    float next_cosine;
    int count;
    float *tail;
    float *head;
    s16 index;

    if (player->coded_channel_count == 2) {
        s16 other_size;

        info = &player->infos[player->coded_channels[0]];
        second = &player->infos[player->coded_channels[1]];
        current = info->current_size;
        other_size = second->current_size;
        if (player->version <= 2 || current == other_size)
            i = 1;
    }
    if (i == 1) {
        float *other_tail;
        float *other_head;

        previous = info->previous_size;
        sine = info->scales[0];
        cosine = info->scales[1];
        last_sine = info->scales[2];
        last_cosine = info->scales[3];
        step = info->scales[4];
        prvCalcQ3Q4(player, 0, current, previous, current, &tail_start, &tail_end);
        prvCalcQ1Q2(player, 1, current, previous, &head_start, &head_end);
        tail = info->reconstruction;
        other_tail = second->reconstruction;
        for (i = 0; i < previous / 2; i++) {
            after = tail[i];
            tail[i] = tail[previous - 1 - i];
            tail[previous - 1 - i] = after;
            after = other_tail[i];
            other_tail[i] = other_tail[previous - 1 - i];
            other_tail[previous - 1 - i] = after;
        }
        head = info->reconstruction - (s16)(current / 2);
        tail = info->reconstruction + previous / 2 - 1;
        other_head = second->reconstruction - (s16)(current / 2);
        other_tail = second->reconstruction + previous / 2 - 1;
        if (previous > current) {
            tail -= previous - head_end;
            other_tail -= previous - head_end;
            count = (head_end - head_start) / 2;
        } else {
            head += tail_start - current;
            other_head += tail_start - current;
            count = (head_end - head_start) / 2;
        }
        for (i = 0; i < count; i++) {
            before = *head;
            after = *tail;
            *head++ = -sine * after + cosine * before;
            *tail-- = sine * before + cosine * after;
            before = *other_head;
            after = *other_tail;
            *other_head++ = -sine * after + cosine * before;
            *other_tail-- = sine * before + cosine * after;
            next_sine = step * cosine + last_sine;
            next_cosine = last_cosine - step * sine;
            last_sine = sine;
            sine = next_sine;
            last_cosine = cosine;
            cosine = next_cosine;
        }
    } else {
        for (index = 0; index < player->coded_channel_count; index++) {
            s16 channel = player->coded_channels[index];

            info = &player->infos[channel];
            current = info->current_size;
            previous = info->previous_size;
            sine = info->scales[0];
            cosine = info->scales[1];
            last_sine = info->scales[2];
            last_cosine = info->scales[3];
            step = info->scales[4];
            prvCalcQ3Q4(player, 0, current, previous, current, &tail_start, &tail_end);
            prvCalcQ1Q2(player, 1, current, previous, &head_start, &head_end);
            tail = info->reconstruction;
            for (i = 0; i < (s16)(previous / 2); i++) {
                after = tail[i];
                tail[i] = tail[previous - 1 - i];
                tail[previous - 1 - i] = after;
            }
            head = info->reconstruction - (s16)(current / 2);
            tail = info->reconstruction + previous / 2 - 1;
            if (previous > current) {
                tail -= previous - head_end;
                count = (head_end - head_start) / 2;
            } else {
                head += tail_start - current;
                count = (head_end - head_start) / 2;
            }
            for (i = 0; i < count; i++) {
                before = *head;
                after = *tail;
                *head++ = -sine * after + cosine * before;
                *tail-- = sine * before + cosine * after;
                next_sine = step * cosine + last_sine;
                next_cosine = last_cosine - step * sine;
                last_sine = sine;
                sine = next_sine;
                last_cosine = cosine;
                cosine = next_cosine;
            }
        }
    }
    return 0;
}
