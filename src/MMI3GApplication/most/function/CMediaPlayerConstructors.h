#ifndef CMEDIAPLAYERCONSTRUCTORS_H
#define CMEDIAPLAYERCONSTRUCTORS_H

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CMediaPlayerPropertycff : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerPropertycff();
    virtual ~CMediaPlayerPropertycff();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerPropertycfe : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerPropertycfe();
    virtual ~CMediaPlayerPropertycfe();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerPropertycdf : public CHBLogFuncPropSingle {
public:
    CMediaPlayerPropertycdf();
    virtual ~CMediaPlayerPropertycdf();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerProperty461 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty461();
    virtual ~CMediaPlayerProperty461();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

#endif
