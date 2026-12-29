#ifndef OPENMAX_H
#define OPENMAX_H

typedef unsigned long OMX_U32;

typedef union {
    unsigned char bytes[4];
    OMX_U32 nVersion;
} OMX_VERSIONTYPE;

#define OMX_IndexParamVideoInit 0x01000004
#define OMX_IndexParamPortDefinition 0x02000001

#define OMX_ErrorNone 0
#define OMX_ErrorUndefined 0x80001001
#define OMX_ErrorInvalidState 0x8000100a
#define OMX_ErrorSameState 0x80001012
#define OMX_ErrorIncorrectStateTransition 0x80001017
#define OMX_ErrorUnsupportedSetting 0x80001019
#define OMX_ErrorBadPortIndex 0x8000101b

#define OMX_BUFFERFLAG_CODECCONFIG 0x80

enum { OMX_CommandStateSet, OMX_CommandFlush };
enum { OMX_EventCmdComplete, OMX_EventError };
enum { OMX_StateInvalid, OMX_StateLoaded, OMX_StateIdle, OMX_StateExecuting, OMX_StatePause, OMX_StateWaitForResources };
enum { OMX_COLOR_FormatYUV420PackedPlanar = 20, OMX_COLOR_FormatYUV422Planar = 22 };

typedef struct {
    OMX_U32 nSize;
    OMX_VERSIONTYPE nVersion;
    unsigned char *pBuffer;
    OMX_U32 nAllocLen;
    OMX_U32 nFilledLen;
    OMX_U32 nOffset;
    void *pAppPrivate;
    void *pPlatformPrivate;
    void *pInputPortPrivate;
    void *pOutputPortPrivate;
    void *hMarkTargetComponent;
    void *pMarkData;
    OMX_U32 nTickCount;
    double nTimeStamp;
    OMX_U32 nFlags;
    OMX_U32 nOutputPortIndex;
    OMX_U32 nInputPortIndex;
} OMX_BUFFERHEADERTYPE;

typedef struct {
    OMX_U32 nSize;
    OMX_VERSIONTYPE nVersion;
    OMX_U32 nPorts;
    OMX_U32 nStartPortNumber;
} OMX_PORT_PARAM_TYPE;

typedef struct {
    char *cMIMEType;
    void *pNativeRender;
    OMX_U32 nFrameWidth;
    OMX_U32 nFrameHeight;
    long nStride;
    OMX_U32 nSliceHeight;
    OMX_U32 nBitrate;
    OMX_U32 xFramerate;
    int bFlagErrorConcealment;
    int eCompressionFormat;
    int eColorFormat;
} OMX_VIDEO_PORTDEFINITIONTYPE;

typedef struct {
    OMX_U32 nSize;
    OMX_VERSIONTYPE nVersion;
    OMX_U32 nPortIndex;
    int eDir;
    OMX_U32 nBufferCountActual;
    OMX_U32 nBufferCountMin;
    OMX_U32 nBufferSize;
    int bEnabled;
    int bPopulated;
    int eDomain;
    union {
        OMX_VIDEO_PORTDEFINITIONTYPE video;
    } format;
} OMX_PARAM_PORTDEFINITIONTYPE;

struct OMX_COMPONENTTYPE;
typedef struct OMX_COMPONENTTYPE *OMX_HANDLETYPE;

typedef struct {
    int (*EventHandler)(OMX_HANDLETYPE component, void *pAppData, int event, OMX_U32 data1, OMX_U32 data2, void *event_data);
    int (*EmptyBufferDone)(OMX_HANDLETYPE component, void *pAppData, OMX_BUFFERHEADERTYPE *buffer);
    int (*FillBufferDone)(OMX_HANDLETYPE component, void *pAppData, OMX_BUFFERHEADERTYPE *buffer);
} OMX_CALLBACKTYPE;

typedef struct OMX_COMPONENTTYPE {
    OMX_U32 nSize;
    OMX_VERSIONTYPE nVersion;
    void *pComponentPrivate;
    void *pApplicationPrivate;
    int (*GetComponentVersion)(OMX_HANDLETYPE component, char *name, OMX_VERSIONTYPE *version, OMX_VERSIONTYPE *spec, void *uuid);
    int (*SendCommand)(OMX_HANDLETYPE component, int command, OMX_U32 parameter, void *data);
    int (*GetParameter)(OMX_HANDLETYPE component, int index, void *parameter);
    int (*SetParameter)(OMX_HANDLETYPE component, int index, void *parameter);
    int (*GetConfig)(OMX_HANDLETYPE component, int index, void *config);
    int (*SetConfig)(OMX_HANDLETYPE component, int index, void *config);
    int (*GetExtensionIndex)(OMX_HANDLETYPE component, char *name, int *index);
    int (*GetState)(OMX_HANDLETYPE component, int *state);
    int (*ComponentTunnelRequest)(OMX_HANDLETYPE component, OMX_U32 port, OMX_HANDLETYPE tunneled, OMX_U32 tunneled_port, void *setup);
    int (*UseBuffer)(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE **header, OMX_U32 port, void *app_private, OMX_U32 size, unsigned char *buffer);
    int (*AllocateBuffer)(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE **header, OMX_U32 port, void *app_private, OMX_U32 size);
    int (*FreeBuffer)(OMX_HANDLETYPE component, OMX_U32 port, OMX_BUFFERHEADERTYPE *buffer);
    int (*EmptyThisBuffer)(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE *buffer);
    int (*FillThisBuffer)(OMX_HANDLETYPE component, OMX_BUFFERHEADERTYPE *buffer);
    int (*SetCallbacks)(OMX_HANDLETYPE component, OMX_CALLBACKTYPE *callbacks, void *pAppData);
    int (*ComponentDeInit)(OMX_HANDLETYPE component);
} OMX_COMPONENTTYPE;

#endif
