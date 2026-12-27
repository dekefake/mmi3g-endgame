int CSemaphore::wait(int id)
{
    errno = 0;
    if (sem_trywait(&mSem) == 0)
        return 0;
    switch (errno) {
    case EINTR:
        debugInfo("CSemaphore::sem_trywait interrupted for id=0x%08x on thread=%ld\n", id, pthread_self());
        break;
    case EINVAL:
        debugWarn("CSemaphore::sem_trywait invalid semaphore for id=0x%08x on thread=%ld\n", id, pthread_self());
        return -1;
    case ENOTSUP:
        debugWarn("CSemaphore::sem_trywait not supported for id=0x%08x on thread=%ld\n", id, pthread_self());
        return -1;
    case EDEADLK:
        debugWarn("CSemaphore::sem_trywait for id=0x%08x would cause a deadlock on thread=%ld\n", id, pthread_self());
        return -1;
    case EAGAIN:
        debugInfo("CSemaphore::sem_trywait semaphore already locked for id=0x%08x on thread=%ld\n", id, pthread_self());
        break;
    }
    int r;
    do {
        unsigned long long ns = 5000000000ULL;
        int e;
        do
            e = TimerTimeout(CLOCK_MONOTONIC, _NTO_TIMEOUT_SEM, 0, &ns, 0);
        while (e == -1 && errno == EINTR);
        do
            r = sem_wait(&mSem);
        while (r == -1 && errno == EINTR);
        if (r == -1 && errno == ETIMEDOUT) {
            debugErr("CSemaphore::sem_wait() interrupted for a sign of life for id=0x%08x in thread=%ld after %ld s\n",
                     id, pthread_self(), 5);
        }
    } while (r == -1 && errno == ETIMEDOUT);
    if (r == -1) {
        debugWarn("CSemaphore::sem_wait for id=0x%08x with error (%s) on thread=%ld\n", id, strerror(errno),
                  pthread_self());
        return -1;
    }
    return 0;
}
