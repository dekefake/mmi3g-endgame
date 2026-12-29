#ifndef PERSISTENCEOBJECTS_H
#define PERSISTENCEOBJECTS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CHBWorkerThread.h"
#include "../object/CMostPayload.h"

class CPersistencyTransactionConsumerBase {
public:
    CPersistencyTransactionConsumerBase();
    virtual ~CPersistencyTransactionConsumerBase();
};

class CPersistencyTransactionConsumer : public CPersistencyTransactionConsumerBase {
public:
    CPersistencyTransactionConsumer();
    virtual ~CPersistencyTransactionConsumer();
};

class CPersistencyFileIOBase : public CHBWorkerThread {
public:
    CPersistencyFileIOBase();
    virtual ~CPersistencyFileIOBase();

    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
    int m_56[6];
    CHBString m_string4;
};

class CPersistencyDataSet {
public:
    CPersistencyDataSet();
    virtual ~CPersistencyDataSet();

    int m_4[2];
    CMostPayload m_mostPayload;
};

#endif
