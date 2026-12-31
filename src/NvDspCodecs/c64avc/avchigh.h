#ifndef AVCHIGH_H
#define AVCHIGH_H

#define AVCHIGH_BASE 0x80028000u
#define AVCHIGH ((const AvcHighApi *)AVCHIGH_BASE)

typedef struct {
    int (*process)(Codec *codec, unsigned *consumed, int *result);
    int (*remove)(Codec *codec);
} AvcHighApi;

#endif
