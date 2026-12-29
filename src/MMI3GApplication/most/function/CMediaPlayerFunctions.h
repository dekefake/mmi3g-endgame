#ifndef CMEDIAPLAYERFUNCTIONS_H
#define CMEDIAPLAYERFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CMediaPlayerMethod111 : public CHBLogFuncMethodUnclassified {
public:
    CMediaPlayerMethod111();
    virtual ~CMediaPlayerMethod111();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod112 : public CHBLogFuncMethodUnclassified {
public:
    CMediaPlayerMethod112();
    virtual ~CMediaPlayerMethod112();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CMediaPlayerPropertycfd : public CHBLogFuncPropSingle {
public:
    CMediaPlayerPropertycfd();
    virtual ~CMediaPlayerPropertycfd();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMediaPlayerPropertycec : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerPropertycec();
    virtual ~CMediaPlayerPropertycec();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMediaPlayerPropertycde : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerPropertycde();
    virtual ~CMediaPlayerPropertycde();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaStream m_parameter5;
    CHBParaStream m_parameter6;
};

class CMediaPlayerPropertycdd : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerPropertycdd();
    virtual ~CMediaPlayerPropertycdd();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMediaPlayerMethod462 : public CHBLogFuncMethodUnclassified {
public:
    CMediaPlayerMethod462();
    virtual ~CMediaPlayerMethod462();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMediaPlayerProperty463 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty463();
    virtual ~CMediaPlayerProperty463();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMediaPlayerProperty465 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty465();
    virtual ~CMediaPlayerProperty465();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMediaPlayerProperty460 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty460();
    virtual ~CMediaPlayerProperty460();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CMediaPlayerProperty466 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty466();
    virtual ~CMediaPlayerProperty466();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMediaPlayerProperty114 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty114();
    virtual ~CMediaPlayerProperty114();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
};

class CMediaPlayerProperty110 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerProperty110();
    virtual ~CMediaPlayerProperty110();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

#endif
