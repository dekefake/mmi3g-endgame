#ifndef CLASS_SCOPES_H
#define CLASS_SCOPES_H

struct NvVipCaptureTask;
struct NvRenderTask;
struct NvVideoIpcPacket;
struct NvDspHealthMonitorTask;
struct NvSpyRequestListenerPacket;
struct NvSpyCommandPacket;
struct NvNetFileCacheCmdBlock;

template <class A, unsigned B> struct CNvWorkerThread;
template <class A, unsigned B> struct CNvQueue;

struct NvmDvd {
    struct IDvdNav;
    struct IEvent;
    struct IUop;
};

#endif
