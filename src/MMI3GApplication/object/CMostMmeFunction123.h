#ifndef CMOSTMMEFUNCTION123_H
#define CMOSTMMEFUNCTION123_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CMostMmeFunction123 : public CMostValueProperty {
public:
    CMostMmeFunction123();
    virtual ~CMostMmeFunction123();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

#endif
