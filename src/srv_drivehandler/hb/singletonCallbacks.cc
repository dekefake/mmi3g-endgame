
void closeDispatch(void *dispatch) __asm__("dispatch_unblock");

class CDeviceDispatcher {
public:
    void close() __asm__("FUN_08070e84");

private:
    int m_dispatcher[57];
    void *m_dispatch;
};

void CDeviceDispatcher::close()
{
    closeDispatch(m_dispatch);
}
