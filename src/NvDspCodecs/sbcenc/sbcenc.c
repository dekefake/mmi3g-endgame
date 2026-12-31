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

#include "sbcenc_priv.h"

extern const int32_t sbc_offset4[4][4];
extern const int32_t sbc_offset8[4][8];
extern const int32_t sbc_proto_4[40];
extern const int32_t sbc_proto_8[80];
extern const int32_t sbc_cos_matrix_4[4][8];
extern const int32_t sbc_cos_matrix_8[8][16];

int sbcenc_sub(int a, int b)
{
	return _sadd(a, -b);
}

uint8_t sbcenc_crc8(const uint8_t *data, size_t len)
{
	uint8_t crc = 0x0f;
	size_t i;
	int j;
	size_t size = len % 8 == 0 ? len / 8 : len / 8 + 1;
	uint8_t octet;

	for (i = 0; i < size; i++) {
		octet = data[i];
		for (j = 0; j < 8 && i * 8 + j < len; j++) {
			uint8_t bit = _extu(octet ^ crc, 24, 31);

			crc = ((crc & 0x7f) << 1) ^ (bit ? 0x1d : 0);

			octet = octet << 1;
		}
	}

	return crc;
}

void sbcenc_calculate_bits(const struct sbc_frame *frame, int (*bits)[8], uint8_t sf)
{
	int subbands = frame->subbands;
	int bitpool = frame->bitpool;
	int mode = frame->channel_mode;
	if (mode == MONO || mode == DUAL_CHANNEL) {
		int bitneed[2][8], loudness, max_bitneed, bitcount, slicecount, bitslice;
		int ch, sb;
		int need, mask, limit;

		for (ch = 0; ch < frame->channels; ch++) {
			if (frame->allocation_method == SNR) {
				for (sb = 0; sb < subbands; sb++) {
					bitneed[ch][sb] = frame->scale_factor[ch][sb];
				}
			} else {
				for (sb = 0; sb < subbands; sb++) {
					if (frame->scale_factor[ch][sb] == 0) {
						bitneed[ch][sb] = -5;
					} else {
						if (subbands == 4) {
							loudness = frame->scale_factor[ch][sb] - sbc_offset4[sf][sb];
						} else {
							loudness = frame->scale_factor[ch][sb] - sbc_offset8[sf][sb];
						}
						if (loudness > 0) {
							bitneed[ch][sb] = loudness >> 1;
						} else {
							bitneed[ch][sb] = loudness;
						}
					}
				}
			}

			max_bitneed = 0;
#pragma MUST_ITERATE(4,8)
			for (sb = 0; sb < subbands; sb++) {
				max_bitneed = _max2(bitneed[ch][sb], max_bitneed);
			}

			bitcount = 0;
			slicecount = 0;
			bitslice = max_bitneed + 1;
			do {
				bitslice--;
				bitcount += slicecount;
				slicecount = 0;
#pragma MUST_ITERATE(4,8)
				for (sb = 0; sb < subbands; sb++) {
					if ((bitneed[ch][sb] > bitslice + 1) && (bitneed[ch][sb] < bitslice + 16)) {
						slicecount++;
					} else if (bitneed[ch][sb] == bitslice + 1) {
						slicecount += 2;
					}
				}
			} while (bitcount + slicecount < bitpool);

			if (bitcount + slicecount == bitpool) {
				bitcount += slicecount;
				bitslice--;
			}

#pragma MUST_ITERATE(4,8)
			for (sb = 0; sb < subbands; sb++) {
				need = bitneed[ch][sb] - bitslice;
				mask = _max2(need, 1);
				limit = _minu4(need, 16);
				mask = 1 - mask;
				bits[ch][sb] = _minu4(mask, limit);
			}

			sb = 0;
			while (bitcount < bitpool && sb < subbands) {
				if ((bits[ch][sb] >= 2) && (bits[ch][sb] < 16)) {
					bits[ch][sb]++;
					bitcount++;
				} else if ((bitneed[ch][sb] == bitslice + 1) && (bitpool > bitcount + 1)) {
					bits[ch][sb] = 2;
					bitcount += 2;
				}
				sb++;
			}

			sb = 0;
			while (bitcount < bitpool && sb < subbands) {
				if (bits[ch][sb] < 16) {
					bits[ch][sb]++;
					bitcount++;
				}
				sb++;
			}

		}

	} else if (mode == STEREO || mode == JOINT_STEREO) {
		int bitneed[2][8], max_bitneed, bitcount, slicecount, bitslice;
		int ch, sb;
		int need, mask, limit, loudness;

		if (frame->allocation_method == SNR) {
			for (ch = 0; ch < 2; ch++) {
				for (sb = 0; sb < subbands; sb++) {
					bitneed[ch][sb] = frame->scale_factor[ch][sb];
				}
			}
		} else {
			for (ch = 0; ch < 2; ch++) {
#pragma MUST_ITERATE(4,8)
				for (sb = 0; sb < subbands; sb++) {
					if (frame->scale_factor[ch][sb] == 0) {
						bitneed[ch][sb] = -5;
					} else {
						if (subbands == 4) {
							loudness = frame->scale_factor[ch][sb] - sbc_offset4[sf][sb];
						} else {
							loudness = frame->scale_factor[ch][sb] - sbc_offset8[sf][sb];
						}
						if (loudness > 0) {
							bitneed[ch][sb] = loudness >> 1;
						} else {
							bitneed[ch][sb] = loudness;
						}
					}
				}
			}
		}

		max_bitneed = 0;
		for (ch = 0; ch < 2; ch++) {
#pragma MUST_ITERATE(4,8)
			for (sb = 0; sb < subbands; sb++) {
				max_bitneed = _max2(bitneed[ch][sb], max_bitneed);
			}
		}

		bitcount = 0;
		slicecount = 0;
		bitslice = max_bitneed + 1;
		do {
			bitslice--;
			bitcount += slicecount;
			slicecount = 0;
			for (ch = 0; ch < 2; ch++) {
				for (sb = 0; sb < subbands; sb++) {
					if ((bitneed[ch][sb] > bitslice + 1) && (bitneed[ch][sb] < bitslice + 16)) {
						slicecount++;
					} else if (bitneed[ch][sb] == bitslice + 1) {
						slicecount += 2;
					}
				}
			}
		} while (bitcount + slicecount < bitpool);
		if (bitcount + slicecount == bitpool) {
			bitcount += slicecount;
			bitslice--;
		}

		for (ch = 0; ch < 2; ch++) {
#pragma MUST_ITERATE(4,8)
			for (sb = 0; sb < subbands; sb++) {
				need = bitneed[ch][sb] - bitslice;
				mask = _max2(need, 1);
				limit = _minu4(need, 16);
				mask = 1 - mask;
				bits[ch][sb] = _minu4(mask, limit);
			}
		}

		ch = 0;
		sb = 0;
		while ((bitcount < bitpool) && (sb < subbands)) {
			if ((bits[ch][sb] >= 2) && (bits[ch][sb] < 16)) {
				bits[ch][sb]++;
				bitcount++;
			} else if ((bitneed[ch][sb] == bitslice + 1) && (bitpool > bitcount + 1)) {
				bits[ch][sb] = 2;
				bitcount += 2;
			}
			sb += ch;
			ch ^= 1;
		}

		ch = 0;
		sb = 0;
		while ((bitcount < bitpool) && (sb < subbands)) {
			if (bits[ch][sb] < 16) {
				bits[ch][sb]++;
				bitcount++;
			}
			sb += ch;
			ch ^= 1;
		}

	}

}

int sbcenc_pack_frame(uint8_t *data, struct sbc_frame *frame, size_t len, int *written)
{
	int blocks, ch, sf4;
	int32_t *in;
	int n, produced, blk;
	uint8_t *scale;
	int sb, room;
	uint8_t sf;
	uint8_t crc_header[11];
	int bits[2][8];
	uint16_t audio_sample;
	int crc_pos;
	int scalefactor[2][8];

	if (len < 4)
		return SBC_ERROR_LENGTH;

	memset(crc_header, 0, sizeof(crc_header));

	data[0] = SBC_SYNCWORD;

	if (frame->sampling_frequency == 16000) {
		data[1] |= SBC_FS_16 << 6;
		sf = SBC_FS_16;
	} else if (frame->sampling_frequency == 32000) {
		data[1] |= SBC_FS_32 << 6;
		sf = SBC_FS_32;
	} else if (frame->sampling_frequency == 44100) {
		data[1] |= SBC_FS_44 << 6;
		sf = SBC_FS_44;
	} else if (frame->sampling_frequency == 48000) {
		data[1] |= SBC_FS_48 << 6;
		sf = SBC_FS_48;
	} else {
		return SBC_ERROR_FORMAT;
	}

	switch (frame->blocks) {
	case 4:
		data[1] |= SBC_NB_4 << 4;
		break;
	case 8:
		data[1] |= SBC_NB_8 << 4;
		break;
	case 12:
		data[1] |= SBC_NB_12 << 4;
		break;
	case 16:
		data[1] |= SBC_NB_16 << 4;
		break;
	default:
		return SBC_ERROR_BLOCKS;
	}

	data[1] |= (frame->channel_mode & 0x03) << 2;
	data[1] |= (frame->allocation_method & 0x01) << 1;

	switch (frame->subbands) {
	case 4:
		break;
	case 8:
		data[1] |= 0x01;
		break;
	default:
		return SBC_ERROR_SUBBANDS;
	}

	data[2] = frame->bitpool;
	if (((frame->channel_mode == MONO || frame->channel_mode == DUAL_CHANNEL)
	     && frame->bitpool > 16 * frame->subbands)
	    || ((frame->channel_mode == STEREO || frame->channel_mode == JOINT_STEREO)
		&& frame->bitpool > 32 * frame->subbands)) {
		return SBC_ERROR_FORMAT;
	}

	produced = 32;
	_amem2(crc_header) = _mem4(&data[1]);
	crc_pos = 16;

	for (ch = 0; ch < frame->channels; ch++) {
#pragma MUST_ITERATE(4,8)
		for (sb = 0; sb < frame->subbands; sb++) {
			frame->scale_factor[ch][sb] = 0;
			blocks = frame->blocks;
			scalefactor[ch][sb] = 2;
#pragma MUST_ITERATE(4,16)
			for (blk = 0; blk < blocks; blk++) {
				int sample = _abs(frame->sb_sample_f[blk][ch][sb] >> 15);

				while (scalefactor[ch][sb] < sample) {
					frame->scale_factor[ch][sb]++;
					scalefactor[ch][sb] *= 2;
				}
			}
		}
	}

	if (frame->channel_mode == JOINT_STEREO) {
		int scalefactor_j[2][7], scale_factor_j[2][7];
		int32_t sb_sample_j[16][2][7];

		for (sb = 0; sb < frame->subbands - 1; sb++) {
#pragma MUST_ITERATE(4,16)
			for (blk = 0; blk < frame->blocks; blk++) {
				sb_sample_j[blk][0][sb] = (frame->sb_sample_f[blk][0][sb] >> 1) + (frame->sb_sample_f[blk][1][sb] >> 1);
				sb_sample_j[blk][1][sb] = (frame->sb_sample_f[blk][0][sb] >> 1) - (frame->sb_sample_f[blk][1][sb] >> 1);
			}
		}

		for (ch = 0; ch < 2; ch++) {
#pragma MUST_ITERATE(3,7)
			for (sb = 0; sb < frame->subbands - 1; sb++) {
				scale_factor_j[ch][sb] = 0;
				scalefactor_j[ch][sb] = 2;
#pragma MUST_ITERATE(4,16)
				for (blk = 0; blk < frame->blocks; blk++) {
					int sample = _abs(frame->sb_sample_f[blk][ch][sb] >> 15);

					while (scalefactor[ch][sb] < sample) {
						scale_factor_j[ch][sb]++;
						scalefactor_j[ch][sb] *= 2;
					}
				}
			}
		}

		frame->join = 0;
#pragma MUST_ITERATE(3,7)
		for (sb = 0; sb < frame->subbands - 1; sb++) {
			if ((scalefactor[0][sb] + scalefactor[1][sb]) >
			    (scalefactor_j[0][sb] + scalefactor_j[1][sb])) {
				frame->join |= 1 << sb;
				frame->scale_factor[0][sb] = scale_factor_j[0][sb];
				frame->scale_factor[1][sb] = scale_factor_j[1][sb];
				scalefactor[0][sb] = scalefactor_j[0][sb];
				scalefactor[1][sb] = scalefactor_j[1][sb];
#pragma MUST_ITERATE(4,16)
				for (blk = 0; blk < frame->blocks; blk++) {
					frame->sb_sample_f[blk][0][sb] = sb_sample_j[blk][0][sb];
					frame->sb_sample_f[blk][1][sb] = sb_sample_j[blk][1][sb];
				}
			}
		}

		if (len * 8 < produced + frame->subbands)
			return -1;

		data[4] = 0;
		for (sb = 0; sb < frame->subbands - 1; sb++)
			data[4] |= ((frame->join >> sb) & 0x01) << (7 - sb);

		if (frame->subbands == 4)
			crc_header[2] = data[4] & 0xf0;
		else
			crc_header[2] = data[4];

		produced += frame->subbands;
		crc_pos += frame->subbands;
	}

	if (len * 8 < produced + (4 * frame->subbands * frame->channels))
		return -1;

	for (ch = 0; ch < frame->channels; ch++) {
		scale = frame->scale_factor[ch];

#pragma MUST_ITERATE(4,8)
		for (sb = 0; sb < frame->subbands; sb++) {
			sf4 = _extu(*scale++, 28, 28);

			data[produced >> 3] |= sf4 << (4 - (produced & 7));
			crc_header[crc_pos >> 3] |= sf4 << (4 - (crc_pos & 7));

			produced += 4;
			crc_pos += 4;
		}
	}

	data[3] = sbcenc_crc8(crc_header, crc_pos);

	sbcenc_calculate_bits(frame, bits, sf);

#pragma MUST_ITERATE(4,16)
	for (blk = 0; blk < frame->blocks; blk++) {
		for (ch = 0; ch < frame->channels; ch++) {
			in = frame->sb_sample_f[blk][ch];

#pragma MUST_ITERATE(4,8)
			for (sb = 0; sb < frame->subbands; sb++) {
				n = bits[ch][sb];

				if (n > 0) {
					int32_t sample = *in++;
					uint32_t frac = sample & 0x7fff;
					int32_t whole = (sample >> 15) + scalefactor[ch][sb];
					uint16_t shift = 32 - _lmbd(1, scalefactor[ch][sb]);

					audio_sample = ((((frac << n) - frac) >> 15) + ((whole << n) - whole)) >> shift;
					room = 8 - produced % 8;
					if (n < room) {
						data[produced / 8] |= _extur(audio_sample, ((32 - n) & 31) | (((32 - n) & 31) << 5)) << (room - n);
						produced += n;
					} else {
						data[produced / 8] |= _extur(audio_sample, (((32 - n) & 31) << 5) | ((32 - room) & 31));
						produced += room;
						data[produced / 8] |= _extur(audio_sample, ((32 - (n - room)) & 31) | (((32 - (n - room)) & 31) << 5)) << (8 - n + room);
						produced += n - room;
					}
				} else {
					frame->audio_sample[blk][ch][sb] = 0;
				}
			}
		}
	}

	if (produced & 7)
		produced += 8;

	*written = produced / 8;

	return 0;
}

#define SUB(a, b)	_sadd(a, -(b))

static inline int sbcenc_add(int a, int b)
{
	int sum = _sadd(a, b);

	return sum;
}

static inline int32_t sbcenc_mul(int32_t a, int32_t b)
{
	int32_t t = _mpyu(a, b) >> 16;

	t = _sadd(t, _mpyluhs(a, b));
	t = _sadd(t, _mpyhslu(a, b));
	t = _sadd(t >> 16, _mpyh(a, b));
	return t << 1;
}

void sbcenc_matrix_8_subbands(struct sbc_encoder_state *state)
{
	int32_t *Y = state->Y;
	int32_t *S = state->S;
	int32_t t0, t1, t2, t3, t4, t5, p0, p1, q0, q1;
	int32_t e0, e1, e2, e3;
	int32_t m0, m1, m2, m3;
	int32_t a0, b0, c0, d0, a1, b1, c1, d1;
	int32_t o;
	int i;

	a0 = sbcenc_add(Y[0], Y[8]);
	a1 = sbcenc_add(Y[1], Y[7]);
	b0 = sbcenc_add(Y[2], Y[6]);
	b1 = sbcenc_add(Y[3], Y[5]);
	c0 = Y[4];
	c1 = SUB(Y[9], Y[15]);
	d0 = SUB(Y[10], Y[14]);
	d1 = SUB(Y[11], Y[13]);

	t0 = sbcenc_mul(c0, sbc_cos_matrix_8[0][4]);

	for (i = 0; i < 16; i++)
		Y[i] = 0;

	t1 = sbcenc_mul(a0, sbc_cos_matrix_8[0][0]);
	p0 = sbcenc_add(t0, t1);
	p1 = SUB(t0, t1);
	t2 = sbcenc_mul(b0, sbc_cos_matrix_8[0][2]);
	t3 = sbcenc_mul(d0, sbc_cos_matrix_8[0][10]);
	q0 = sbcenc_add(t2, t3);
	t4 = sbcenc_mul(b0, sbc_cos_matrix_8[0][10]);
	t5 = sbcenc_mul(d0, sbc_cos_matrix_8[0][2]);
	q1 = SUB(t4, t5);

	e0 = sbcenc_add(p0, q0);

	m0 = sbcenc_mul(a1, sbc_cos_matrix_8[0][1]);
	m1 = sbcenc_mul(b1, sbc_cos_matrix_8[0][3]);
	m2 = sbcenc_mul(c1, sbc_cos_matrix_8[0][9]);
	m3 = sbcenc_mul(d1, sbc_cos_matrix_8[0][11]);
	o = sbcenc_add(sbcenc_add(sbcenc_add(m0, m1), m2), m3);
	S[0] = sbcenc_add(e0, o);
	S[7] = SUB(e0, o);

	e1 = sbcenc_add(p1, q1);
	m0 = sbcenc_mul(a1, sbc_cos_matrix_8[1][1]);
	m1 = sbcenc_mul(b1, sbc_cos_matrix_8[1][3]);
	m2 = sbcenc_mul(c1, sbc_cos_matrix_8[1][9]);
	m3 = sbcenc_mul(d1, sbc_cos_matrix_8[1][11]);
	o = sbcenc_add(sbcenc_add(sbcenc_add(m0, m1), m2), m3);
	S[1] = sbcenc_add(e1, o);
	S[6] = SUB(e1, o);

	e2 = SUB(p1, q1);
	m0 = sbcenc_mul(a1, sbc_cos_matrix_8[2][1]);
	m1 = sbcenc_mul(b1, sbc_cos_matrix_8[2][3]);
	m2 = sbcenc_mul(c1, sbc_cos_matrix_8[2][9]);
	m3 = sbcenc_mul(d1, sbc_cos_matrix_8[2][11]);
	o = sbcenc_add(sbcenc_add(sbcenc_add(m0, m1), m2), m3);
	S[2] = sbcenc_add(e2, o);
	S[5] = SUB(e2, o);

	e3 = SUB(p0, q0);
	m0 = sbcenc_mul(a1, sbc_cos_matrix_8[3][1]);
	m1 = sbcenc_mul(b1, sbc_cos_matrix_8[3][3]);
	m2 = sbcenc_mul(c1, sbc_cos_matrix_8[3][9]);
	m3 = sbcenc_mul(d1, sbc_cos_matrix_8[3][11]);
	o = sbcenc_add(sbcenc_add(sbcenc_add(m0, m1), m2), m3);
	S[3] = sbcenc_add(e3, o);
	S[4] = SUB(e3, o);
}

void sbcenc_matrix_4_subbands(struct sbc_encoder_state *state)
{
	int32_t *Y = state->Y;
	int32_t *S = state->S;
	int32_t a, b, c, d;
	int32_t even0, even1, odd0, odd1;
	int32_t t0, t1, t2, t3, t4, t5;
	int i;

	a = sbcenc_add(Y[0], Y[4]);
	b = sbcenc_add(Y[1], Y[3]);
	c = Y[2];
	d = SUB(Y[5], Y[7]);
	t1 = sbcenc_mul(c, sbc_cos_matrix_4[0][2]);

	for (i = 0; i < 8; i++)
		Y[i] = 0;

	t2 = sbcenc_mul(b, sbc_cos_matrix_4[0][1]);
	t3 = sbcenc_mul(d, sbc_cos_matrix_4[0][5]);
	t0 = sbcenc_mul(a, sbc_cos_matrix_4[0][0]);
	even0 = sbcenc_add(t1, t0);
	even1 = SUB(t1, t0);
	odd0 = sbcenc_add(t2, t3);
	t4 = sbcenc_mul(d, sbc_cos_matrix_4[0][1]);
	t5 = sbcenc_mul(b, sbc_cos_matrix_4[0][5]);
	odd1 = SUB(t5, t4);

	S[0] = sbcenc_add(even0, odd0);
	S[3] = SUB(even0, odd0);
	S[1] = sbcenc_add(even1, odd1);
	S[2] = SUB(even1, odd1);
}

void sbcenc_analyze_4_subbands(struct sbc_encoder_state *state, struct sbc_frame *frame, int ch, int blk)
{
	int i;
	int position;
	int32_t *x;
	int32_t *y = state->Y;
	const int32_t * restrict proto = sbc_proto_4;

	if (state->position[ch] == 0)
		state->position[ch] = 128;
	position = state->position[ch];

	for (i = 0; i < 4; i++)
		state->X[ch][position - 1 - i] = frame->pcm_sample[ch][blk * 4 + i];

	position -= 4;
	state->position[ch] = position;

	x = state->X[ch];
	for (i = 0; i < 40; i++)
		y[_extu(i, 29, 29)] = _sadd(y[_extu(i, 29, 29)], _mpylir(x[_extu(position + i, 25, 25)], proto[i]) >> 1);

	sbcenc_matrix_4_subbands(state);

	for (i = 0; i < 4; i++)
		frame->sb_sample_f[blk][ch][i] = state->S[i];
}

void sbcenc_analyze_8_subbands(struct sbc_encoder_state *state, struct sbc_frame *frame, int ch, int blk)
{
	int i;
	int position;
	int32_t *x;
	int32_t *y = state->Y;
	const int32_t * restrict proto = sbc_proto_8;

	if (state->position[ch] == 0)
		state->position[ch] = 128;
	position = state->position[ch];

	for (i = 0; i < 8; i++)
		state->X[ch][position - 1 - i] = frame->pcm_sample[ch][blk * 8 + i];

	position -= 8;
	state->position[ch] = position;

	x = state->X[ch];
	for (i = 0; i < 80; i++)
		y[_extu(i, 28, 28)] = _sadd(y[_extu(i, 28, 28)], _mpylir(x[_extu(position + i, 25, 25)], proto[i]) >> 1);

	sbcenc_matrix_8_subbands(state);

	for (i = 0; i < 8; i++)
		frame->sb_sample_f[blk][ch][i] = state->S[i];
}

int sbcenc_analyze_frame(struct sbc_encoder_state *state, struct sbc_frame *frame, int *samples)
{
	unsigned int ch, blk;

	switch (frame->subbands) {
	case 4:
		for (ch = 0; ch < frame->channels; ch++)
			for (blk = 0; blk < frame->blocks; blk++)
				sbcenc_analyze_4_subbands(state, frame, ch, blk);
		*samples = frame->blocks * 4;
		return 0;
	case 8:
		for (ch = 0; ch < frame->channels; ch++)
			for (blk = 0; blk < frame->blocks; blk++)
				sbcenc_analyze_8_subbands(state, frame, ch, blk);
		*samples = frame->blocks * 8;
		return 0;
	default:
		return SBC_ERROR_SUBBANDS;
	}
}

void sbcenc_state_init(struct sbc_encoder_state *state, const struct sbc_frame *frame)
{
	memset(state->X, 0, sizeof(state->X));
	memset(state->S, 0, sizeof(state->S));
	memset(state->Y, 0, sizeof(state->Y));
	state->subbands = frame->subbands;
	state->position[0] = 128;
	state->position[1] = 128;
}
