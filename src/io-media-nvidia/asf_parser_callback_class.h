#ifndef ASF_PARSER_CALLBACK_CLASS_H
#define ASF_PARSER_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNvAsfParser {
    struct ICallback;
};

struct CNvAsfParser::ICallback {
    virtual ~ICallback();
    virtual void GRead() = 0;
    virtual void GSeek() __asm__("FUN_081204c0");
    virtual void SinkSlot4() __asm__("FUN_081204e0");
    virtual void SetInfo() __asm__("FUN_08120500");
    virtual void SinkSlot6() __asm__("FUN_08120520");
    virtual void SinkSlot7() __asm__("FUN_08120540");
    virtual void SinkSlot8() __asm__("FUN_08120560");
    virtual void SinkSlot9() __asm__("FUN_08120580");
    virtual void SinkSlot10() __asm__("FUN_081205a0");
    virtual void SinkSlot11() __asm__("FUN_081205c0");
    virtual void SinkSlot12() __asm__("FUN_081205e0");
    virtual void SinkSlot13() __asm__("FUN_08120600");
    virtual void SinkSlot14() __asm__("FUN_08120620");
    virtual void SinkSlot15() __asm__("FUN_08120640");
    virtual void SinkSlot16() __asm__("FUN_08120660");
    virtual void SinkSlot17() __asm__("FUN_08120680");
    virtual void SinkSlot18() __asm__("FUN_081206a0");
    virtual void SinkSlot19() __asm__("FUN_081206c0");
    virtual void SinkSlot20() __asm__("FUN_081206e0");
    virtual void SinkSlot21() __asm__("FUN_08120700");
    virtual void SinkSlot22() __asm__("FUN_08120720");
    virtual void SinkSlot23() __asm__("FUN_08120740");
    virtual void SinkSlot24() __asm__("FUN_08120760");
    virtual void SinkSlot25() __asm__("FUN_08120780");
    virtual void SinkSlot26() __asm__("FUN_081207a0");
    virtual void SinkSlot27() __asm__("FUN_081207c0");
    virtual void SinkSlot28() __asm__("FUN_081207e0");
    virtual void SinkSlot29() __asm__("FUN_08120800");
    virtual void SinkSlot30() __asm__("FUN_08120820");
    virtual void SinkSlot31() __asm__("FUN_08120840");
    virtual void SinkSlot32() __asm__("FUN_08120860");
    virtual void SinkSlot33() __asm__("FUN_08120880");
    virtual void SinkSlot34() __asm__("FUN_081208a0");
    virtual void SrcDone() __asm__("FUN_081208c0");
    virtual void SinkSlot36() __asm__("FUN_081208e0");
    virtual void SinkSlot37() __asm__("FUN_08120900");
    virtual void SrcPacket() __asm__("FUN_08120920");
    virtual void SetIndex() __asm__("FUN_08120940");
    virtual void BuildIndex() __asm__("FUN_08120960");
    virtual void SinkSlot41() __asm__("FUN_08120980");
    virtual void SinkSlot42() __asm__("FUN_081209a0");
    virtual void SinkSlot43() __asm__("FUN_081209c0");
};

#endif
