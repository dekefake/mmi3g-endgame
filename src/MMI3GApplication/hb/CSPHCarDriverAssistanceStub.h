#ifndef CSPHCARDRIVERASSISTANCESTUB_H
#define CSPHCARDRIVERASSISTANCESTUB_H

#include "CHBStubClient.h"

struct CarDriverAssistanceStubValueA {
    bool operator==(const CarDriverAssistanceStubValueA &other) const __asm__("FUN_0915429e");
    CarDriverAssistanceStubValueA &operator=(const CarDriverAssistanceStubValueA &other) __asm__("FUN_0915426c");
    int m_0[4];
};

struct CarDriverAssistanceStubValueB {
    CarDriverAssistanceStubValueB &operator=(const CarDriverAssistanceStubValueB &other) __asm__("FUN_091542f4");
    int m_0[6];
};

struct CarDriverAssistanceStubValueC {
    bool operator==(const CarDriverAssistanceStubValueC &other) const __asm__("FUN_091543c6");
    CarDriverAssistanceStubValueC &operator=(const CarDriverAssistanceStubValueC &other) __asm__("FUN_09154394");
    int m_0[4];
};

struct CarDriverAssistanceStubValueD {
    bool operator==(const CarDriverAssistanceStubValueD &other) const __asm__("FUN_0915443e");
    CarDriverAssistanceStubValueD &operator=(const CarDriverAssistanceStubValueD &other) __asm__("FUN_09154414");
    int m_0[2];
};

struct CarDriverAssistanceStubValueE {
    bool operator==(const CarDriverAssistanceStubValueE &other) const __asm__("FUN_0915449c");
    CarDriverAssistanceStubValueE &operator=(const CarDriverAssistanceStubValueE &other) __asm__("FUN_09154476");
    int m_0;
};

struct CarDriverAssistanceStubAttributes {
    CarDriverAssistanceStubValueB m_aTTRLDWCAPABILITIES;
    int m_aTTRLDWWARNINGTIME;
    int m_aTTRLDWSTEERINGWHEELVIBRATION;
    int m_aTTRLDWSYSTEM;
    CarDriverAssistanceStubValueA m_aTTRSWACAPABILITIES;
    int m_aTTRSWASYSTEM;
    int m_aTTRSWAWARNINGTIME;
    int m_aTTRSWABRIGHTNESS;
    int m_aTTRSWAFREQUENCE;
    CarDriverAssistanceStubValueC m_aTTRACCCAPABILITIES;
    int m_aTTRACCGONGVOLUME;
    int m_aTTRACCTIMEGAP;
    int m_aTTRACCDRIVINGPROGRAM;
    CarDriverAssistanceStubValueD m_aTTRAWVCAPABILITIES;
    int m_aTTRAWVSYSTEM;
    int m_aTTRAWVWARNING;
    int m_aTTRHCASTEERINGWHEELVIBRATION;
    int m_aTTRHCASTEERINGWHEELINTERVENTION;
    CarDriverAssistanceStubValueE m_aTTRMKECAPABILITIES;
    int m_aTTRMKESYSTEMONOFF;
};

struct CarDriverAssistanceStubMsg {
    char m_0[56];
    CarDriverAssistanceStubAttributes m_56;
    CarDriverAssistanceStubAttributes &attributes() { return m_56; }
};

class CSPHCarDriverAssistanceStub {
public:
    void setATTRMKESYSTEMONOFF(int value) __asm__("FUN_0915195c");
    void setATTRMKECAPABILITIES(const CarDriverAssistanceStubValueE &value) __asm__("FUN_09151998");
    void setATTRHCASTEERINGWHEELINTERVENTION(const int &value) __asm__("FUN_091519f8");
    void setATTRHCASTEERINGWHEELVIBRATION(int value) __asm__("FUN_09151a38");
    void setATTRAWVWARNING(const int &value) __asm__("FUN_09151a74");
    void setATTRAWVSYSTEM(const int &value) __asm__("FUN_09151ab4");
    void setATTRAWVCAPABILITIES(const CarDriverAssistanceStubValueD &value) __asm__("FUN_09151af4");
    void setATTRACCDRIVINGPROGRAM(const int &value) __asm__("FUN_09151b54");
    void setATTRACCTIMEGAP(const int &value) __asm__("FUN_09151b94");
    void setATTRACCGONGVOLUME(const int &value) __asm__("FUN_09151bd4");
    void setATTRACCCAPABILITIES(const CarDriverAssistanceStubValueC &value) __asm__("FUN_09151c14");
    void setATTRSWAFREQUENCE(const int &value) __asm__("FUN_09151c74");
    void setATTRSWABRIGHTNESS(const int &value) __asm__("FUN_09151cb4");
    void setATTRSWAWARNINGTIME(const int &value) __asm__("FUN_09151cf4");
    void setATTRSWASYSTEM(const int &value) __asm__("FUN_09151d34");
    void setATTRSWACAPABILITIES(const CarDriverAssistanceStubValueA &value) __asm__("FUN_09151d74");
    void setATTRLDWSYSTEM(const int &value) __asm__("FUN_09151dd4");
    void setATTRLDWSTEERINGWHEELVIBRATION(const int &value) __asm__("FUN_09151e14");
    void setATTRLDWWARNINGTIME(const int &value) __asm__("FUN_09151e54");
    void sendAttribute(unsigned id) __asm__("FUN_091512f0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarDriverAssistanceStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091512b0");
    void send(int client, CarDriverAssistanceStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarDriverAssistanceStubValueB &aTTRLDWCAPABILITIES() const { return m_attributes.m_aTTRLDWCAPABILITIES; }
    const int &aTTRLDWWARNINGTIME() const { return m_attributes.m_aTTRLDWWARNINGTIME; }
    const int &aTTRLDWSTEERINGWHEELVIBRATION() const { return m_attributes.m_aTTRLDWSTEERINGWHEELVIBRATION; }
    const int &aTTRLDWSYSTEM() const { return m_attributes.m_aTTRLDWSYSTEM; }
    const CarDriverAssistanceStubValueA &aTTRSWACAPABILITIES() const { return m_attributes.m_aTTRSWACAPABILITIES; }
    const int &aTTRSWASYSTEM() const { return m_attributes.m_aTTRSWASYSTEM; }
    const int &aTTRSWAWARNINGTIME() const { return m_attributes.m_aTTRSWAWARNINGTIME; }
    const int &aTTRSWABRIGHTNESS() const { return m_attributes.m_aTTRSWABRIGHTNESS; }
    const int &aTTRSWAFREQUENCE() const { return m_attributes.m_aTTRSWAFREQUENCE; }
    const CarDriverAssistanceStubValueC &aTTRACCCAPABILITIES() const { return m_attributes.m_aTTRACCCAPABILITIES; }
    const int &aTTRACCGONGVOLUME() const { return m_attributes.m_aTTRACCGONGVOLUME; }
    const int &aTTRACCTIMEGAP() const { return m_attributes.m_aTTRACCTIMEGAP; }
    const int &aTTRACCDRIVINGPROGRAM() const { return m_attributes.m_aTTRACCDRIVINGPROGRAM; }
    const CarDriverAssistanceStubValueD &aTTRAWVCAPABILITIES() const { return m_attributes.m_aTTRAWVCAPABILITIES; }
    const int &aTTRAWVSYSTEM() const { return m_attributes.m_aTTRAWVSYSTEM; }
    const int &aTTRAWVWARNING() const { return m_attributes.m_aTTRAWVWARNING; }
    const int &aTTRHCASTEERINGWHEELVIBRATION() const { return m_attributes.m_aTTRHCASTEERINGWHEELVIBRATION; }
    const int &aTTRHCASTEERINGWHEELINTERVENTION() const { return m_attributes.m_aTTRHCASTEERINGWHEELINTERVENTION; }
    const CarDriverAssistanceStubValueE &aTTRMKECAPABILITIES() const { return m_attributes.m_aTTRMKECAPABILITIES; }
    const int &aTTRMKESYSTEMONOFF() const { return m_attributes.m_aTTRMKESYSTEMONOFF; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarDriverAssistanceStubAttributes m_attributes;
    int m_states[20];
};

#endif
