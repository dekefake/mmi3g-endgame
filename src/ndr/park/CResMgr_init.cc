int CResMgr::init()
{
    mDpp = dispatch_create();
    int ret = -1;
    if (mDpp == 0)
        return ret;
    resmgr_attr_t rattr;
    CDevice *d = 0;
    memset(&rattr, 0, sizeof(rattr));
    rattr.nparts_max = 1;
    rattr.msg_max_size = 0x3ff8;
    iofunc_func_init(_RESMGR_CONNECT_NFUNCS, &mConnect, _RESMGR_IO_NFUNCS, &mIo);
    mConnect.open = (int (*)(resmgr_context_t *, io_open_t *, RESMGR_HANDLE_T *, void *))ioOpen;
    mIo.read = (int (*)(resmgr_context_t *, io_read_t *, RESMGR_OCB_T *))ioRead;
    mIo.write = (int (*)(resmgr_context_t *, io_write_t *, RESMGR_OCB_T *))ioWrite;
    mIo.notify = (int (*)(resmgr_context_t *, io_notify_t *, RESMGR_OCB_T *))ioNotify;
    mIo.devctl = (int (*)(resmgr_context_t *, io_devctl_t *, RESMGR_OCB_T *))ioDevctl;
    mIo.close_ocb = (int (*)(resmgr_context_t *, void *, RESMGR_OCB_T *))ioCloseOcb;
    mIo.unblock = (int (*)(resmgr_context_t *, io_pulse_t *, RESMGR_OCB_T *))ioUnblock;
    mIo.stat = (int (*)(resmgr_context_t *, io_stat_t *, RESMGR_OCB_T *))ioStat;
    for (unsigned i = 0; i < (unsigned)mMaxDevices; i++) {
        d = new CDevice(devNames[i], devSizes[i]);
        if (d == 0) {
            CTrace::instance();
            CTrace::point(0x578, 15);
            CTrace::log(2, "CResMgr: could not allocate memory for CDeviceAttribute");
            return -1;
        }
        mDevices.add(0, (CIOSObject *)d);
        iofunc_attr_init(&d->attr, S_IFNAM | 0666, 0, 0);
        d->attr.mount = &resmgrMount;
        d->mClients = 0;
        d->attr.nbytes = 0U;
        d->mOcbs = new CArray(4, 10);
        IOFUNC_NOTIFY_INIT(d->m88);
        d->mResId = resmgr_attach(mDpp, &rattr, devPaths[i], _FTYPE_ANY, 0, &mConnect, &mIo, &d->attr);
        if (__builtin_expect(d->mResId == -1, 0))
            return -2;
        d->mPulseCode = pulse_attach(mDpp, MSG_FLAG_ALLOC_PULSE, 0, handleReceivePulse, d);
        d->m116 = pulse_attach(mDpp, MSG_FLAG_ALLOC_PULSE, 0, onPulse, d);
    }
    const char *cf = resmgrConfig;
    if (cf != 0)
        parseConfig(mDpp, cf);
    mPulseCoid = message_connect(mDpp, MSG_FLAG_SIDE_CHANNEL);
    mEvent.sigev_code = pulse_attach(mDpp, MSG_FLAG_ALLOC_PULSE, 0, timerTick, &mDevices);
    if (mEvent.sigev_code == -1) {
        debugErr("CResMgr::init() Unable to attach timer pulse.\n");
        return 1;
    }
    mEvent.sigev_notify = SIGEV_PULSE;
    mEvent.sigev_coid = mPulseCoid;
    mEvent.sigev_value.sival_int = 0;
    mEvent.sigev_priority = -1;
    int t = TimerCreate(CLOCK_MONOTONIC, &mEvent);
    if (t == -1) {
        debugErr("CResMgr::init() Unable to attach channel and connection.\n");
        return 1;
    }
    struct _itimer it;
    it.nsec = 1000000000;
    it.interval_nsec = 1000000000;
    TimerSettime(t, 0, &it, 0);
    return 1;

}
