/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTVTuneToMethod11startResultEv=0x09021a18 _ZN15CTVTuneUpMethod11startResultEv=0x0902071c _ZN17CTVAvNormFunction7prepareEv=0x090214b8 _ZN17CTVTuneDownMethod11startResultEv=0x09020a28 _ZN18CTVEpgModeProperty6setGetEv=0x09022ebc _ZN18CTVFixModeFunction7prepareEv=0x090212a4 _ZN19CTVNormAreaFunction7prepareEv=0x090227a8 _ZN19CTVNormListFunction7prepareEv=0x090229ac _ZN20CTVAutostoreFunction7prepareEv=0x09022ca8 _ZN22CTVAudioFormatFunction7prepareEv=0x09021094 _ZN23CTVSwitchSourceFunction7prepareEv=0x09020e80 _ZN26CTVNormAreaSubListFunction7prepareEv=0x090216c4 */
#include "../most/CMostRequestFunction.h"

class CTVTuneUpMethod : public CMostMethodRequest {
public:
    int startResult();
};

int CTVTuneUpMethod::startResult()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CTVTuneDownMethod : public CMostMethodRequest {
public:
    int startResult();
};

int CTVTuneDownMethod::startResult()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CTVSwitchSourceFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CTVSwitchSourceFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CTVAudioFormatFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CTVAudioFormatFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTVFixModeFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CTVFixModeFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTVAvNormFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CTVAvNormFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTVNormAreaSubListFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CTVNormAreaSubListFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTVTuneToMethod : public CMostMethodRequest {
public:
    int startResult();
};

int CTVTuneToMethod::startResult()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CTVNormAreaFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CTVNormAreaFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTVNormListFunction : public CMostPropertyRequest {
public:
    int prepare();
};

int CTVNormListFunction::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTVAutostoreFunction : public CMostMethodRequest {
public:
    int prepare();
};

int CTVAutostoreFunction::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CTVEpgModeProperty : public CMostPropertyRequest {
public:
    int setGet();
};

int CTVEpgModeProperty::setGet()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}
