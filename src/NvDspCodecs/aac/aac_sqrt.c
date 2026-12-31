/*
 * AAC square root
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_basic_funcs.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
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

#include "aac_basic_ops.h"

#define AAC_SQRT_MULT(a, b) (_mpyhir(a, b) + (_mpyhslu(b, a) >> 15))

static inline int aac_sqrt_mul16(int op, short factor)
{
    int product;

    product = _mpylir(factor, op);
    product -= product == (int)0x80000000;
    return product;
}

static inline int aac_sqrt_mulh(int op, int factor)
{
    int product;

    if (op == (int)0x80000000 && factor == -32768) {
        product = 0x7fffffff;
    } else {
        product = _mpyhir(factor, op);
    }
    return product;
}

static inline int aac_inv_sqrt(int op)
{
    int a;
    int y;

    a = _sadd((int)0x900ebee0, aac_sqrt_mul16(op, 14809));
    y = _sadd(0x573b645a, aac_sqrt_mulh(op, a));
    y = _sshl(y, 1);

    a = AAC_SQRT_MULT(op, y);
    a = _ssub(0x40000000, _sshl(AAC_SQRT_MULT(a, y), 1));
    y = _sadd(y, AAC_SQRT_MULT(a, y));

    a = AAC_SQRT_MULT(op, y);
    a = _ssub(0x40000000, _sshl(AAC_SQRT_MULT(a, y), 1));
    y = _sadd(y, AAC_SQRT_MULT(a, y));

    a = AAC_SQRT_MULT(op, y);
    a = _ssub(0x40000000, _sshl(AAC_SQRT_MULT(a, y), 1));
    y = _sadd(y, AAC_SQRT_MULT(a, y));

    return y;
}

int aac_sqrt(int op)
{
    short shift;

    if (op == 0) {
        return 0;
    }
    shift = (short)(_norm(op) & ~1);
    op = _sshvl(op, shift);
    shift = shr16(shift, 1);
    op = AAC_SQRT_MULT(aac_inv_sqrt(op), op);
    return _sshvr(op, sub16(shift, 1));
}
