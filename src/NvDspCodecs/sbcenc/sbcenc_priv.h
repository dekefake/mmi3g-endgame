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

#ifndef __SBCENC_PRIV_H
#define __SBCENC_PRIV_H

#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <c6x.h>

#define SBC_SYNCWORD	0x9C

#define SBC_FS_16	0x00
#define SBC_FS_32	0x01
#define SBC_FS_44	0x02
#define SBC_FS_48	0x03

#define SBC_NB_4	0x00
#define SBC_NB_8	0x01
#define SBC_NB_12	0x02
#define SBC_NB_16	0x03

#define MONO		0x00
#define DUAL_CHANNEL	0x01
#define STEREO		0x02
#define JOINT_STEREO	0x03

#define LOUDNESS	0x00
#define SNR		0x01

#define SBC_ERROR_SUBBANDS	0x10000
#define SBC_ERROR_LENGTH	0x10001
#define SBC_ERROR_BLOCKS	0x10002
#define SBC_ERROR_FORMAT	0x10003

struct sbc_frame {
	unsigned long sampling_frequency;
	uint8_t blocks;
	uint8_t channel_mode;
	uint8_t allocation_method;
	uint8_t channels;
	uint8_t subbands;
	uint8_t bitpool;
	uint8_t join;
	uint8_t scale_factor[2][8];
	uint16_t audio_sample[16][2][8];
	int32_t sb_sample_f[16][2][8];
	int16_t pcm_sample[2][16*8];
};

struct sbc_encoder_state {
	int32_t S[8];
	int32_t unknown_20;
	int32_t Y[16];
	int32_t X[2][128];
	int subbands;
	int position[2];
};

struct sbc_priv {
	int init;
	struct sbc_frame frame;
	struct sbc_encoder_state enc_state;
};

void sbcenc_state_init(struct sbc_encoder_state *state, const struct sbc_frame *frame);
int sbcenc_analyze_frame(struct sbc_encoder_state *state, struct sbc_frame *frame, int *samples);
int sbcenc_pack_frame(uint8_t *data, struct sbc_frame *frame, size_t len, int *written);

#endif
