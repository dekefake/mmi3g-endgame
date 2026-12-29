#ifndef CSOFTWAREDOWNLOADFUNCTIONS_H
#define CSOFTWAREDOWNLOADFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CSoftwareDownloadProperty1 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty1();
    virtual ~CSoftwareDownloadProperty1();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
};

class CSoftwareDownloadMethod022 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod022();
    virtual ~CSoftwareDownloadMethod022();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaBool m_parameter3;
    CHBParaTag m_parameter4;
};

class CSoftwareDownloadProperty032 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty032();
    virtual ~CSoftwareDownloadProperty032();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CSoftwareDownloadProperty003 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty003();
    virtual ~CSoftwareDownloadProperty003();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaString m_parameter5;
};

class CSoftwareDownloadProperty004 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty004();
    virtual ~CSoftwareDownloadProperty004();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaString m_parameter4;
};

class CSoftwareDownloadProperty005 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty005();
    virtual ~CSoftwareDownloadProperty005();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CSoftwareDownloadProperty200 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty200();
    virtual ~CSoftwareDownloadProperty200();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSoftwareDownloadMethod023 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod023();
    virtual ~CSoftwareDownloadMethod023();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CSoftwareDownloadMethod024 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod024();
    virtual ~CSoftwareDownloadMethod024();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CSoftwareDownloadMethod100 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod100();
    virtual ~CSoftwareDownloadMethod100();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSoftwareDownloadProperty13 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty13();
    virtual ~CSoftwareDownloadProperty13();
    virtual void reset();

    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaString m_parameter8;
};

class CSoftwareDownloadProperty001 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty001();
    virtual ~CSoftwareDownloadProperty001();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaStream m_parameter7;
};

class CSoftwareDownloadMethod020 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod020();
    virtual ~CSoftwareDownloadMethod020();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaString m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

class CSoftwareDownloadMethod021 : public CHBLogFuncMethodUnclassified {
public:
    CSoftwareDownloadMethod021();
    virtual ~CSoftwareDownloadMethod021();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

class CSoftwareDownloadProperty030 : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadProperty030();
    virtual ~CSoftwareDownloadProperty030();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CSoftwareDownloadPropertycff : public CHBLogFuncPropUnclassified {
public:
    CSoftwareDownloadPropertycff();
    virtual ~CSoftwareDownloadPropertycff();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

#endif
