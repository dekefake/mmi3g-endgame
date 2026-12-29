/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "xacHouse.h"

int xacParseHouse(SXacHouse *house)
{
    unsigned char kinds, left, right, flags;
    unsigned short block, offset;
    unsigned part;
    int hasMore, delta;
    const char *data;

    if (!house) {
        xacAssertFailed(0, XAC_SOURCE_FILE, 81);
        return -1;
    }
    house->m_block = house->m_nextBlock;
    house->m_offset = house->m_nextVectorOffset;
    data = house->m_next;
again:
    __asm__("");
    __asm__("");
    int isFailed = 0;
    if (data < house->m_end) {
        kinds = *data++;
        left = kinds & 15;
        right = kinds >> 4;
        if (house->m_version <= 2) {
            if (left == 4)
                left = 0;
            if (right == 4)
                right = 0;
        }
        house->m_leftKind = left;
        house->m_rightKind = right;
        house->m_vectors = 0;
        house->m_vector = 0;
        house->m_leftFirst = -1;
        house->m_leftLast = -1;
        house->m_rightFirst = -1;
        house->m_rightLast = -1;
        if (kinds) {
            if (left == 0) {
            } else if (left == 1) {
                house->m_leftFirst = (unsigned char)*data++;
                house->m_leftLast = house->m_leftFirst;
            } else if (left == 2 || left == 3) {
                house->m_leftFirst = (unsigned char)*data++;
                house->m_leftLast = (unsigned char)*data++;
            } else if (left == 4) {
                if (house->m_version <= 2)
                    isFailed = 1;
                if (!isFailed) {
                    house->m_extra = right;
                    goto again;
                }
            } else if (left == 5) {
                house->m_leftFirst = (unsigned char)*data++;
                if (house->m_version <= 4) {
                    house->m_leftFirst <<= 8;
                    house->m_leftFirst |= (unsigned char)*data++;
                } else {
                    house->m_leftFirst <<= 7;
                    while (*data < 0) {
                        house->m_leftFirst |= *data++ & 127;
                        house->m_leftFirst <<= 7;
                    }
                    house->m_leftFirst |= *data++ & 127;
                }
                house->m_leftLast = house->m_leftFirst;
            } else if (left == 6 || left == 7) {
                house->m_leftFirst = (unsigned char)*data++ << 8;
                house->m_leftFirst |= (unsigned char)*data++;
                house->m_leftLast = (unsigned char)*data++ << 8;
                house->m_leftLast |= (unsigned char)*data++;
            } else if (left == 8) {
                house->m_leftLast = (((unsigned char)*data & 252) >> 2) - 32;
                house->m_leftFirst = (*data++ & 3) << 8;
                house->m_leftFirst |= (unsigned char)*data++;
                house->m_leftLast += house->m_leftFirst;
            } else if (left == 9) {
                house->m_leftLast = (int)(((unsigned char)*data & 252u) >> 1) - 64;
                house->m_leftFirst = (*data++ & 3) << 8;
                house->m_leftFirst |= (unsigned char)*data++;
                house->m_leftLast += house->m_leftFirst;
            } else if (left == 10) {
                house->m_leftFirst = (unsigned char)*data++ << 8;
                house->m_leftFirst |= (unsigned char)*data++;
                delta = (unsigned char)*data++ - 128;
                delta += house->m_leftFirst;
                house->m_leftLast = delta;
            } else if (left == 11) {
                house->m_leftFirst = (unsigned char)*data++ << 8;
                house->m_leftFirst |= (unsigned char)*data++;
                delta = (unsigned char)*data++ - 128;
                delta = delta * 2 + house->m_leftFirst;
                house->m_leftLast = delta;
            } else if (left == 14 || left == 15) {
                house->m_leftFirst = ((unsigned char)*data++ << 8) >> 1;
                while (*data < 0) {
                    house->m_leftFirst |= *data++ & 127;
                    house->m_leftFirst <<= 7;
                }
                house->m_leftFirst |= *data++ & 127;
                house->m_leftFirst += 0x10000;
                house->m_leftLast = ((unsigned char)*data++ << 8) >> 1;
                while (*data < 0) {
                    house->m_leftLast |= *data++ & 127;
                    house->m_leftLast <<= 7;
                }
                house->m_leftLast |= *data++ & 127;
                house->m_leftLast += 0x10000;
            } else {
                isFailed = 1;
            }
            if (!isFailed) {
                if ((house->m_leftLast == house->m_leftFirst) & (left != 0)) {
                    if (left != 4)
                        house->m_leftKind = 5;
                }
                if (right == 0) {
                } else if (right == 1) {
                    house->m_rightFirst = (unsigned char)*data++;
                    house->m_rightLast = house->m_rightFirst;
                } else if (right == 2 || right == 3) {
                    house->m_rightFirst = (unsigned char)*data++;
                    house->m_rightLast = (unsigned char)*data++;
                } else if (right == 5) {
                    house->m_rightFirst = (unsigned char)*data++;
                    if (house->m_version <= 4) {
                        house->m_rightFirst <<= 8;
                        house->m_rightFirst |= (unsigned char)*data++;
                    } else {
                        house->m_rightFirst <<= 7;
                        while (*data < 0) {
                            house->m_rightFirst |= *data++ & 127;
                            house->m_rightFirst <<= 7;
                        }
                        house->m_rightFirst |= *data++ & 127;
                    }
                    house->m_rightLast = house->m_rightFirst;
                } else if (right == 6 || right == 7) {
                    house->m_rightFirst = (unsigned char)*data++ << 8;
                    house->m_rightFirst |= (unsigned char)*data++;
                    house->m_rightLast = (unsigned char)*data++ << 8;
                    house->m_rightLast |= (unsigned char)*data++;
                } else if (right == 8) {
                    house->m_rightLast = (((unsigned char)*data & 252) >> 2) - 32;
                    house->m_rightFirst = (*data++ & 3) << 8;
                    house->m_rightFirst |= (unsigned char)*data++;
                    house->m_rightLast += house->m_rightFirst;
                } else if (right == 9) {
                    house->m_rightLast = (int)(((unsigned char)*data & 252u) >> 1) - 64;
                    house->m_rightFirst = (*data++ & 3) << 8;
                    house->m_rightFirst |= (unsigned char)*data++;
                    house->m_rightLast += house->m_rightFirst;
                } else if (right == 10) {
                    house->m_rightFirst = (unsigned char)*data++ << 8;
                    house->m_rightFirst |= (unsigned char)*data++;
                    delta = (unsigned char)*data++ - 128;
                    delta += house->m_rightFirst;
                    house->m_rightLast = delta;
                } else if (right == 11) {
                    house->m_rightFirst = (unsigned char)*data++ << 8;
                    house->m_rightFirst |= (unsigned char)*data++;
                    delta = (unsigned char)*data++ - 128;
                    delta = delta * 2 + house->m_rightFirst;
                    house->m_rightLast = delta;
                } else if (right == 12 || right == 13) {
                    house->m_rightFirst = (((unsigned char)*data & 240) >> 4) - 8;
                    if (left)
                        house->m_rightFirst += house->m_leftFirst;
                    house->m_rightLast = (*data++ & 15) - 8;
                    if (left)
                        house->m_rightLast += house->m_leftLast;
                } else if (right == 14 || right == 15) {
                    house->m_rightFirst = ((unsigned char)*data++ << 8) >> 1;
                    while (*data < 0) {
                        house->m_rightFirst |= *data++ & 127;
                        house->m_rightFirst <<= 7;
                    }
                    house->m_rightFirst |= *data++ & 127;
                    house->m_rightFirst += 0x10000;
                    house->m_rightLast = ((unsigned char)*data++ << 8) >> 1;
                    while (*data < 0) {
                        house->m_rightLast |= *data++ & 127;
                        house->m_rightLast <<= 7;
                    }
                    house->m_rightLast |= *data++ & 127;
                    house->m_rightLast += 0x10000;
                } else {
                    isFailed = 1;
                }
                if (!isFailed) {
                    if ((house->m_rightLast == house->m_rightFirst) & (right != 0)) {
                        if (right != 4)
                            house->m_rightKind = 5;
                    }
                    house->m_vectors = data;
                    house->m_vectorsOffset = data - house->m_base;
                    house->m_vector = data;
                    house->m_vectorPosition = data - house->m_base;
                    if (house->m_version <= 2) {
                        while (*data < 0)
                            data += 4;
                        data += 4;
                    } else {
                        house->m_nextBlock = house->m_block;
                        house->m_nextVectorOffset = house->m_offset;
                        do {
                            flags = *data;
                            hasMore = flags & 128;
                            if ((flags >> 6) & 1) {
                                offset = (flags & 63) << 8;
                                offset |= (unsigned char)data[1];
                                offset <<= 1;
                                part = (unsigned char)data[2];
                                if (data[2] < 0) {
                                    block = (part & 127) << 8;
                                    block |= (unsigned char)data[3];
                                    data += 4;
                                } else {
                                    block = part & 127;
                                    data += 3;
                                }
                            } else {
                                if (house->m_nextBlock == -1 || house->m_nextVectorOffset == -1) {
                                    isFailed = 1;
                                    break;
                                }
                                block = house->m_nextBlock;
                                if ((flags >> 5) & 1) {
                                    offset = (flags & 31) << 8;
                                    offset |= (unsigned char)data[1];
                                    offset -= 4096;
                                    data += 2;
                                } else {
                                    offset = (flags & 31) - 16;
                                    data += 1;
                                }
                                offset = offset * 2 + house->m_nextVectorOffset;
                            }
                            house->m_nextBlock = block;
                            house->m_nextVectorOffset = offset;
                        } while (hasMore);
                    }
                    if (!isFailed) {
                        house->m_next = data;
                        return 0;
                    }
                }
            }
        }
    }
    return -1;
}
