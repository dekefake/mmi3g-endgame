#ifndef SSWDLDATA4_H
#define SSWDLDATA4_H

#include "CHBPayloadStream.h"
#include "SMapviewerData2.h"

struct SSwdlData4 {
    SMapviewerData2 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSwdlData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSwdlData4 &value);

#endif
