/*
 *
 *  Bluetooth low-complexity, subband codec (SBC) library
 *
 *  Copyright (C) 2004-2006  Marcel Holtmann <marcel@holtmann.org>
 *  Copyright (C) 2004-2005  Henryk Ploetz <henryk@ploetzli.ch>
 *  Copyright (C) 2005-2006  Brad Midgley <bmidgley@xmission.com>
 *
 *
 *  This library is free software; you can redistribute it and/or
 *  modify it under the terms of the GNU Lesser General Public
 *  License as published by the Free Software Foundation; either
 *  version 2.1 of the License, or (at your option) any later version.
 *
 *  This library is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 *  Lesser General Public License for more details.
 *
 *  You should have received a copy of the GNU Lesser General Public
 *  License along with this library; if not, write to the Free Software
 *  Foundation, Inc., 51 Franklin St, Fifth Floor, Boston, MA  02110-1301  USA
 *
 */

#include <c6x.h>

static int sbc_add(int a, int b)
{
	return a + b;
}

static int sbc_sadd(int a, int b)
{
	int sum = _sadd(a, b);

	return sum;
}

static int sbc_mul_q31(int a, int b)
{
	register int low = _mpyhslu(a, b);
	register int high = _mpyhslu(b, a);

	low = _sadd(low, high) >> 16;
	return _sadd(_mpyh(b, a), low) << 1;
}

static int sbc_mul_q15(int a, int b)
{
	register int low, high;

	a = a << 8;
	b = b << 8;
	low = _mpyhslu(a, b);
	high = _mpyhslu(b, a);
	low = _sadd(low, high) >> 16;
	return _sadd(_mpyh(b, a), low) << 1;
}

static int sbc_mul_48(unsigned a, unsigned b, unsigned short *fraction)
{
	unsigned ll = _mpyu(a, b);
	unsigned lh = _mpylhu(a, b);
	unsigned hl = _mpyhlu(a, b);
	unsigned hh = _mpyhu(a, b);
	register int high;

	high = ll >> 16;
	high = sbc_sadd(high, lh);
	high = sbc_sadd(high, hl);
	hh = hh << 16;
	high = sbc_sadd(high, hh);
	*fraction = ll;
	return high;
}
