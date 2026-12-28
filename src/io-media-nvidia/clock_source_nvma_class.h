#ifndef CLOCK_SOURCE_NVMA_CLASS_H
#define CLOCK_SOURCE_NVMA_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class.h"

struct CNvClockSourceNVMA : INvAvSync::IReferenceClock {
    virtual ~CNvClockSourceNVMA();
    virtual void TimeScaled() __asm__("FUN_080a0920");
};

struct CNvVipCaptureManager : CNvWorkerThread<NvVipCaptureTask, 32u> {
    virtual ~CNvVipCaptureManager();
    virtual void SrcProcess() __asm__("FUN_0809f660");
};

struct CNvRenderNVMA : INvVideo, INvRender, INvLayerControl, INvVipCaptureControl, CNvWorkerThread<NvRenderTask, 32u>, INvDvdMenuNotifier {
    virtual void NedlCmd10() __asm__("FUN_08099ec0");
    virtual void NedlCmd11() __asm__("FUN_08099f00");
    virtual void NedlCmd12() __asm__("FUN_08099f40");
    virtual void VideoFrame() __asm__("FUN_08099fa0");
    virtual void VideoRender() __asm__("FUN_0809a040");
    virtual void VideoCapture() __asm__("FUN_0809a0e0");
    virtual void VideoDisplay() __asm__("FUN_0809a180");
    virtual void NedlCmd16() __asm__("FUN_0809a220");
    virtual void NedlCmd17() __asm__("FUN_0809a260");
    virtual void NedlCmd18() __asm__("FUN_0809a2a0");
    virtual void NedlCmd19() __asm__("FUN_0809a2e0");
    virtual void Virtual11() __asm__("FUN_0809a320");
    virtual void Virtual12() __asm__("FUN_0809a340");
    virtual void Virtual13() __asm__("FUN_0809a360");
    virtual void VideoPan() __asm__("FUN_0809a380");
    virtual void Line21Data() __asm__("FUN_0809a420");
    virtual void StepForward() __asm__("FUN_0809a4c0");
    virtual void VideoTransition() __asm__("FUN_0809a560");
    virtual void NedlCmd20() __asm__("FUN_0809a600");
    virtual void NedlCmd21() __asm__("FUN_0809a640");
    virtual void NedlCmd22() __asm__("FUN_0809a6a0");
    virtual void NedlCmd23() __asm__("FUN_0809a760");
    virtual void NedlCmd24() __asm__("FUN_0809a7a0");
    virtual void NedlCmd25() __asm__("FUN_0809a7e0");
    virtual void SetParams() __asm__("FUN_0809a700");
    virtual ~CNvRenderNVMA();
    virtual void NedlCmd1() __asm__("FUN_080986a0");
    virtual void NedlCmd2() __asm__("FUN_080986e0");
    virtual void GetInfo() __asm__("FUN_08098720");
    virtual void DisplayModes() __asm__("FUN_080987c0");
    virtual void TvModes() __asm__("FUN_08098860");
    virtual void TvConnectors() __asm__("FUN_08098900");
    virtual void NedlCmd3() __asm__("FUN_080989a0");
    virtual void NedlCmd4() __asm__("FUN_080989e0");
    virtual void NedlCmd5() __asm__("FUN_08098a20");
    virtual void SetLut() __asm__("FUN_08098a60");
    virtual void DisplayBlanking() __asm__("FUN_08098b00");
    virtual void PanelBrightness() __asm__("FUN_08098ba0");
    virtual void PanelBrightness12() __asm__("FUN_08098c40");
    virtual void SaveMode() __asm__("FUN_08098ce0");
    virtual void CaptionEnable() __asm__("FUN_08098d80");
    virtual void NedlCmd6() __asm__("FUN_08098e20");
    virtual void NedlCmd7() __asm__("FUN_08098e60");
    virtual void NedlCmd8() __asm__("FUN_08098ea0");
    virtual void NedlCmd9() __asm__("FUN_08098ee0");
    virtual void VideoGamma() __asm__("FUN_08098f20");
    virtual void VideoLuts() __asm__("FUN_08098fc0");
    virtual void DeinterlaceMode() __asm__("FUN_08099060");
    virtual void VideoSharpness() __asm__("FUN_08099100");
    virtual void ColorTemp() __asm__("FUN_080991a0");
    virtual void CursorImage() __asm__("FUN_08099240");
    virtual void CursorVisible() __asm__("FUN_080992e0");
    virtual void CursorVisible2() __asm__("FUN_08099380");
    virtual void BitmapCreate() __asm__("FUN_08099420");
    virtual void BitmapDestroy() __asm__("FUN_080994c0");
    virtual void BitmapDraw() __asm__("FUN_08099560");
    virtual void ScreenCreate() __asm__("FUN_08099600");
    virtual void ScreenDestroy() __asm__("FUN_080996a0");
    virtual void ScreenDisplay() __asm__("FUN_08099740");
    virtual void ScreenFlip() __asm__("FUN_080997e0");
    virtual void ScreenClear() __asm__("FUN_08099880");
    virtual void ScreenBlend() __asm__("FUN_08099920");
    virtual void RegionClear() __asm__("FUN_080999c0");
    virtual void RegionDraw() __asm__("FUN_08099a60");
    virtual void BitmapBlt() __asm__("FUN_08099b00");
    virtual void ScreenBlt() __asm__("FUN_08099ba0");
    virtual void RegionFill() __asm__("FUN_08099c40");
    virtual void RegionRead() __asm__("FUN_08099ce0");
    virtual void VideoBlt() __asm__("FUN_08099d80");
    virtual void DisplayFlip() __asm__("FUN_08099e20");
    virtual void NedlCmd26() __asm__("FUN_0809a820");
    virtual void NedlCmd27() __asm__("FUN_0809a860");
    virtual void NedlCmd28() __asm__("FUN_0809a8a0");
    virtual void NedlCmd29() __asm__("FUN_0809a8e0");
    virtual void NedlCmd30() __asm__("FUN_0809a920");
    virtual void NedlCmd31() __asm__("FUN_0809a960");
    virtual void NedlCmd32() __asm__("FUN_0809a9a0");
    virtual void NedlCmd33() __asm__("FUN_0809a9e0");
    virtual void NedlCmd34() __asm__("FUN_0809aa20");
    virtual void NedlCmd35() __asm__("FUN_0809aa60");
    virtual void NedlCmd37() __asm__("FUN_0809aae0");
    virtual void NedlCmd38() __asm__("FUN_0809ab20");
    virtual void NedlCmd39() __asm__("FUN_0809ab60");
    virtual void Virtual0() __asm__("FUN_080a0ce0");
    virtual void Virtual1() __asm__("FUN_080a0d00");
    virtual void SrcProcess() __asm__("FUN_080983e0");
};

#endif
