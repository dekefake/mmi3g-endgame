#ifndef SECTION_FILTER_LISTENER_CLASS_H
#define SECTION_FILTER_LISTENER_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvTransportParser {
    virtual void Virtual0() = 0;
    virtual void Start() = 0;
    virtual void Virtual2() = 0;
    virtual void SetProgram() = 0;
    virtual void Flush() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Input() = 0;
    virtual void Release() = 0;
    virtual void Virtual9() = 0;
    virtual ~INvTransportParser();
};

struct INvDescriptorParser {
    virtual void Parse() = 0;
    virtual void Virtual1() = 0;
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
    virtual void Virtual8() = 0;
    virtual void Virtual9() = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void Virtual13() = 0;
    virtual void Virtual14() = 0;
    virtual void Virtual15() = 0;
    virtual void Virtual16() = 0;
    virtual void Virtual17() = 0;
    virtual void Virtual18() = 0;
    virtual void Virtual19() = 0;
    virtual void Virtual20() = 0;
    virtual void Virtual21() = 0;
    virtual void Virtual22() = 0;
    virtual void Virtual23() = 0;
    virtual void Virtual24() = 0;
    virtual void Virtual25() = 0;
    virtual void Virtual26() = 0;
    virtual void Virtual27() = 0;
    virtual void Virtual28() = 0;
    virtual void Virtual29() = 0;
    virtual void Virtual30() = 0;
    virtual void Virtual31() = 0;
    virtual void Virtual32() = 0;
    virtual void Virtual33() = 0;
    virtual void Virtual34() = 0;
    virtual void Virtual35() = 0;
    virtual void Virtual36() = 0;
    virtual void Virtual37() = 0;
    virtual void Virtual38() = 0;
    virtual void Virtual39() = 0;
    virtual void Virtual40() = 0;
    virtual void Virtual41() = 0;
    virtual void Virtual42() = 0;
    virtual void Virtual43() = 0;
    virtual void Virtual44() = 0;
    virtual void Virtual45() = 0;
    virtual void Virtual46() = 0;
    virtual void Virtual47() = 0;
    virtual void Virtual48() = 0;
    virtual void Virtual49() = 0;
    virtual void Virtual50() = 0;
    virtual void Virtual51() = 0;
    virtual void Virtual52() = 0;
    virtual void Virtual53() = 0;
    virtual void Virtual54() = 0;
    virtual void Virtual55() = 0;
    virtual void Virtual56() = 0;
    virtual void Virtual57() = 0;
    virtual void Virtual58() = 0;
    virtual void Virtual59() = 0;
    virtual void Virtual60() = 0;
    virtual void Virtual61() = 0;
    virtual void Virtual62() = 0;
    virtual void Virtual63() = 0;
    virtual void Virtual64() = 0;
    virtual ~INvDescriptorParser();
};

struct INvSectionFilterListener {
    virtual void Virtual0() = 0;
    virtual ~INvSectionFilterListener();
};

#endif
