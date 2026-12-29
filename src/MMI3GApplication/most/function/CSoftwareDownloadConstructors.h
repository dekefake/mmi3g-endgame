#ifndef CSOFTWAREDOWNLOADCONSTRUCTORS_H
#define CSOFTWAREDOWNLOADCONSTRUCTORS_H

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CSoftwareDownloadProperty002 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty002();
    virtual ~CSoftwareDownloadProperty002();
    virtual void reset();

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaString m_parameter8;
    CHBParaTag m_parameter9;
};

class CSoftwareDownloadMethod110 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod110();
    virtual ~CSoftwareDownloadMethod110();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSoftwareDownloadProperty031 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty031();
    virtual ~CSoftwareDownloadProperty031();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
