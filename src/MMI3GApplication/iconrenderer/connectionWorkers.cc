/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21CIconConnectionWorkerC1Ei=0x08c76a38 _ZN21CIconConnectionWorkerD1Ev=0x08c76a6c _ZN21CCOMConnectionWorker2C1Ei=0x08c7784c _ZN21CCOMConnectionWorker2D1Ev=0x08c77890 */

class CHBWorkerThread;

class CHBWorkerRunner {
public:
    void run(CHBWorkerThread *worker) __asm__("FUN_08083618");
};

class CIconConnectionWorker {
public:
    CIconConnectionWorker(int connection);
    ~CIconConnectionWorker();

private:
    int m_data[4];
};

class CCOMConnectionWorker2 {
public:
    CCOMConnectionWorker2(int connection);
    ~CCOMConnectionWorker2();

private:
    int m_data[12];
};

class CIconConnection {
public:
    void run(CHBWorkerRunner *runner) __asm__("FUN_08c76968");

private:
    int m_connection;
};

class CCOMConnection {
public:
    void run(CHBWorkerRunner *runner) __asm__("FUN_08c77d74");

private:
    int m_connection;
};

void CIconConnection::run(CHBWorkerRunner *runner)
{
    CIconConnectionWorker worker(m_connection);
    runner->run((CHBWorkerThread *)&worker);
}

void CCOMConnection::run(CHBWorkerRunner *runner)
{
    CCOMConnectionWorker2 worker(m_connection);
    runner->run((CHBWorkerThread *)&worker);
}
