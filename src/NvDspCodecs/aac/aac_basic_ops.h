/*
 * AAC saturating arithmetic
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaac_basic_ops.h of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at:
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * The license is in the file LICENSE next to this one.
 */

#ifndef AAC_BASIC_OPS_H
#define AAC_BASIC_OPS_H

static inline int add16(int a, int b)
{
    return _sshl(a + b, 16) >> 16;
}

static inline int sub16(int a, int b)
{
    return _sshl(a - b, 16) >> 16;
}

static inline int shl16(short a, short shift)
{
    return _spack2(0, _sshvl(a, shift));
}

static inline int shr16(int a, short shift)
{
    return _spack2(0, _sshvr(a, shift));
}

static inline int negate16(int a)
{
    return _spack2(0, -a);
}

static inline int mul32_q31(int a, int b)
{
    return _mpyhir(a, b) + (_mpyhslu(b, a) >> 15);
}

static inline int div32_pos_norm(int a, int b)
{
    int quotient;
    unsigned nr = a;
    unsigned dr = b;
    int i;

    if (a == b) {
        quotient = 0x7fffffff;
    } else {
        quotient = 0;
        for (i = 0; i < 32; i++) {
            quotient <<= 1;
            if (nr >= dr) {
                nr -= dr;
                quotient++;
            }
            nr <<= 1;
        }
    }
    return quotient;
}

#endif
