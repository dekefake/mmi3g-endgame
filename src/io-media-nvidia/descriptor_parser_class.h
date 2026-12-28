#ifndef DESCRIPTOR_PARSER_CLASS_H
#define DESCRIPTOR_PARSER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "section_filter_listener_class.h"

struct CNvTransportSectionFilter {
    virtual ~CNvTransportSectionFilter();
    virtual void Virtual2() __asm__("FUN_081c0260");
};

struct CNvTransportParser : INvSectionFilterListener, INvTransportParser {
    virtual void Virtual0() __asm__("FUN_081ac700");
    virtual ~CNvTransportParser();
    virtual void Virtual03() __asm__("FUN_081a84a0");
    virtual void Start() __asm__("FUN_081a84c0");
    virtual void SetProgram() __asm__("FUN_081a8040");
    virtual void Input() __asm__("FUN_081abf80");
    virtual void Virtual5() __asm__("FUN_081ac6e0");
    virtual void Virtual6() __asm__("FUN_081ac6c0");
    virtual void Flush() __asm__("FUN_081abf60");
    virtual void Virtual2() __asm__("FUN_081a8420");
    virtual void Release() __asm__("FUN_081a8460");
    virtual void Virtual9() __asm__("FUN_081ac6a0");
};

struct CNvDescriptorParser : INvDescriptorParser {
    virtual void Parse() __asm__("FUN_081b0f80");
    virtual void Virtual1() __asm__("FUN_081b4aa0");
    virtual void Virtual2() __asm__("FUN_081b3220");
    virtual void Virtual3() __asm__("FUN_081b35c0");
    virtual void Virtual4() __asm__("FUN_081b5ba0");
    virtual void Virtual5() __asm__("FUN_081b7fe0");
    virtual void Virtual6() __asm__("FUN_081b8480");
    virtual void Virtual7() __asm__("FUN_081b1020");
    virtual void Virtual8() __asm__("FUN_081b1240");
    virtual void Virtual9() __asm__("FUN_081b1420");
    virtual void Virtual10() __asm__("FUN_081b1620");
    virtual void Virtual11() __asm__("FUN_081b1940");
    virtual void Virtual12() __asm__("FUN_081b1a00");
    virtual void Virtual13() __asm__("FUN_081b1bc0");
    virtual void Virtual14() __asm__("FUN_081b1d80");
    virtual void Virtual15() __asm__("FUN_081b20a0");
    virtual void Virtual16() __asm__("FUN_081b23e0");
    virtual void Virtual17() __asm__("FUN_081b25a0");
    virtual void Virtual18() __asm__("FUN_081b2780");
    virtual void Virtual19() __asm__("FUN_081b2aa0");
    virtual void Virtual20() __asm__("FUN_081b2c40");
    virtual void Virtual21() __asm__("FUN_081b2de0");
    virtual void Virtual22() __asm__("FUN_081b2fa0");
    virtual void Virtual23() __asm__("FUN_081b3060");
    virtual void Virtual24() __asm__("FUN_081b3d20");
    virtual void Virtual25() __asm__("FUN_081b4360");
    virtual void Virtual26() __asm__("FUN_081b4700");
    virtual void Virtual27() __asm__("FUN_081b52a0");
    virtual void Virtual28() __asm__("FUN_081b63c0");
    virtual void Virtual29() __asm__("FUN_081bc4a0");
    virtual void Virtual30() __asm__("FUN_081b3920");
    virtual void Virtual31() __asm__("FUN_081b3b20");
    virtual void Virtual32() __asm__("FUN_081b5600");
    virtual void Virtual33() __asm__("FUN_081b5960");
    virtual void Virtual34() __asm__("FUN_081b7e20");
    virtual void Virtual35() __asm__("FUN_081b8540");
    virtual void Virtual36() __asm__("FUN_081b88c0");
    virtual void Virtual37() __asm__("FUN_081b9d60");
    virtual void Virtual38() __asm__("FUN_081bd3e0");
    virtual void Virtual39() __asm__("FUN_081bc7e0");
    virtual void Virtual40() __asm__("FUN_081bc9c0");
    virtual void Virtual41() __asm__("FUN_081bd0c0");
    virtual void Virtual42() __asm__("FUN_081bd4c0");
    virtual void Virtual43() __asm__("FUN_081bd000");
    virtual void Virtual44() __asm__("FUN_081bd6c0");
    virtual void Virtual45() __asm__("FUN_081bdc40");
    virtual void Virtual46() __asm__("FUN_081bdd00");
    virtual void Virtual47() __asm__("FUN_081be460");
    virtual void Virtual48() __asm__("FUN_081beec0");
    virtual void Virtual49() __asm__("FUN_081beb00");
    virtual void Virtual50() __asm__("FUN_081befa0");
    virtual void Virtual51() __asm__("FUN_081b8d80");
    virtual void Virtual52() __asm__("FUN_081b9600");
    virtual void Virtual53() __asm__("FUN_081b99e0");
    virtual void Virtual54() __asm__("FUN_081b9fc0");
    virtual void Virtual55() __asm__("FUN_081ba780");
    virtual void Virtual56() __asm__("FUN_081bb7e0");
    virtual void Virtual57() __asm__("FUN_081bbf80");
    virtual void Virtual58() __asm__("FUN_081bc120");
    virtual void Virtual59() __asm__("FUN_081bc2e0");
    virtual void Virtual60() __asm__("FUN_081bd860");
    virtual void Virtual61() __asm__("FUN_081bfe40");
    virtual void Virtual62() __asm__("FUN_081bfac0");
    virtual void Virtual63() __asm__("FUN_081bf340");
    virtual void Virtual64() __asm__("FUN_081c0160");
    virtual ~CNvDescriptorParser();
};

#endif
