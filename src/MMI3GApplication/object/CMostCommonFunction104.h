#ifndef CMOSTCOMMONFUNCTION104_H
#define CMOSTCOMMONFUNCTION104_H

#pragma interface
#include "CHBParaString.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CMostCommonFunction104 : public CMostValueProperty {
public:
    CMostCommonFunction104();
    virtual ~CMostCommonFunction104();

    CHBParaTag m_paraTag;
    CHBParaString m_paraString;
};

#endif
