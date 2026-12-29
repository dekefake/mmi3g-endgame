#ifndef CTVFUNCTIONS_H
#define CTVFUNCTIONS_H

#pragma interface
#include "../CHBMOSTConfigManager.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"
#include "CHBParaBool.h"

class CTVTuneDownFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVTuneDownFunction();
    virtual ~CTVTuneDownFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CTVTuneUpFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVTuneUpFunction();
    virtual ~CTVTuneUpFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
};

class CTVSourceFunction : public CHBLogFuncPropSingle {
public:
    CTVSourceFunction();
    virtual ~CTVSourceFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVSwitchSourceFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVSwitchSourceFunction();
    virtual ~CTVSwitchSourceFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter;
};

class CTVAudioFormatFunction : public CHBLogFuncPropUnclassified {
public:
    CTVAudioFormatFunction();
    virtual ~CTVAudioFormatFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVFixModeFunction : public CHBLogFuncPropUnclassified {
public:
    CTVFixModeFunction();
    virtual ~CTVFixModeFunction();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CTVAvNormFunction : public CHBLogFuncPropUnclassified {
public:
    CTVAvNormFunction();
    virtual ~CTVAvNormFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVNormAreaSubListFunction : public CHBLogFuncPropUnclassified {
public:
    CTVNormAreaSubListFunction();
    virtual ~CTVNormAreaSubListFunction();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CTVTuneToFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVTuneToFunction();
    virtual ~CTVTuneToFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaBool m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CTVTunedProgramFunction : public CHBLogFuncPropRecord {
public:
    CTVTunedProgramFunction();
    virtual ~CTVTunedProgramFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaBool m_parameter10;
    CHBParaBool m_parameter11;
    CHBParaBool m_parameter12;
    CHBParaBool m_parameter13;
    CHBParaBool m_parameter14;
    CHBParaTag m_parameter15;
    CHBParaTag m_parameter16;
    CHBParaTag m_parameter17;
    CHBParaTag m_parameter18;
    CHBParaTag m_parameter19;
    CHBParaTag m_parameter20;
    CHBParaTag m_parameter21;
    CHBParaTag m_parameter22;
    CHBParaString m_parameter23;
    CHBParaTag m_parameter24;
};

class CTVTerminalModeFunction : public CHBLogFuncPropUnclassified {
public:
    CTVTerminalModeFunction();
    virtual ~CTVTerminalModeFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CTVKeyPanelStatusFunction : public CHBLogFuncPropUnclassified {
public:
    CTVKeyPanelStatusFunction();
    virtual ~CTVKeyPanelStatusFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVNormAreaFunction : public CHBLogFuncPropUnclassified {
public:
    CTVNormAreaFunction();
    virtual ~CTVNormAreaFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVNormListFunction : public CHBLogFuncPropUnclassified {
public:
    CTVNormListFunction();
    virtual ~CTVNormListFunction();
    virtual void reset();

    CHBParaStream m_parameter;
};

class CTVAutostoreFunction : public CHBLogFuncMethodUnclassified {
public:
    CTVAutostoreFunction();
    virtual ~CTVAutostoreFunction();
    virtual void reset();
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
};

class CTVEpgModeFunction : public CHBLogFuncPropUnclassified {
public:
    CTVEpgModeFunction();
    virtual ~CTVEpgModeFunction();
    virtual void reset();

    CHBParaBool m_parameter;
};

class CTVEpgProgressFunction : public CHBLogFuncPropUnclassified {
public:
    CTVEpgProgressFunction();
    virtual ~CTVEpgProgressFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVEpgDetailsFunction : public CHBLogFuncPropUnclassified {
public:
    CTVEpgDetailsFunction();
    virtual ~CTVEpgDetailsFunction();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaString m_parameter11;
    CHBParaString m_parameter12;
    CHBParaString m_parameter13;
    CHBParaString m_parameter14;
    CHBParaString m_parameter15;
    CHBParaTag m_parameter16;
    CHBParaTag m_parameter17;
    CHBParaTag m_parameter18;
    CHBParaTag m_parameter19;
    CHBParaTag m_parameter20;
    CHBParaTag m_parameter21;
    CHBParaTag m_parameter22;
    CHBParaString m_parameter23;
    CHBParaString m_parameter24;
    CHBParaString m_parameter25;
    CHBParaString m_parameter26;
};

class CTVPresetKeyPanelFunction : public CHBLogFuncPropUnclassified {
public:
    CTVPresetKeyPanelFunction();
    virtual ~CTVPresetKeyPanelFunction();
    virtual void reset();

    CHBParaTag m_parameter;
};

class CTVEwsListFunction : public CHBLogFuncPropUnclassified {
public:
    CTVEwsListFunction();
    virtual ~CTVEwsListFunction();
    virtual void reset();

    CHBParaStream m_parameter;
};

#endif
