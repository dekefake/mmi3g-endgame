#include "sdpde.h"

struct sdp_attr {
    unsigned short id;
    unsigned short len;
    const unsigned char *value;
    int f8;
};
