/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNavEventHandlerI12CNavTarget01E12processEventEPK9CNavEvent=0x08dc1dcc _ZN16CNavEventHandlerI12CNavTarget02E12processEventEPK9CNavEvent=0x08dc4944 _ZN16CNavEventHandlerI12CNavTarget03E12processEventEPK9CNavEvent=0x08dc8d5c _ZN16CNavEventHandlerI12CNavTarget04E12processEventEPK9CNavEvent=0x08dc8d98 */
#pragma interface

struct CNavEvent {
    int m_0[7];
    int m_id;
};

template <class T> class CNavEventHandler {
public:
    typedef void (T::*Callback)();

    virtual ~CNavEventHandler();
    virtual void processEvent(const CNavEvent *event);

private:
    int m_4[3];
    T *m_target;
    Callback m_callback;
    int m_id;
};

template <class T> void CNavEventHandler<T>::processEvent(const CNavEvent *event)
{
    if (m_id == event->m_id && m_callback)
        (m_target->*m_callback)();
}

class CNavTarget01;
class CNavTarget02;
class CNavTarget03;
class CNavTarget04;

template void CNavEventHandler<CNavTarget01>::processEvent(const CNavEvent *);
template void CNavEventHandler<CNavTarget02>::processEvent(const CNavEvent *);
template void CNavEventHandler<CNavTarget03>::processEvent(const CNavEvent *);
template void CNavEventHandler<CNavTarget04>::processEvent(const CNavEvent *);
