/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21CHBErrorHandlerThreadC1EPK17CHBThreadRegistryii=0x0806bee4 _ZN21CHBErrorHandlerThreadD1Ev=0x0806b9dc _ZN14CHBTraceThreadC1EiPK14CHBTraceConfigi=0x0806cf1c _ZN14CHBTraceThreadD1Ev=0x0806cfac _ZN9CHBThreadC1Eiiiii=0x0807591c _ZN9CHBThreadD1Ev=0x080759cc */

class CHBThreadRunner;

template <class T> class CHBList;
class CHBThreadRegistry;
struct CHBTraceConfig;

class CHBErrorHandlerThread {
public:
    CHBErrorHandlerThread(const CHBThreadRegistry *registry, int list, int size);
    ~CHBErrorHandlerThread();

private:
    int m_data[5];
};

class CHBTraceThread {
public:
    CHBTraceThread(int channel, const CHBTraceConfig *config, int size);
    ~CHBTraceThread();

private:
    int m_data[22];
};

class CHBThread {
public:
    CHBThread(int a, int b, int c, int d, int e);
    ~CHBThread();

private:
    int m_data[20];
};

class CHBWorkerThread {
public:
    void run(void *runnable) __asm__("FUN_08083618");
};

class CHBErrorHandlerStart {
public:
    void callback(CHBWorkerThread *thread) __asm__("FUN_08069e4c");

private:
    const CHBThreadRegistry *m_registry;
    int m_list;
    const int &m_size;
};

class CHBTraceThreadStart {
public:
    void callback(CHBWorkerThread *thread) __asm__("FUN_08069e90");

private:
    int m_channel;
    const CHBTraceConfig *m_config;
    int m_size;
};

class CHBThreadStart {
public:
    void callback(CHBWorkerThread *thread) __asm__("FUN_08069ed0");

private:
    int m_0;
    const int &m_4;
    const int &m_8;
    int m_12;
    int m_16;
};

void CHBErrorHandlerStart::callback(CHBWorkerThread *thread)
{
    CHBErrorHandlerThread runnable(m_registry, m_list, m_size);
    thread->run(&runnable);
}

void CHBTraceThreadStart::callback(CHBWorkerThread *thread)
{
    CHBTraceThread runnable(m_channel, m_config, m_size);
    thread->run(&runnable);
}

void CHBThreadStart::callback(CHBWorkerThread *thread)
{
    CHBThread runnable(m_0, m_4, m_8, m_12, m_16);
    thread->run(&runnable);
}
