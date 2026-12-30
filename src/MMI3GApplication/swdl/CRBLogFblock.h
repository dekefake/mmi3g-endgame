#ifndef CRBLOGFBLOCK_H
#define CRBLOGFBLOCK_H

#pragma interface

#include "CHBString.h"
#include "CMostFblockRegistry.h"

class CSWDataList {
public:
    int count() const __asm__("FUN_0866c7fc");

private:
    int m_pad0;
    int m_count;
};

class CSWDataBuffer {
public:
    CSWDataBuffer(int size, int capacity);
    CSWDataBuffer(const CSWDataBuffer &other);
    ~CSWDataBuffer();
    bool assign(const CSWDataList &data) __asm__("FUN_086e438c");
    bool copyTo(CSWDataList &data) const __asm__("FUN_086e43f0");
    void rewind() __asm__("FUN_086e413a");

private:
    int m_0[5];
    int m_20;
};

class CRBLogReply {
public:
    void setOpType(unsigned char opType) __asm__("FUN_08099b74");
    void setOpData(int value) __asm__("FUN_08099b90");
    void setReceiver(int receiver) __asm__("FUN_08099c64");
    void setRequest(int request) __asm__("FUN_08099cbe");
    int send() __asm__("FUN_08099b1a");
    void sendProcessing() __asm__("FUN_080adce0");

private:
    int m_0;
};

class CRBLogBlockAttribute : public CRBLogReply {
public:
    const CHBString &name() const __asm__("FUN_0875ddf4");
    int device() const __asm__("FUN_0875de10");
    int number() const __asm__("FUN_0875de2c");
    int size() const __asm__("FUN_0875de48");
    int offset() const __asm__("FUN_0875de64");
    int flags() const __asm__("FUN_0875de80");
    const CSWDataBuffer &data() const __asm__("FUN_0875de9c");

private:
    char m_4[612];
};

class CRBLogFileReply : public CRBLogReply {
public:
    bool setName(const CHBString &name) __asm__("FUN_0875e380");
    bool setError(unsigned short error) __asm__("FUN_0875e3d8");
    int setIdle(int idle) __asm__("FUN_0875e430");

private:
    char m_4[472];
};

class CHBParaTag {
public:
    int currentValue() __asm__("FUN_0809d2a8");
};

class CRBLogTextReply : public CRBLogReply {
public:
    int error() __asm__("FUN_0875ee48");
    bool setError(unsigned short error) __asm__("FUN_0875ee64");

private:
    char m_4[400];
    CHBParaTag m_paraTag;
    char m_pad405[23];
};

class CRBLogDataReply : public CRBLogReply {
public:
    bool setError(unsigned short error) __asm__("FUN_0875f24c");
    bool setData(const CSWDataBuffer &data) __asm__("FUN_0875f2a4");

private:
    char m_4[540];
};

class CRBLogBlockReply : public CRBLogReply {
public:
    bool setKind(unsigned char kind) __asm__("FUN_0875f658");
    bool setOffset(int offset) __asm__("FUN_0875f6b0");
    bool setData(const CSWDataBuffer &data) __asm__("FUN_0875f708");

private:
    char m_4[516];
};

class CRBLogModuleAttribute : public CRBLogReply {
public:
    const CHBString &name() const __asm__("FUN_0875fd14");
    const CHBString &device() const __asm__("FUN_0875fd30");
    int number() const __asm__("FUN_0875fd4c");
    const CHBString &version() const __asm__("FUN_0875fd68");
    const CHBString &state() const __asm__("FUN_0875fd84");

private:
    char m_4[1228];
};

class CRBLogApplicationAttribute : public CRBLogReply {
public:
    const CHBString &name() const __asm__("FUN_087604d8");
    const CHBString &device() const __asm__("FUN_087604f4");
    int number() const __asm__("FUN_08760510");
    const CHBString &version() const __asm__("FUN_0876052c");

private:
    char m_4[616];
};

class CRBLogResultAttribute : public CRBLogReply {
public:
    const CHBString &name() const __asm__("FUN_087609e4");
    const CHBString &device() const __asm__("FUN_08760a00");
    int number() const __asm__("FUN_08760a1c");
    int result() const __asm__("FUN_08760a38");

private:
    char m_4[592];
};

class CRBLogFunction632 : public CRBLogReply {
public:
    int value() __asm__("FUN_0875da00");

private:
    char m_4[444];
};

class CRBLogFunction1696 : public CRBLogReply {
public:
    int value() __asm__("FUN_0875e084");

private:
    char m_4[352];
};

class CRBLogFunction2528 : public CRBLogReply {
private:
    char m_4[876];
};

class CRBLogFunction3408 : public CRBLogReply {
public:
    int value() __asm__("FUN_0875eb94");

private:
    char m_4[376];
};

class CRBLogFunction5280 : public CRBLogReply {
private:
    char m_4[400];
};

class CRBLogFunction8132 : public CRBLogReply {
public:
    int value() __asm__("FUN_08760ce0");

private:
    char m_4[400];
};

class CRBLogFunction8536 : public CRBLogReply {
private:
    char m_4[924];
};

class CRBLogFblock : public CMostFblock {
public:
    CRBLogFblock(const unsigned char &id, unsigned instance, void *device, void *client);

    char m_0[632];
    CRBLogFunction632 m_function632;
    CRBLogBlockAttribute m_block;
    CRBLogFunction1696 m_function1696;
    CRBLogFileReply m_file;
    CRBLogFunction2528 m_function2528;
    CRBLogFunction3408 m_function3408;
    CRBLogTextReply m_text;
    CRBLogDataReply m_data;
    CRBLogBlockReply m_blockReply;
    CRBLogFunction5280 m_function5280;
    CRBLogModuleAttribute m_module;
    CRBLogApplicationAttribute m_application;
    CRBLogResultAttribute m_result;
    CRBLogFunction8132 m_function8132;
    CRBLogFunction8536 m_function8536;
};

#endif
