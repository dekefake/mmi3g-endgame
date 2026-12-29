/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTVKeyPressFunction=0x0997bee4 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN19CTVKeyPressFunctionD0Ev=0x09023d08 _ZdlPv=0x0807e414 _ZTV18CTVDDATurnFunction=0x0997bfc4 _ZN18CTVDDATurnFunctionD0Ev=0x09024164 _ZTV20CTVHI01LogicalDevice=0x0997c0a4 _ZN18CTVEwsListFunctionD1Ev=0x09024310 _ZN24CTVHI01LogicalDeviceDataD1Ev=0x090240fc _ZN25CTVPresetKeyPanelFunctionD1Ev=0x09023ec4 _ZN25CTVHI01LogicalDeviceData2D1Ev=0x09023ca0 _ZN21CTVEpgDetailsFunctionD1Ev=0x0902355c _ZN18CTVEpgListFunctionD1Ev=0x090251e8 _ZN22CTVEpgProgressFunctionD1Ev=0x09022ff4 _ZN18CTVEpgModeFunctionD1Ev=0x09022de8 _ZN20CTVAutostoreFunctionD1Ev=0x09022af4 _ZN19CTVNormListFunctionD1Ev=0x090228d8 _ZN19CTVNormAreaFunctionD1Ev=0x090226d4 _ZN25CTVKeyPanelStatusFunctionD1Ev=0x090224f8 _ZN23CTVTerminalModeFunctionD1Ev=0x090222f4 _ZN23CTVTunedProgramFunctionD1Ev=0x09021e10 _ZN17CTVTuneToFunctionD1Ev=0x09021840 _ZN22CTVProgramListFunctionD1Ev=0x0902570c _ZN26CTVNormAreaSubListFunctionD1Ev=0x090215f0 _ZN17CTVAvNormFunctionD1Ev=0x090213e4 _ZN18CTVFixModeFunctionD1Ev=0x090211d0 _ZN22CTVAudioFormatFunctionD1Ev=0x09020fc0 _ZN23CTVSwitchSourceFunctionD1Ev=0x09020d04 _ZN17CTVSourceFunctionD1Ev=0x09020b28 _ZN25CTVHI01LogicalDeviceData3D1Ev=0x09025b30 _ZN17CTVTuneUpFunctionD1Ev=0x09020874 _ZN19CTVTuneDownFunctionD1Ev=0x09020568 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN20CTVHI01LogicalDeviceD1Ev=0x09025fd8 _ZN20CTVHI01LogicalDeviceD0Ev=0x09025df0 */

#pragma interface

class CMostConnection;

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CTVAudioFormatFunction {
public:
    ~CTVAudioFormatFunction();

    int m_0;
};

class CTVAutostoreFunction {
public:
    ~CTVAutostoreFunction();

    int m_0;
};

class CTVAvNormFunction {
public:
    ~CTVAvNormFunction();

    int m_0;
};

class CTVDDATurnFunction : public CHBLogFuncPropUnclassified {
public:
    virtual ~CTVDDATurnFunction();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CTVEpgDetailsFunction {
public:
    ~CTVEpgDetailsFunction();

    int m_0;
};

class CTVEpgListFunction {
public:
    ~CTVEpgListFunction();

    int m_0;
};

class CTVEpgModeFunction {
public:
    ~CTVEpgModeFunction();

    int m_0;
};

class CTVEpgProgressFunction {
public:
    ~CTVEpgProgressFunction();

    int m_0;
};

class CTVEwsListFunction {
public:
    ~CTVEwsListFunction();

    int m_0;
};

class CTVFixModeFunction {
public:
    ~CTVFixModeFunction();

    int m_0;
};

class CTVHI01LogicalDeviceData {
public:
    ~CTVHI01LogicalDeviceData();

    int m_0;
};

class CTVPresetKeyPanelFunction {
public:
    ~CTVPresetKeyPanelFunction();

    int m_0;
};

class CTVHI01LogicalDeviceData2 {
public:
    ~CTVHI01LogicalDeviceData2();

    int m_0;
};

class CTVNormListFunction {
public:
    ~CTVNormListFunction();

    int m_0;
};

class CTVNormAreaFunction {
public:
    ~CTVNormAreaFunction();

    int m_0;
};

class CTVKeyPanelStatusFunction {
public:
    ~CTVKeyPanelStatusFunction();

    int m_0;
};

class CTVTerminalModeFunction {
public:
    ~CTVTerminalModeFunction();

    int m_0;
};

class CTVTunedProgramFunction {
public:
    ~CTVTunedProgramFunction();

    int m_0;
};

class CTVTuneToFunction {
public:
    ~CTVTuneToFunction();

    int m_0;
};

class CTVProgramListFunction {
public:
    ~CTVProgramListFunction();

    int m_0;
};

class CTVNormAreaSubListFunction {
public:
    ~CTVNormAreaSubListFunction();

    int m_0;
};

class CTVSwitchSourceFunction {
public:
    ~CTVSwitchSourceFunction();

    int m_0;
};

class CTVSourceFunction {
public:
    ~CTVSourceFunction();

    int m_0;
};

class CTVHI01LogicalDeviceData3 {
public:
    ~CTVHI01LogicalDeviceData3();

    int m_0;
};

class CTVTuneUpFunction {
public:
    ~CTVTuneUpFunction();

    int m_0;
};

class CTVTuneDownFunction {
public:
    ~CTVTuneDownFunction();

    int m_0;
};

class CTVHI01LogicalDevice : public CHBLogDevBase {
public:
    virtual ~CTVHI01LogicalDevice();

    CTVTuneDownFunction m_92;
    int m_96[118];
    CTVTuneUpFunction m_568;
    int m_572[118];
    CTVHI01LogicalDeviceData3 m_1044;
    int m_1048[145];
    CTVSourceFunction m_1628;
    int m_1632[111];
    CTVSwitchSourceFunction m_2076;
    int m_2080[113];
    CTVAudioFormatFunction m_2532;
    int m_2536[111];
    CTVFixModeFunction m_2980;
    int m_2984[110];
    CTVAvNormFunction m_3424;
    int m_3428[111];
    CTVNormAreaSubListFunction m_3872;
    int m_3876[122];
    CTVProgramListFunction m_4364;
    int m_4368[125];
    CTVTuneToFunction m_4868;
    int m_4872[124];
    CTVTunedProgramFunction m_5368;
    int m_5372[263];
    CTVTerminalModeFunction m_6424;
    int m_6428[117];
    CTVKeyPanelStatusFunction m_6896;
    int m_6900[111];
    CTVNormAreaFunction m_7344;
    int m_7348[111];
    CTVNormListFunction m_7792;
    int m_7796[122];
    CTVAutostoreFunction m_8284;
    int m_8288[118];
    CTVEpgModeFunction m_8760;
    int m_8764[110];
    CTVEpgProgressFunction m_9204;
    int m_9208[111];
    CTVEpgListFunction m_9652;
    int m_9656[161];
    CTVEpgDetailsFunction m_10300;
    int m_10304[321];
    CTVHI01LogicalDeviceData2 m_11588;
    int m_11592[123];
    CTVPresetKeyPanelFunction m_12084;
    int m_12088[111];
    CTVHI01LogicalDeviceData m_12532;
    int m_12536[123];
    CTVEwsListFunction m_13028;
};

class CTVKeyPressFunction : public CHBLogFuncPropUnclassified {
public:
    virtual ~CTVKeyPressFunction();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CTVKeyPressFunction::~CTVKeyPressFunction()
{
    CViewContext::current()->release(m_136);
}

CTVDDATurnFunction::~CTVDDATurnFunction()
{
    CViewContext::current()->release(m_136);
}

CTVHI01LogicalDevice::~CTVHI01LogicalDevice()
{
}
