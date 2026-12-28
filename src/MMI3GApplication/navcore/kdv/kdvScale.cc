/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-defer-pop */
/* asmtree-syms: memcpy=0x08049910 __divdi3_i4=0x0804ab70 __sdivsi3_i4=0x08048e3c _ZN16CKdvMetaArrayPosC1EP16CKdvSubArrayPoolP19SKdvMetaArrayHeaderP16SKdvMetaArrayPos=0x08ed69a6 _ZN16CKdvMetaArrayPosD1Ev=0x08ed6994 */
#include "kdvWay.h"

enum { CACHE_FORWARD = 0, CACHE_BACK = 1, CACHE_NONE = 2 };

static inline bool isShort(int value)
{
    return (short)value == value;
}

static inline bool isUnsignedShort(int value)
{
    return (unsigned short)value == value;
}

int scale(int value, int numerator, int denominator)
{
    int result = 0;
    if (value) {
        if (!isShort(value) || !isUnsignedShort(numerator)) {
            long long product = value;
            product = product * numerator;
            product = product / denominator;
            result = product;
        } else {
            result = value * numerator / denominator;
        }
    }
    return result;
}

static inline int isDifferent(const CKdvMetaArrayPos &a, const CKdvMetaArrayPos &b)
{
    return a.m_position->m_position != b.m_position->m_position;
}

static inline bool isLess(const CKdvMetaArrayPos &a, const CKdvMetaArrayPos &b)
{
    return a.m_position->m_position < b.m_position->m_position;
}

static inline int isNotPositive(int value)
{
    return value <= 0;
}

static inline void skipSubArrays(CKdvMetaArrayPos *target, SKdvWayPos *pos, CKdvMetaArrayPos *position)
{
    int posSubArray;
    int posIndex;
    int targetSubArray;
    int targetIndex;
    position->split(&posSubArray, &posIndex);
    target->split(&targetSubArray, &targetIndex);
    if (posSubArray == targetSubArray)
        return;
    if (!position->isInLast() && posIndex >= 64) {
        while (posIndex < 128) {
            if (stepCache(target, pos, position, CACHE_FORWARD))
                return;
            posIndex++;
        }
        posSubArray++;
        if (posSubArray == targetSubArray)
            return;
    } else {
        while (posIndex > 0) {
            if (stepCache(target, pos, position, CACHE_BACK))
                return;
            posIndex--;
        }
    }
    if (posSubArray < targetSubArray) {
        if (!target->isInLast() && targetIndex >= 64)
            targetSubArray++;
        int current = 1;
        int previous = 0;
        SKdvWayInfo infos[2];
        infos[0] = pos->m_infos[0];
        position->readInfo(&infos[0]);
        while (posSubArray < targetSubArray) {
            position->skipSubArray();
            position->readInfo(&infos[current]);
            subtractWayInfo(1, &pos->m_infos[1], &infos[previous], &infos[current]);
            previous = current;
            current ^= 1;
            posSubArray++;
        }
        pos->m_cachedOffset = NOT_FOUND;
        readTwidInfo(position, &pos->m_infos[0]);
    } else if (posSubArray > targetSubArray) {
        if (targetSubArray > 0 && targetIndex < 64)
            targetSubArray--;
        while (posSubArray > targetSubArray) {
            SKdvWayInfo info;
            position->skipSubArrayBack();
            position->readInfo(&info);
            mergeWayInfo(1, &pos->m_infos[1], &info);
            posSubArray--;
        }
        pos->m_cachedOffset = NOT_FOUND;
        readTwidInfo(position, &pos->m_infos[0]);
    }
}

int updateCache(CKdvMetaArrayPos *target, SKdvWayPos *pos)
{
    CKdvMetaArrayPos position(subArrayPool(), &pos->m_way->m_twids, &pos->m_savedPosition);
    if (target->isAtEnd()) {
        position = *target;
        pos->m_cachedOffset = 0;
        clearWayInfo(&pos->m_infos[0]);
        clearWayInfo(&pos->m_infos[1]);
        clearWayInfo(&pos->m_infos[2]);
    }
    if (!position.isAtStart() && target->isAtStart())
        position.invalidate();
    if (position.m_position->m_position == NO_POSITION) {
        clearWayInfo(&pos->m_infos[0]);
        pos->m_infos[1] = pos->m_way->m_info;
        pos->m_infos[2] = pos->m_way->m_info;
        position.toStart();
        pos->m_cachedOffset = 0;
    }
    skipSubArrays(target, pos, &position);
    int direction = CACHE_NONE;
    if (isLess(position, *target))
        direction = CACHE_FORWARD;
    else if (position.m_position->m_position > target->m_position->m_position)
        direction = CACHE_BACK;
    while (isDifferent(position, *target)) {
        int result = stepCache(target, pos, &position, direction);
        if (result)
            return result;
    }
    if (pos->m_cachedOffset != pos->m_offset) {
        SKdvWayInfo *info = &pos->m_infos[2];
        *info = pos->m_infos[1];
        SKdvWayInfo *other = &pos->m_infos[0];
        int length = pos->m_infos[0].m_length;
        int part = length - pos->m_offset;
        bool ok = !(isNotPositive(length) | isNotPositive(part)) && part <= length;
        if (ok) {
            if (part == length) {
                int totalLength = info->m_length;
                int totalDuration = info->m_duration;
                int duration = other->m_duration;
                info->m_length = totalLength - length;
                info->m_duration = totalDuration - duration;
                subtractLengths(info, other);
            } else {
                int totalLength = info->m_length;
                int totalDuration = info->m_duration;
                int duration = other->m_duration;
                info->m_length = totalLength - scale(other->m_length, part, length);
                info->m_duration = totalDuration - scale(duration, part, length);
                info->m_motorwayLength -= scale(other->m_motorwayLength, part, length);
                info->m_kind10Length -= scale(other->m_kind10Length, part, length);
                info->m_oneWayLength -= scale(other->m_oneWayLength, part, length);
                info->m_timeWarningLength -= scale(other->m_timeWarningLength, part, length);
                info->m_timeBlockedLength -= scale(other->m_timeBlockedLength, part, length);
                info->m_kind9Length -= scale(other->m_kind9Length, part, length);
                info->m_viaDfLength -= scale(other->m_viaDfLength, part, length);
                info->m_viaScLength -= scale(other->m_viaScLength, part, length);
                info->m_kind27Length -= scale(other->m_kind27Length, part, length);
                info->m_kind16Length -= scale(other->m_kind16Length, part, length);
                info->m_class18Length -= scale(other->m_class18Length, part, length);
                info->m_rampLength -= scale(other->m_rampLength, part, length);
                info->m_class26Length -= scale(other->m_class26Length, part, length);
            }
            if (part * 2 > length)
                subtractCounts(info, other);
        }
        pos->m_cachedOffset = pos->m_offset;
    }
    return 0;
}
