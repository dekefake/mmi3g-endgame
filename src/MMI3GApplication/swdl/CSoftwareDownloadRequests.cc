/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CRBLogTextRequest7prepareEv=0x08763430 _ZN18CRBLogBlockRequest7setNameERK9CHBString=0x086cdbbc _ZN26CSoftwareDownloadMethod0227prepareEv=0x08762774 _ZN28CSoftwareDownloadProperty0327prepareEv=0x08762bcc _ZN51CSoftwareDownloadProperty1LogFuncMethodUnclassified7prepareEv=0x08763ca8 */
#include "../most/CMostRequestFunction.h"

class CRBLogBlockRequest : public CMostPropertyRequest {
public:
    int setName(const CHBString &name);

private:
    int m_424[53];
    CHBParaString m_name;
};

int CRBLogBlockRequest::setName(const CHBString &name)
{
    int changed = m_name.set(name);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(7);
    }
    return changed;
}

class CSoftwareDownloadMethod022 : public CMostMethodRequest {
public:
    int prepare();
};

int CSoftwareDownloadMethod022::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CSoftwareDownloadProperty032 : public CMostPropertyRequest {
public:
    int prepare();
};

int CSoftwareDownloadProperty032::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CRBLogTextRequest : public CMostPropertyRequest {
public:
    int prepare();
};

int CRBLogTextRequest::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CSoftwareDownloadProperty1LogFuncMethodUnclassified : public CMostMethodRequest {
public:
    int prepare();
};

int CSoftwareDownloadProperty1LogFuncMethodUnclassified::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}
