enum NvTraceLevel { NvTraceLevel_0 };

struct CNvAutoMutex {
    int d[2];
    CNvAutoMutex(void *m);
    ~CNvAutoMutex();
};

struct CNvTrace {
    int x0;
    void (*x4)(char *, int);
    int level;
    int size;
    char *buf;
    void Trace(NvTraceLevel l, const char *fmt, __builtin_va_list ap);
};

inline void CNvTrace::Trace(NvTraceLevel l, const char *fmt, __builtin_va_list ap)
{
    if (fmt && l <= level) {
        CNvAutoMutex lock(this);
        if (x4)
            x4(buf, 0);
    }
}

template <int N> void nv_trace_lsda_ref(CNvTrace *t, NvTraceLevel l, const char *fmt, __builtin_va_list ap)
{
    void (CNvTrace::*p)(NvTraceLevel, const char *, __builtin_va_list) = &CNvTrace::Trace;
    (t->*p)(l, fmt, ap);
}

template void nv_trace_lsda_ref<0>(CNvTrace *, NvTraceLevel, const char *, __builtin_va_list);
