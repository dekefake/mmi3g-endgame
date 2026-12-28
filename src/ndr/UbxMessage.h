#ifndef NDR_UBXMESSAGE_H
#define NDR_UBXMESSAGE_H

#include "navutil.h"

class UbxMsg {
public:
    UbxMsg(const unsigned char *data, int len) : m_data(data), m_len(len) {}
    virtual ~UbxMsg();
    virtual const char *getName() = 0;
    virtual int getClass() = 0;
    virtual int getId() = 0;
    virtual int check() __asm__("FUN_0807d088");
    void print();
    void operator delete(void *) {}

    const unsigned char *m_data;
    int m_len;
};

class UbxAckACK : public UbxMsg {
public:
    UbxAckACK(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxAckNAK : public UbxMsg {
public:
    UbxAckNAK(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgNAV : public UbxMsg {
public:
    UbxCfgNAV(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgNAV2 : public UbxMsg {
public:
    UbxCfgNAV2(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgSBAS : public UbxMsg {
public:
    UbxCfgSBAS(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgINF : public UbxMsg {
public:
    UbxCfgINF(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgMSG : public UbxMsg {
public:
    UbxCfgMSG(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgANT : public UbxMsg {
public:
    UbxCfgANT(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgDAT : public UbxMsg {
public:
    UbxCfgDAT(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgFXN : public UbxMsg {
public:
    UbxCfgFXN(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgNMEA : public UbxMsg {
public:
    UbxCfgNMEA(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgPRT : public UbxMsg {
public:
    UbxCfgPRT(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgRATE : public UbxMsg {
public:
    UbxCfgRATE(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgRXMOSC : public UbxMsg {
public:
    UbxCfgRXMOSC(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgRXM : public UbxMsg {
public:
    UbxCfgRXM(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgTP : public UbxMsg {
public:
    UbxCfgTP(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxCfgTM : public UbxMsg {
public:
    UbxCfgTM(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxMonVER : public UbxMsg {
public:
    UbxMonVER(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxNavPOSLLH : public UbxMsg {
public:
    UbxNavPOSLLH(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
    int lon() __asm__("FUN_0807d0b4");
    int lat() __asm__("FUN_0807d0ec");
    int height() __asm__("FUN_0807d124");
    int hMSL() __asm__("FUN_0807d160");
    unsigned hAcc() __asm__("FUN_0807d19c");
    unsigned vAcc() __asm__("FUN_0807d1cc");
};

class UbxNavDOP : public UbxMsg {
public:
    UbxNavDOP(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
    short pDOP() __asm__("FUN_0807d218");
    short vDOP() __asm__("FUN_0807d24c");
    short hDOP() __asm__("FUN_0807d280");
};

class UbxNavSOL : public UbxMsg {
public:
    UbxNavSOL(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
    short pDOP() __asm__("FUN_0807d2d0");
    int fixType() __asm__("FUN_0807d304");
};

class UbxNavTIMEUTC : public UbxMsg {
public:
    UbxNavTIMEUTC(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

class UbxNavVELNED : public UbxMsg {
public:
    UbxNavVELNED(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
    unsigned speed() __asm__("FUN_0807d384");
    unsigned gSpeed() __asm__("FUN_0807d3bc");
    short heading() __asm__("FUN_0807d3f4");
    short cAcc() __asm__("FUN_0807d448");
};

class UbxNavSVINFO : public UbxMsg {
public:
    UbxNavSVINFO(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
    int prRes(int i) __asm__("FUN_0807d4b8");
    short numCh() { return getU8(m_data + 4); }
    unsigned char svid(int i) { return getU8(m_data + 12 * i + 9); }
    unsigned char flags(int i) { return getU8(m_data + 12 * i + 10); }
    short quality(int i) { return getU8(m_data + 12 * i + 11); }
    unsigned char cno(int i) { return getU8(m_data + 12 * i + 12); }
    unsigned char elev(int i) { return getU8(m_data + 12 * i + 13); }
    short azim(int i) { return getU16(m_data + 12 * i + 14); }
};

class UbxMonHW : public UbxMsg {
public:
    UbxMonHW(const unsigned char *data, int len);
    virtual const char *getName();
    virtual int getClass();
    virtual int getId();
};

#endif
