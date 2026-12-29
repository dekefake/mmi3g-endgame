#ifndef CNAVRESULTCOMMANDMETHODS_H
#define CNAVRESULTCOMMANDMETHODS_H

#pragma interface
#include "CNavCommand.h"

class CNavCommandListener {
public:
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void onFinished(int id);
};

struct CNavRangePair {
    int m_first;
    int m_last;
    void clear()
    {
        m_first = 0;
        m_last = 0;
    }
};

template <int Tag> struct CNavResultBuffer {
    CNavResultBuffer(int capacity);
    int m_data[4];
};

template <int Tag> struct CNavRangeBuffer {
    CNavRangeBuffer(int capacity);
    int m_data[4];
};

class CNavPlainNotifyBase : public CNavCommand {
protected:
    int m_context;
    CNavCommandListener *m_listener;
    char *m_target;
};

template <int Tag> class CNavPlainNotifyCommand : public CNavPlainNotifyBase {
public:
    CNavPlainNotifyCommand();
    CNavPlainNotifyCommand(int context);
    virtual ~CNavPlainNotifyCommand();

private:
    long long m_callback;
};

template <int Tag> CNavPlainNotifyCommand<Tag>::CNavPlainNotifyCommand()
{
    m_context = 0;
    m_listener = 0;
    m_target = 0;
    m_callback = 0;
}

template <int Tag> CNavPlainNotifyCommand<Tag>::CNavPlainNotifyCommand(int context)
{
    m_context = context;
    m_listener = 0;
    m_target = 0;
    m_callback = 0;
}

class CNavSimpleResultBase : public CNavCommand {
protected:
    int m_value;
    int m_reserved[3];
};

template <int Tag> class CNavSimpleResultCmd : public CNavSimpleResultBase {
public:
    CNavSimpleResultCmd();
    CNavSimpleResultCmd(int context);
    virtual ~CNavSimpleResultCmd();

private:
    int m_context;
    CNavCommandListener *m_listener;
    char *m_target;
    long long m_callback;
    CNavResultBuffer<Tag> m_results;
};

template <int Tag>
CNavSimpleResultCmd<Tag>::CNavSimpleResultCmd()
    : m_context(0), m_listener(0), m_target(0), m_callback(0), m_results(4)
{
    m_value = 0;
}

template <int Tag>
CNavSimpleResultCmd<Tag>::CNavSimpleResultCmd(int context)
    : m_context(context), m_listener(0), m_target(0), m_callback(0), m_results(4)
{
    m_value = 0;
}

class CNavRangeResultBase : public CNavCommand {
protected:
    CNavRangePair m_range;
    int m_reserved[2];
};

template <int Tag> class CNavRangeResultCmd : public CNavRangeResultBase {
public:
    CNavRangeResultCmd();
    CNavRangeResultCmd(int context);
    virtual ~CNavRangeResultCmd();

private:
    int m_context;
    CNavCommandListener *m_listener;
    char *m_target;
    long long m_callback;
    CNavRangeBuffer<Tag> m_results;
};

template <int Tag>
CNavRangeResultCmd<Tag>::CNavRangeResultCmd()
    : m_context(0), m_listener(0), m_target(0), m_callback(0), m_results(4)
{
    m_range.clear();
}

template <int Tag>
CNavRangeResultCmd<Tag>::CNavRangeResultCmd(int context)
    : m_context(context), m_listener(0), m_target(0), m_callback(0), m_results(4)
{
    m_range.clear();
}

template <int Tag> struct CNavExecStorage {
    int *at(int index);
    void remove(int first, int last);
};

template <int Tag> class CNavValResultExec {
public:
    void execute();

private:
    char m_0[12];
    int m_id;
    int m_value;
    char m_20[16];
    CNavCommandListener *m_listener;
    char *m_target;
    int m_entry;
    int m_delta;
    CNavExecStorage<Tag> m_results;
};

template <int Tag> void CNavValResultExec<Tag>::execute()
{
    m_value = *m_results.at(0);
    m_results.remove(0, 0);
    if (m_listener)
        m_listener->onFinished(m_id);
    if (m_target && m_entry) {
        typedef void (*Callback)(char *, int);
        Callback fn = (Callback)m_entry;
        if (m_entry & 1)
            fn = *(Callback *)(*(char **)(m_target + m_delta) + m_entry - 1);
        fn(m_target + m_delta, m_value);
    }
}

template <int Tag> class CNavRefResultExec {
public:
    void execute();

private:
    char m_0[12];
    int m_id;
    int m_value;
    char m_20[16];
    CNavCommandListener *m_listener;
    char *m_target;
    int m_entry;
    int m_delta;
    CNavExecStorage<Tag> m_results;
};

template <int Tag> void CNavRefResultExec<Tag>::execute()
{
    m_value = *m_results.at(0);
    m_results.remove(0, 0);
    if (m_listener)
        m_listener->onFinished(m_id);
    if (m_target && m_entry) {
        typedef void (*Callback)(char *, int *);
        Callback fn = (Callback)m_entry;
        if (m_entry & 1)
            fn = *(Callback *)(*(char **)(m_target + m_delta) + m_entry - 1);
        fn(m_target + m_delta, &m_value);
    }
}

#endif
