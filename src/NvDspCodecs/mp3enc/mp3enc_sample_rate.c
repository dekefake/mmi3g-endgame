/*
 * Nearest MP3 sample rate
 *
 * Copyright (c) 1999 Albert L Faber
 * Copyright (c) 2000-2005 Alexander Leidinger
 *
 * Follows LAME (https://lame.sourceforge.io), part of its util.c.
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Library General Public
 * License as published by the Free Software Foundation; either
 * version 2 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Library General Public License for more details.
 *
 * The license is in the file LICENSE next to this one.
 */

int mp3enc_supported_sample_rate(int rate)
{
    if (rate <= 8000)
        return 8000;
    if (rate <= 11025)
        return 11025;
    if (rate <= 12000)
        return 12000;
    if (rate <= 16000)
        return 16000;
    if (rate <= 22050)
        return 22050;
    if (rate <= 24000)
        return 24000;
    if (rate <= 32000)
        return 32000;
    if (rate <= 44100)
        return 44100;
    return 48000;
}
