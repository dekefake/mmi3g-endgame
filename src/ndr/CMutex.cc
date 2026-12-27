/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin */
/* asmtree-syms: _ZTV6CMutex=0x08096094 _ZN6CMutexC1EPKc=0x08081f10 _ZN6CMutexC1Ei=0x08081f74 _ZN6CMutexD1Ev=0x08081ffc _ZN6CMutexD0Ev=0x08082050 */
#include <sys/neutrino.h>
#include <errno.h>
#include <pthread.h>
#include <string.h>
#include <time.h>
#include "CIOSObject.h"
#include "CTrace.h"

void sleepMs(unsigned ms) __asm__("FUN_080822f8");

CMutex::CMutex(const char *name)
    : mName(name)
{
    init();
    mOwner = 0;
    int r = pthread_mutex_init((pthread_mutex_t *)mMutex, 0);
    if (r != 0)
        debugErr("CMutex::pthread_mutex_init(), %s error (%s)\n", mName, strerror(r));
}

CMutex::CMutex(int type)
{
    pthread_mutexattr_t a;
    init();
    mOwner = 0;
    pthread_mutexattr_init(&a);
    pthread_mutexattr_settype(&a, type);
    int r = pthread_mutex_init((pthread_mutex_t *)mMutex, &a);
    if (r != 0)
        debugErr("CMutex::pthread_mutex_init(), %s error (%s)\n", mName, strerror(r));
}

CMutex::~CMutex()
{
    int r = pthread_mutex_destroy((pthread_mutex_t *)mMutex);
    if (r != 0)
        debugErr("CMutex::pthread_mutex_destroy(), %s error (%s)\n", mName, strerror(r));
}

int CMutex::timedLock(void *m, int id, int thread)
{
    int r;
    unsigned long long ns;
    unsigned timeout = 200;
    do {
        while (1) {
            ns = timeout * 1000000;
            TimerTimeout_r(CLOCK_MONOTONIC, _NTO_TIMEOUT_MUTEX, 0, &ns, 0);
            r = pthread_mutex_lock((pthread_mutex_t *)m);
            if (r != EAGAIN)
                break;
            sleepMs(1);
        }
        if (r != ETIMEDOUT)
            break;
        debugErr("CMutex::pthread_mutex_lock(), %s timeout error for id=0x%08x in thread=%ld locked by %ld\n", mName, id,
                 thread, mOwner);
    } while (1);
    TimerTimeout_r(CLOCK_MONOTONIC, 0, 0, 0, 0);
    return r;
}

void CMutex::lock(int id)
{
    int r = pthread_mutex_trylock((pthread_mutex_t *)mMutex);
    switch (r) {
    case 0:
        mOwner = pthread_self();
        break;
    case EBUSY:
        if (mOwner == pthread_self()) {
            debugCrit("CMutex::lock(), %s error: id=0x%08x tries to relock a mutex from thread=%ld\n",
                      mName, id, mOwner);
            break;
        }
    case EAGAIN: {
        int self = pthread_self();
        if (timedLock(mMutex, id, self) == 0)
            mOwner = self;
        else
            debugErr("CMutex::pthread_mutex_lock(), %s error=%s for id=0x%08x in thread=%ld locked by %ld\n",
                     strerror(r), mName, id, self, mOwner);
        break;
    }
    default:
        debugCrit("CMutex::trylock(), %s error: result=%ld for id=0x%08x by thread=%ld\n",
                  mName, r, id, mOwner);
        break;
    }
}

void CMutex::unlock()
{
    int r = pthread_mutex_unlock((pthread_mutex_t *)mMutex);
    if (r != 0)
        debugErr("CMutex::pthread_mutex_unlock(), %s error (%s)\n", mName, strerror(r));
    mOwner = 0;
}
