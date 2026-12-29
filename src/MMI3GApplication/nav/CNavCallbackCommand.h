#ifndef CNAVCALLBACKCOMMAND_H
#define CNAVCALLBACKCOMMAND_H

#pragma interface
#include "CNavCommand.h"

template <class Target, class Callback, int Size> class CNavCallbackCommand : public CNavCommand {
protected:
    void setCallback(Target *target, Callback callback, int isPending, int reserved)
    {
        m_target = target;
        m_isCallbackPending = isPending;
        m_callback = callback;
        m_reserved = reserved;
    }

    int m_16[Size];
    int m_isCallbackPending;
    Target *m_target;
    Callback m_callback;
};

#endif
