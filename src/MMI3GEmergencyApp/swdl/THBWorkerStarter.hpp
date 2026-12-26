#ifndef THBWORKERSTARTER_HPP
#define THBWORKERSTARTER_HPP

#include "framework/core/oswrapper/CHBThread.hpp"

template <class W, class P>
class THBWorkerStarter
{
private:
    P const& mParam;

    THBWorkerStarter(P const& param)
        : mParam(param)
    {
    }
    static void run(void* pArgument, CHBThread* pThread);

public:
    static HBOSTypes::ThreadContextID start(P const& param, char const* pThreadName);
};

template <class W, class P>
HBOSTypes::ThreadContextID THBWorkerStarter<W, P>::start(P const& param, char const* pThreadName)
{
    THBWorkerStarter<W, P> starter(param);
    return CHBThread::start(run, &starter, pThreadName);
}

template <class W, class P>
void THBWorkerStarter<W, P>::run(void* pArgument, CHBThread* pThread)
{
    W worker(static_cast<THBWorkerStarter<W, P>*>(pArgument)->mParam);
    pThread->run(worker);
}

#endif
