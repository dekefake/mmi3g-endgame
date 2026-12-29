#ifndef CMOSTMICROPHONEFUNCTIONC21_H
#define CMOSTMICROPHONEFUNCTIONC21_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CMostMicrophoneFunctionC21 : public CMostValueProperty {
public:
    CMostMicrophoneFunctionC21();
    virtual ~CMostMicrophoneFunctionC21();

    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

#endif
