/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo traceLiPoiAhResponse __asm__("d_09ce1444");
extern const char sResponsePOIResultsAfterSetInput[] __asm__("s_095778f4");

class LiPoiAh {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void responsePOIResults(const int &updateSpellerResult, const int &currentState, const int &liValueList,
                                    const int &poiValueList);
    virtual void responsePOIResultsAfterSetInput(const int &available) __asm__("FUN_0859f1d4");
    virtual void responsePOIResultsAfterSelectInput(int available);
};

void LiPoiAh::responsePOIResultsAfterSetInput(const int &available)
{
    CHBTrace trace(&traceLiPoiAhResponse);
    if (trace.isEnabled(64))
        trace.debug(sResponsePOIResultsAfterSetInput);
    if (available)
        responsePOIResultsAfterSelectInput(available);
    else
        responsePOIResults(1, 0, 1, 0);
}
