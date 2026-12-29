#ifndef CSPHCARLIGHTSTUB_H
#define CSPHCARLIGHTSTUB_H

#include "CHBStubClient.h"

struct CarLightStubValueA {
    bool operator==(const CarLightStubValueA &other) const __asm__("FUN_09159d8e");
    CarLightStubValueA &operator=(const CarLightStubValueA &other) __asm__("FUN_09159d40");
    int m_0[6];
};

struct CarLightStubValueB {
    CarLightStubValueB &operator=(const CarLightStubValueB &other) __asm__("FUN_09159dfc");
    int m_0[8];
};

struct CarLightStubAttributes {
    CarLightStubValueB m_aTTRINTLIGHTCAPABILITIES;
    int m_aTTRINTLIGHTACTIVEPROFILE;
    int m_aTTRINTLIGHTSTANDARD;
    int m_aTTRINTLIGHTHIGHWAY;
    int m_aTTRINTLIGHTCITY;
    int m_aTTRINTLIGHTCOCKPIT;
    int m_aTTRINTLIGHTFOND;
    int m_aTTRINTLIGHTADDON1;
    int m_aTTRINTLIGHTADDON2;
    CarLightStubValueA m_aTTREXTLIGHTCAPABILITIES;
    int m_aTTREXTLIGHTCOMINGHOME;
    int m_aTTREXTLIGHTLEAVINGHOME;
    int m_aTTREXTLIGHTSWITCHONSENSITIVITY;
    int m_aTTREXTLIGHTFULLBEAM;
    int m_aTTREXTLIGHTDAYLIGHT;
    int m_aTTREXTLIGHTTOURISTLIGHT;
};

struct CarLightStubMsg {
    char m_0[56];
    CarLightStubAttributes m_56;
    CarLightStubAttributes &attributes() { return m_56; }
};

class CSPHCarLightStub {
public:
    void setATTREXTLIGHTTOURISTLIGHT(int value) __asm__("FUN_0915a830");
    void setATTREXTLIGHTDAYLIGHT(int value) __asm__("FUN_0915a86c");
    void setATTREXTLIGHTFULLBEAM(int value) __asm__("FUN_0915a8a8");
    void setATTREXTLIGHTSWITCHONSENSITIVITY(const int &value) __asm__("FUN_0915a8e4");
    void setATTREXTLIGHTLEAVINGHOME(int value) __asm__("FUN_0915a924");
    void setATTREXTLIGHTCOMINGHOME(int value) __asm__("FUN_0915a960");
    void setATTREXTLIGHTCAPABILITIES(const CarLightStubValueA &value) __asm__("FUN_0915a99c");
    void setATTRINTLIGHTADDON2(int value) __asm__("FUN_0915a9fc");
    void setATTRINTLIGHTADDON1(int value) __asm__("FUN_0915aa38");
    void setATTRINTLIGHTFOND(int value) __asm__("FUN_0915aa74");
    void setATTRINTLIGHTCOCKPIT(int value) __asm__("FUN_0915aab0");
    void setATTRINTLIGHTCITY(int value) __asm__("FUN_0915aaec");
    void setATTRINTLIGHTHIGHWAY(int value) __asm__("FUN_0915ab28");
    void setATTRINTLIGHTSTANDARD(int value) __asm__("FUN_0915ab64");
    void setATTRINTLIGHTACTIVEPROFILE(const int &value) __asm__("FUN_0915aba0");
    void sendAttribute(unsigned id) __asm__("FUN_0915a310");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    CarLightStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_0915a2d0");
    void send(int client, CarLightStubMsg *msg) __asm__("FUN_0806ed8c");
    const CarLightStubValueB &aTTRINTLIGHTCAPABILITIES() const { return m_attributes.m_aTTRINTLIGHTCAPABILITIES; }
    const int &aTTRINTLIGHTACTIVEPROFILE() const { return m_attributes.m_aTTRINTLIGHTACTIVEPROFILE; }
    const int &aTTRINTLIGHTSTANDARD() const { return m_attributes.m_aTTRINTLIGHTSTANDARD; }
    const int &aTTRINTLIGHTHIGHWAY() const { return m_attributes.m_aTTRINTLIGHTHIGHWAY; }
    const int &aTTRINTLIGHTCITY() const { return m_attributes.m_aTTRINTLIGHTCITY; }
    const int &aTTRINTLIGHTCOCKPIT() const { return m_attributes.m_aTTRINTLIGHTCOCKPIT; }
    const int &aTTRINTLIGHTFOND() const { return m_attributes.m_aTTRINTLIGHTFOND; }
    const int &aTTRINTLIGHTADDON1() const { return m_attributes.m_aTTRINTLIGHTADDON1; }
    const int &aTTRINTLIGHTADDON2() const { return m_attributes.m_aTTRINTLIGHTADDON2; }
    const CarLightStubValueA &aTTREXTLIGHTCAPABILITIES() const { return m_attributes.m_aTTREXTLIGHTCAPABILITIES; }
    const int &aTTREXTLIGHTCOMINGHOME() const { return m_attributes.m_aTTREXTLIGHTCOMINGHOME; }
    const int &aTTREXTLIGHTLEAVINGHOME() const { return m_attributes.m_aTTREXTLIGHTLEAVINGHOME; }
    const int &aTTREXTLIGHTSWITCHONSENSITIVITY() const { return m_attributes.m_aTTREXTLIGHTSWITCHONSENSITIVITY; }
    const int &aTTREXTLIGHTFULLBEAM() const { return m_attributes.m_aTTREXTLIGHTFULLBEAM; }
    const int &aTTREXTLIGHTDAYLIGHT() const { return m_attributes.m_aTTREXTLIGHTDAYLIGHT; }
    const int &aTTREXTLIGHTTOURISTLIGHT() const { return m_attributes.m_aTTREXTLIGHTTOURISTLIGHT; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    CarLightStubAttributes m_attributes;
    int m_states[16];
};

#endif
