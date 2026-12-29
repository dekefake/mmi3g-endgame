#ifndef CSPHTVTUNERSTUB_H
#define CSPHTVTUNERSTUB_H

#include "CHBStubClient.h"
#include "CHBString.h"

struct TVTunerStubValueA {
    TVTunerStubValueA &operator=(const TVTunerStubValueA &other) __asm__("FUN_089b4644");
    int m_0[7];
};

struct TVTunerStubValueB {
    TVTunerStubValueB &operator=(const TVTunerStubValueB &other) __asm__("FUN_0907cba8");
    int m_0[20];
};

struct TVTunerStubValueC {
    TVTunerStubValueC &operator=(const TVTunerStubValueC &other) __asm__("FUN_0832d5f8");
    int m_0[4];
};

struct TVTunerStubValueD {
    TVTunerStubValueD &operator=(const TVTunerStubValueD &other) __asm__("FUN_091bf6c0");
    int m_0[10];
};

struct TVTunerStubValueE {
    TVTunerStubValueE &operator=(const TVTunerStubValueE &other) __asm__("FUN_0907d3f4");
    int m_0[20];
};

struct TVTunerStubValueF {
    TVTunerStubValueF &operator=(const TVTunerStubValueF &other) __asm__("FUN_091bf794");
    int m_0[11];
};

struct TVTunerStubAttributes {
    int m_tunerState;
    TVTunerStubValueA m_serviceList;
    TVTunerStubValueB m_selectedService;
    int m_selectedSource;
    int m_tVNormArea;
    int m_audioFormat;
    int m_videoFormat;
    int m_muteState;
    int m_terminalMode;
    int m_screenModeTT;
    int m_keyPanelState;
    int m_diversityState;
    TVTunerStubValueC m_tVNormList;
    TVTunerStubValueC m_tVNormAreaSubList;
    int m_aV1Norm;
    int m_aV2Norm;
    int m_ePGMode;
    TVTunerStubValueD m_ePGListData;
    TVTunerStubValueE m_ePGDetailData;
    signed char m_ePGProgress;
    int m_presetKeyPanel;
    CHBString m_typeDescr;
    short m_fBlockKey;
    TVTunerStubValueF m_eWSInfoList;
    int m_autostoreRunning;
    signed char m_autostoreProgress;
};

struct TVTunerStubMsg {
    char m_0[56];
    TVTunerStubAttributes m_56;
    TVTunerStubAttributes &attributes() { return m_56; }
};

class CSPHTVTunerStub {
public:
    void setAV2Norm(const int &value) __asm__("FUN_091c027c");
    void setAV1Norm(const int &value) __asm__("FUN_091c02a0");
    void setVideoFormat(const int &value) __asm__("FUN_091c04c4");
    void setTunerState(const int &value) __asm__("FUN_091c0634");
    void sendAttribute(unsigned id) __asm__("FUN_091bf7d4");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    TVTunerStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091bed24");
    void send(int client, TVTunerStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &tunerState() const { return m_attributes.m_tunerState; }
    const TVTunerStubValueA &serviceList() const { return m_attributes.m_serviceList; }
    const TVTunerStubValueB &selectedService() const { return m_attributes.m_selectedService; }
    const int &selectedSource() const { return m_attributes.m_selectedSource; }
    const int &tVNormArea() const { return m_attributes.m_tVNormArea; }
    const int &audioFormat() const { return m_attributes.m_audioFormat; }
    const int &videoFormat() const { return m_attributes.m_videoFormat; }
    const int &muteState() const { return m_attributes.m_muteState; }
    const int &terminalMode() const { return m_attributes.m_terminalMode; }
    const int &screenModeTT() const { return m_attributes.m_screenModeTT; }
    const int &keyPanelState() const { return m_attributes.m_keyPanelState; }
    const int &diversityState() const { return m_attributes.m_diversityState; }
    const TVTunerStubValueC &tVNormList() const { return m_attributes.m_tVNormList; }
    const TVTunerStubValueC &tVNormAreaSubList() const { return m_attributes.m_tVNormAreaSubList; }
    const int &aV1Norm() const { return m_attributes.m_aV1Norm; }
    const int &aV2Norm() const { return m_attributes.m_aV2Norm; }
    const int &ePGMode() const { return m_attributes.m_ePGMode; }
    const TVTunerStubValueD &ePGListData() const { return m_attributes.m_ePGListData; }
    const TVTunerStubValueE &ePGDetailData() const { return m_attributes.m_ePGDetailData; }
    const signed char &ePGProgress() const { return m_attributes.m_ePGProgress; }
    const int &presetKeyPanel() const { return m_attributes.m_presetKeyPanel; }
    const CHBString &typeDescr() const { return m_attributes.m_typeDescr; }
    const short &fBlockKey() const { return m_attributes.m_fBlockKey; }
    const TVTunerStubValueF &eWSInfoList() const { return m_attributes.m_eWSInfoList; }
    const int &autostoreRunning() const { return m_attributes.m_autostoreRunning; }
    const signed char &autostoreProgress() const { return m_attributes.m_autostoreProgress; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    TVTunerStubAttributes m_attributes;
    int m_states[26];
};

#endif
