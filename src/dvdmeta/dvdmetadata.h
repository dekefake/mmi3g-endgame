#ifndef DVDMETADATA_H
#define DVDMETADATA_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DVD_SECTOR_SIZE 2048

enum {
    DVD_OK = 0,
    DVD_ERR_FLAGS = 1,
    DVD_ERR_PARAM = 2,
    DVD_ERR_READ = 3,
    DVD_ERR_MEMORY = 4,
    DVD_ERR_RANGE = 5,
    DVD_ERR_NO_IFO = 6,
    DVD_ERR_TITLE = 7,
    DVD_ERR_IFO = 8
};

enum {
    DVD_TYPE_AUDIO = 1,
    DVD_TYPE_VIDEO = 2
};

enum {
    DVD_FORMAT_UNKNOWN,
    DVD_FORMAT_MLP,
    DVD_FORMAT_LPCM,
    DVD_FORMAT_LPCM_VIDEO,
    DVD_FORMAT_AC3,
    DVD_FORMAT_MPEG1,
    DVD_FORMAT_MPEG2,
    DVD_FORMAT_DTS,
    DVD_FORMAT_SDDS
};

enum ATT_TYPE {
    ATT_NONE,
    ATT_AOBS,
    ATT_VOBS
};

struct DVDTime {
    unsigned hours;
    unsigned minutes;
    unsigned seconds;
    unsigned frames;
    unsigned fps;
};

struct DVDATrackInfo {
    int format;
    int reserved4;
    int bits;
    int rate;
    int channels;
    unsigned ms;
    int reserved18;
    int reserved1c;
};

struct DVDVAudioInfo {
    int format;
    int has_lang;
    int bits;
    int rate;
    int channels;
    int reserved14;
    unsigned char lang[4];
    int extension;
};

extern "C" int gDbgLevel;

#define CHECK(call) { int rc = call; if (rc != 0) return rc; }
#define DBG(args) if (gDbgLevel <= 1) printf args

#endif
