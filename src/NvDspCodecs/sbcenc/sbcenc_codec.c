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

#include "sbcenc.h"
#include "sbcenc_priv.h"

void sbcenc_open(sbc_t *sbc)
{
	struct sbc_priv *priv = sbc->priv;

	if (!priv->init) {
		priv->frame.channels = sbc->channels;
		priv->frame.sampling_frequency = sbc->rate;
		priv->frame.channel_mode = sbc->channel_mode;
		priv->frame.allocation_method = sbc->allocation;
		priv->frame.subbands = sbc->subbands;
		priv->frame.blocks = sbc->blocks;
		priv->frame.bitpool = sbc->bitpool;

		sbcenc_state_init(&priv->enc_state, &priv->frame);
		priv->init = 1;
	}
}

int sbcenc_encode_frame(sbc_t *sbc, void *data, int count, int *consumed)
{
	struct sbc_priv *priv;
	int16_t *in, *out;
	int ch, channels, samples, written, error;
	unsigned int i, length;

	if (!sbc)
		return -1;

	priv = sbc->priv;
	channels = sbc->channels;
	length = priv->frame.blocks << (31 - _lmbd(1, priv->frame.subbands));
	in = data;
	out = priv->frame.pcm_sample[0];
	for (ch = 0; ch < channels; ch++) {
		for (i = 0; i < length; i++) {
			*out++ = *in;
			in += channels;
		}
		in = (int16_t *)data + 1;
		out = priv->frame.pcm_sample[1];
	}

	error = sbcenc_analyze_frame(&priv->enc_state, &priv->frame, &samples);
	if (error)
		return error;

	error = sbcenc_pack_frame(sbc->data, &priv->frame, sbc->size, &written);
	if (error)
		return error;

	sbc->len = written;
	*consumed = samples * sbc->channels * 2;

	return 0;
}
