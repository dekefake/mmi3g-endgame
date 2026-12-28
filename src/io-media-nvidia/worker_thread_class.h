#ifndef WORKER_THREAD_CLASS_H
#define WORKER_THREAD_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "av_sync_class.h"
#include "thread_class.h"

struct INvAvSync::IReferenceClock {
    virtual ~IReferenceClock();
    virtual void TimeScaled() = 0;
};

struct INvVideo {
    struct ICallback;
    virtual void NedlCmd10() = 0;
    virtual void NedlCmd11() = 0;
    virtual void NedlCmd12() = 0;
    virtual void VideoFrame() = 0;
    virtual void VideoRender() = 0;
    virtual void VideoCapture() = 0;
    virtual void VideoDisplay() = 0;
    virtual void NedlCmd16() = 0;
    virtual void NedlCmd17() = 0;
    virtual void NedlCmd18() = 0;
    virtual void NedlCmd19() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void Virtual13() = 0;
    virtual void VideoPan() = 0;
    virtual void Line21Data() = 0;
    virtual void StepForward() = 0;
    virtual void VideoTransition() = 0;
    virtual void NedlCmd20() = 0;
    virtual void NedlCmd21() = 0;
    virtual void NedlCmd22() = 0;
    virtual void NedlCmd23() = 0;
    virtual void NedlCmd24() = 0;
    virtual void NedlCmd25() = 0;
    virtual void SetParams() = 0;
    virtual ~INvVideo();
};

struct INvRender {
    struct ICallback;
    virtual void NedlCmd1() = 0;
    virtual void NedlCmd2() = 0;
    virtual void GetInfo() = 0;
    virtual void DisplayModes() = 0;
    virtual void TvModes() = 0;
    virtual void TvConnectors() = 0;
    virtual void NedlCmd3() = 0;
    virtual void NedlCmd4() = 0;
    virtual void NedlCmd5() = 0;
    virtual void SetLut() = 0;
    virtual void DisplayBlanking() = 0;
    virtual void PanelBrightness() = 0;
    virtual void PanelBrightness12() = 0;
    virtual void SaveMode() = 0;
    virtual void CaptionEnable() = 0;
    virtual void NedlCmd6() = 0;
    virtual void NedlCmd7() = 0;
    virtual void NedlCmd8() = 0;
    virtual void NedlCmd9() = 0;
    virtual void VideoGamma() = 0;
    virtual void VideoLuts() = 0;
    virtual void DeinterlaceMode() = 0;
    virtual void VideoSharpness() = 0;
    virtual void ColorTemp() = 0;
    virtual void CursorImage() = 0;
    virtual void CursorVisible() = 0;
    virtual void CursorVisible2() = 0;
    virtual void BitmapCreate() = 0;
    virtual void BitmapDestroy() = 0;
    virtual void BitmapDraw() = 0;
    virtual void ScreenCreate() = 0;
    virtual void ScreenDestroy() = 0;
    virtual void ScreenDisplay() = 0;
    virtual void ScreenFlip() = 0;
    virtual void ScreenClear() = 0;
    virtual void ScreenBlend() = 0;
    virtual void RegionClear() = 0;
    virtual void RegionDraw() = 0;
    virtual void BitmapBlt() = 0;
    virtual void ScreenBlt() = 0;
    virtual void RegionFill() = 0;
    virtual void RegionRead() = 0;
    virtual void VideoBlt() = 0;
    virtual void DisplayFlip() = 0;
    virtual ~INvRender();
};

struct INvLayerControl {
    struct INvBufferControl;
    virtual void NedlCmd26() = 0;
    virtual void NedlCmd27() = 0;
    virtual void NedlCmd28() = 0;
    virtual void NedlCmd29() = 0;
    virtual void NedlCmd30() = 0;
    virtual void NedlCmd31() = 0;
    virtual ~INvLayerControl();
};

struct INvVipCaptureControl {
    virtual void NedlCmd32() = 0;
    virtual void NedlCmd33() = 0;
    virtual void NedlCmd34() = 0;
    virtual void NedlCmd35() = 0;
    virtual void NedlCmd37() = 0;
    virtual void NedlCmd38() = 0;
    virtual void NedlCmd39() = 0;
    virtual ~INvVipCaptureControl();
    int data[18];
};

struct INvDvdMenuNotifier {
    struct INvDvdMenuNotifierCallback;
    virtual void Virtual0() = 0;
    virtual void Virtual1() = 0;
    virtual ~INvDvdMenuNotifier();
};

template <> struct CNvWorkerThread<NvVipCaptureTask, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
};

template <> struct CNvWorkerThread<NvRenderTask, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
    int data[12];
};

#endif
