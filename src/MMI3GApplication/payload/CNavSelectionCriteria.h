#ifndef CNAVSELECTIONCRITERIA_H
#define CNAVSELECTIONCRITERIA_H

#include "CHBPayloadStream.h"

class CNavSelectionCriteria {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3b020");

private:
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavSelectionCriteria &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavSelectionCriteria &value);

#endif
