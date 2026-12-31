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

#ifndef __SBC_PRIV_H
#define __SBC_PRIV_H

#include <stddef.h>
#include <stdint.h>
#include <string.h>

#define EIO	5
#define ENOMEM	12

#define SBC_SYNCWORD	0x9C

#define SBC_FS_16	0x00
#define SBC_FS_32	0x01
#define SBC_FS_44	0x02
#define SBC_FS_48	0x03

#define SBC_NB_4	0x00
#define SBC_NB_8	0x01
#define SBC_NB_12	0x02
#define SBC_NB_16	0x03

#define SBC_CM_MONO		0x00
#define SBC_CM_DUAL_CHANNEL	0x01
#define SBC_CM_STEREO		0x02
#define SBC_CM_JOINT_STEREO	0x03

#define SBC_AM_LOUDNESS		0x00
#define SBC_AM_SNR		0x01

#define SBC_SB_4	0x00
#define SBC_SB_8	0x01

struct sbc_frame {
	unsigned long sampling_frequency;
	uint8_t blocks;
	enum {
		MONO		= SBC_CM_MONO,
		DUAL_CHANNEL	= SBC_CM_DUAL_CHANNEL,
		STEREO		= SBC_CM_STEREO,
		JOINT_STEREO	= SBC_CM_JOINT_STEREO
	} channel_mode;
	uint8_t channels;
	enum {
		LOUDNESS	= SBC_AM_LOUDNESS,
		SNR		= SBC_AM_SNR
	} allocation_method;
	uint8_t subbands;
	uint8_t bitpool;
	uint8_t join;
	uint8_t scale_factor[2][8];
	uint16_t audio_sample[16][2][8];
	int unknown_22c;
	int32_t sb_sample[16][2][8];
	int16_t pcm_sample[2][16*8];
};

struct sbc_decoder_state {
	int subbands;
	int offset[2];
	int32_t V[2][256];
	int32_t U[80];
	int32_t S[8];
	int32_t X[8];
};

struct sbc_priv {
	int init;
	struct sbc_frame frame;
	struct sbc_decoder_state dec_state;
	int unknown_11c4[365];
};

int sbc_unpack_frame(const uint8_t *data, struct sbc_frame *frame, size_t len);
void sbc_decoder_init(struct sbc_decoder_state *state, const struct sbc_frame *frame);
int sbc_synthesize_audio(struct sbc_decoder_state *state, struct sbc_frame *frame, int16_t *pcm);

#endif
