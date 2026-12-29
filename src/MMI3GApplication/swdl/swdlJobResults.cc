/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c printf=0x08048fc4 */
#include "CSwdlIocTarget.h"
#include "CSwdlMostTarget.h"
#include "CHBTrace.h"

extern "C" int printf(const char *format, ...);
extern const CHBTraceInfo s_finishedTrace __asm__("d_09ce5628");
extern const CHBTraceInfo s_mostTrace __asm__("d_09ce56c4");
extern const char s_finishWorker[] __asm__("s_095caff4");
extern const char s_jobError[] __asm__("s_095cb040");
extern const char s_jobFinished[] __asm__("s_095cb084");
extern const char s_mostJobError[] __asm__("s_095cb638");
extern const char s_mostJobFinished[] __asm__("s_095cb67c");
int joinProcess(unsigned short process) __asm__("FUN_080836a4");

class CSwdlJobWorker : public CSwdlWorker {
public:
    virtual void w2();
    virtual int isRunning();
    int m_4[5];
    int m_error;
};

struct CSwdlFinishedJob {
    int m_0[5];
    CSwdlWorker *m_worker;
};

void CSwdlIocTarget::jobFinished(CSwdlFinishedJob *job)
{
    CHBTrace trace(&s_finishedTrace);
    if (job->m_worker != m_reader)
        return;
    if (static_cast<CSwdlJobWorker *>(job->m_worker)->isRunning()) {
        trace.info(s_finishWorker);
        joinProcess(m_process);
        m_process = 32767;
    }
    int error = static_cast<CSwdlJobWorker *>(m_reader)->m_error;
    if (error) {
        printf(s_jobError, error);
        updateFailed(reasonOf(static_cast<CSwdlJobWorker *>(m_reader)->m_error));
        if (m_reader) {
            delete m_reader;
            m_reader = 0;
        }
        if (m_writer) {
            delete m_writer;
            m_writer = 0;
        }
    } else {
        if (m_reader) {
            delete m_reader;
            m_reader = 0;
        }
        if (m_writer) {
            delete m_writer;
            m_writer = 0;
        }
        printf(s_jobFinished);
        startTransfer();
    }
}

class CSwdlMostTransfer {
public:
    virtual ~CSwdlMostTransfer();
    int m_4[76];
};

class CSwdlMostJob : public CSwdlMostTransfer, public CSwdlJobWorker {
public:
    virtual ~CSwdlMostJob();
};

void CSwdlMostTarget::jobFinished(CSwdlFinishedJob *job)
{
    CHBTrace trace(&s_mostTrace);
    if (job->m_worker != static_cast<CSwdlWorker *>(m_download) || m_isBusy)
        return;
    m_200 = 0;
    CSwdlMostClient::stop();
    int error = m_download->m_error;
    if (error) {
        printf(s_mostJobError, error);
        if (m_download) {
            delete m_download;
            m_download = 0;
        }
        if (m_upload) {
            delete m_upload;
            m_upload = 0;
        }
        updateFailed(132);
    } else {
        if (m_download) {
            delete m_download;
            m_download = 0;
        }
        if (m_upload) {
            delete m_upload;
            m_upload = 0;
        }
        printf(s_mostJobFinished);
        finishDownload();
    }
}
