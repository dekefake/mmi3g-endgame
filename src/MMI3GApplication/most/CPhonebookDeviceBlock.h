#ifndef CPHONEBOOKDEVICEBLOCK_H
#define CPHONEBOOKDEVICEBLOCK_H

#pragma interface

#include "CMostPropertyBase.h"

class CMostDeviceBlock;
class CMostRecordBase;
class CMostArrayProperty;
void setFunctionBlock(CMostPropertyBase *function, CMostDeviceBlock *block) __asm__("FUN_0808e878");
unsigned short functionId(const CMostPropertyBase *function) __asm__("FUN_0808e864");

class CMostFunctionMap {
public:
    void insert(const unsigned short &functionId, CMostPropertyBase *const &function) __asm__("FUN_080914c4");

private:
    int m_0[7];
};

class CMostArrayMap {
public:
    void insert(const unsigned short &functionId, CMostArrayProperty *const &function) __asm__("FUN_0900c6ec");

private:
    int m_0[7];
};

class CMostRecordMap {
public:
    void insert(const unsigned short &functionId, CMostRecordBase *const &record) __asm__("FUN_0900c43c");

private:
    int m_0[7];
};

class CMostDeviceBlock {
public:
    CMostDeviceBlock(unsigned char id, unsigned instance, void *device, void *client, void *existing);
    virtual ~CMostDeviceBlock();
    void registerProperty(CMostPropertyBase *property) __asm__("FUN_08091478");

protected:
    int m_4[7];
    CMostFunctionMap m_functions;
    int m_60;
    CMostArrayMap m_arrays;
    CMostRecordMap m_records;
    int m_120[13];
    unsigned char m_172;
    unsigned char m_173;
    unsigned char m_174;
    int m_176[2];
};

class CPhonebookFunction093 : public CMostPropertyBase {
public:
    CPhonebookFunction093();

private:
    int m_data[119];
};

class CPhonebookFunction204 : public CMostPropertyBase {
public:
    CPhonebookFunction204();

private:
    int m_data[110];
};

class CPhonebookFunction205 : public CMostPropertyBase {
public:
    CPhonebookFunction205();

private:
    int m_data[98];
};

class CMostRecordBase {
private:
    int m_0[25];
};

class CMostArrayBase : public CMostPropertyBase {
public:
    int m_data[129];
};

class CMostArrayProperty : public CMostArrayBase, public CMostRecordBase {
public:
    CMostArrayProperty();
    void createEndRecord() __asm__("FUN_080a4a54");
};

class CPhonebookFunction400 : public CMostArrayProperty {
public:
    CPhonebookFunction400();
};

class CPhonebookFunction410 : public CMostArrayProperty {
public:
    CPhonebookFunction410();
};

class CPhonebookFunction420 : public CMostArrayProperty {
public:
    CPhonebookFunction420();
};

class CPhonebookFunction430 : public CMostArrayProperty {
public:
    CPhonebookFunction430();
};

class CPhonebookFunction500 : public CMostArrayProperty {
public:
    CPhonebookFunction500();
};

class CPhonebookFunction600 : public CMostArrayProperty {
public:
    CPhonebookFunction600();
};

class CPhonebookFunction700 : public CMostArrayProperty {
public:
    CPhonebookFunction700();
};

class CPhonebookFunctiond00 : public CMostPropertyBase {
public:
    CPhonebookFunctiond00();

private:
    int m_data[107];
};

class CPhonebookFunction080 : public CMostPropertyBase {
public:
    CPhonebookFunction080();

private:
    int m_data[130];
};

class CPhonebookFunction081 : public CMostPropertyBase {
public:
    CPhonebookFunction081();

private:
    int m_data[113];
};

class CPhonebookFunction090 : public CMostPropertyBase {
public:
    CPhonebookFunction090();

private:
    int m_data[119];
};

class CPhonebookFunction091 : public CMostPropertyBase {
public:
    CPhonebookFunction091();

private:
    int m_data[101];
};

class CPhonebookFunction092 : public CMostPropertyBase {
public:
    CPhonebookFunction092();

private:
    int m_data[119];
};

class CPhonebookFunction094 : public CMostPropertyBase {
public:
    CPhonebookFunction094();

private:
    int m_data[98];
};

class CPhonebookFunction093List : public CMostPropertyBase {
public:
    CPhonebookFunction093List();

private:
    int m_data[142];
};

class CPhonebookDeviceBlock : public CMostDeviceBlock {
public:
    CPhonebookDeviceBlock(unsigned char id, unsigned instance, void *device, void *client, void *existing);
    virtual ~CPhonebookDeviceBlock();

    void registerProperties(unsigned char id, void *existing) __asm__("FUN_0900c728");

private:
    CPhonebookFunction093 m_function093;
    CPhonebookFunction204 m_function204;
    CPhonebookFunction205 m_function205;
    CPhonebookFunction400 m_function400;
    CPhonebookFunction410 m_function410;
    CPhonebookFunction420 m_function420;
    CPhonebookFunction430 m_function430;
    CPhonebookFunction500 m_function500;
    CPhonebookFunction600 m_function600;
    CPhonebookFunction700 m_function700;
    CPhonebookFunctiond00 m_functiond00;
    CPhonebookFunction080 m_function080;
    CPhonebookFunction081 m_function081;
    CPhonebookFunction090 m_function090;
    CPhonebookFunction091 m_function091;
    CPhonebookFunction092 m_function092;
    CPhonebookFunction094 m_function094;
    CPhonebookFunction093List m_function093List;
};

#endif
