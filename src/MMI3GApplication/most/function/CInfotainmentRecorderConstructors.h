#ifndef CINFOTAINMENTRECORDERCONSTRUCTORS_H
#define CINFOTAINMENTRECORDERCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CInfotainmentRecorderPropertyd03 : public CHBLogFuncPropUnclassified {
public:
    CInfotainmentRecorderPropertyd03();
    virtual ~CInfotainmentRecorderPropertyd03();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
