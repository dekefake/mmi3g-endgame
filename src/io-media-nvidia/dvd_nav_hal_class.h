#ifndef DVD_NAV_HAL_CLASS_H
#define DVD_NAV_HAL_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_sub_picture_callback_class.h"
#include "h264dec_callbacks_class.h"
#include "demux_callback_class.h"

struct CDvdNavHal : INvDvdNavHal, private CDisc::ICallback, private INvAvSync::IEventPtm, private CMediaVideo::ICallback, private CMediaAudio::ICallback, private CMediaSubPicture::ICallback {
    virtual ~CDvdNavHal();
    virtual void Virtual2() __asm__("FUN_081878e0");
    virtual void Virtual3() __asm__("FUN_08187c40");
    virtual void Virtual4() __asm__("FUN_08187e00");
    virtual void Virtual5() __asm__("FUN_08187f40");
    virtual void Virtual6() __asm__("FUN_08188140");
    virtual void FoReady() __asm__("FUN_0818b660");
    virtual void Virtual8() __asm__("FUN_08188160");
    virtual void Virtual9() __asm__("FUN_081884e0");
    virtual void Virtual10() __asm__("FUN_08188720");
    virtual void Virtual11() __asm__("FUN_08188960");
    virtual void Virtual12() __asm__("FUN_08188980");
    virtual void Virtual13() __asm__("FUN_08188ba0");
    virtual void Virtual14() __asm__("FUN_08188fe0");
    virtual void Virtual15() __asm__("FUN_08189280");
    virtual void Virtual16() __asm__("FUN_081893c0");
    virtual void Virtual17() __asm__("FUN_081895c0");
    virtual void Virtual18() __asm__("FUN_08189700");
    virtual void Virtual19() __asm__("FUN_08189980");
    virtual void Virtual20() __asm__("FUN_08189aa0");
    virtual void Virtual21() __asm__("FUN_08189ca0");
    virtual void OwnerCall9() __asm__("FUN_0818b060");
    virtual void OwnerCall10() __asm__("FUN_0818b080");
    virtual void Virtual24() __asm__("FUN_08189e20");
    virtual void Virtual25() __asm__("FUN_0818b8a0");
    virtual void Virtual26() __asm__("FUN_0818a000");
    virtual void Virtual27() __asm__("FUN_0818a260");
    virtual void Virtual28() __asm__("FUN_0818a3e0");
    virtual void Virtual29() __asm__("FUN_0818a500");
    virtual void Virtual30() __asm__("FUN_0818a620");
    virtual void PutTimed() __asm__("FUN_0818a7c0");
    virtual void PutB() __asm__("FUN_0818a9e0");
    virtual void PutC() __asm__("FUN_0818abc0");
    virtual void Virtual34() __asm__("FUN_0818adc0");
    virtual void Virtual35() __asm__("FUN_0818af20");
    virtual void Virtual36() __asm__("FUN_0818b0a0");
    virtual void Virtual37() __asm__("FUN_0818b240");
    virtual void Virtual38() __asm__("FUN_0818b360");
    virtual void Virtual39() __asm__("FUN_0818b380");
    virtual void Virtual40() __asm__("FUN_0818b4c0");
    virtual void Virtual41() __asm__("FUN_0818b6a0");
    virtual void OwnerCall16() __asm__("FUN_08187de0");
    virtual void Put() __asm__("FUN_0818b820");
    virtual void VqStop() __asm__("FUN_0818b8c0");
    virtual void VqFlush() __asm__("FUN_0818b8e0");
    virtual void VqPause() __asm__("FUN_0818b900");
    virtual void VqNop() __asm__("FUN_0818b920");
    virtual void Virtual248() __asm__("FUN_0818b940");
    virtual void NvcapTime() __asm__("FUN_0818b980");
    virtual void NvcapF3() __asm__("FUN_0818b9a0");
    virtual void NvcapFlush() __asm__("FUN_0818b9c0");
    virtual void Virtual252() __asm__("FUN_0818b9e0");
    virtual void Virtual353() __asm__("FUN_0818ba00");
    virtual void Virtual454() __asm__("FUN_0818ba20");
    virtual void Virtual555() __asm__("FUN_0818ba40");
    virtual void Virtual256() __asm__("FUN_0818ba60");
    virtual void Virtual357() __asm__("FUN_0818ba80");
    virtual void Virtual458() __asm__("FUN_0818baa0");
};

#endif
