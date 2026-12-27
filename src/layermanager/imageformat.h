#ifndef IMAGEFORMAT_H
#define IMAGEFORMAT_H

#include "gf.h"

typedef unsigned img_format_t;

gf_format_t imgFormatToGf(img_format_t format);
img_format_t gfFormatToImg(gf_format_t format);

#endif
