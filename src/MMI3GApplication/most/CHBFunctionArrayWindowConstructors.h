#ifndef CHBFUNCTIONARRAYWINDOWCONSTRUCTORS_H
#define CHBFUNCTIONARRAYWINDOWCONSTRUCTORS_H

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

class CHBFunctionMoveArrayWindow : public CHBFunctionMethod {
public:
    CHBFunctionMoveArrayWindow();
    virtual ~CHBFunctionMoveArrayWindow();
    virtual void reset();
    virtual void initializeSession(CHBMethodSession *session);
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
    virtual void sendErrorAck(unsigned long long id, int code, const CHBMessageStream &info);

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaNumber m_item3;
    CHBParaNumber m_item4;
    CHBParaNumber m_item5;
};

class CHBFunctionDynArrayIns : public CHBFunctionMethod {
public:
    CHBFunctionDynArrayIns();
    virtual ~CHBFunctionDynArrayIns();
    virtual void reset();
    virtual void initializeSession(CHBMethodSession *session);
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
    virtual void sendErrorAck(unsigned long long id, int code, const CHBMessageStream &info);

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaStream m_item3;
    CHBParaNumber m_item4;
    CHBParaNumber m_item5;
};

class CHBFunctionDynArrayDel : public CHBFunctionMethod {
public:
    CHBFunctionDynArrayDel();
    virtual ~CHBFunctionDynArrayDel();
    virtual void reset();
    virtual void initializeSession(CHBMethodSession *session);
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
    virtual void sendErrorAck(unsigned long long id, int code, const CHBMessageStream &info);

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaNumber m_item3;
    CHBParaNumber m_item4;
};

class CHBFunctionDestroyArrayWindow : public CHBFunctionMethod {
public:
    CHBFunctionDestroyArrayWindow();
    virtual ~CHBFunctionDestroyArrayWindow();
    virtual void reset();
    virtual void initializeSession(CHBMethodSession *session);
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
    virtual void sendErrorAck(unsigned long long id, int code, const CHBMessageStream &info);

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
};

class CHBFunctionCreateArrayWindow : public CHBFunctionMethod {
public:
    CHBFunctionCreateArrayWindow();
    virtual ~CHBFunctionCreateArrayWindow();
    virtual void reset();
    virtual void initializeSession(CHBMethodSession *session);
    virtual void createParams(CHBMethodSession *session);
    virtual void initParams(CHBMethodSession *session);
    virtual void sendErrorAck(unsigned long long id, int code, const CHBMessageStream &info);

private:
    CHBParaNumber m_item1;
    CHBParaNumber m_item2;
    CHBParaNumber m_item3;
    CHBParaNumber m_item4;
    CHBParaNumber m_item5;
};

#endif
