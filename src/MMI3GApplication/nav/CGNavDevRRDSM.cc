/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGNavDevCtrl;
class CGNavDevMachine;
class CGNavDevNotificationsData;
class CGNavDevRoute;
class CGNavDevRouteList;
class CGNavDevValueCountGetCommandData;
class CGNavDevValueListGetCommandData;
class CGNavDevValueSpellGetCommandData;
class CGNavDevVicinityDescriptionCommandData;
class CNavExValueCountLogdevFunction;
class CNavExValueListLogdevFunction;
class CNavExValueSpellLogdevFunction;
class CNavExVicinityDescriptionLogdevFunction;
class CNotifiedProperty;
class CNotifiedPropertyMap;

class CGNavDevNotifications {
public:
    int disable(unsigned short funcID) __asm__("FUN_08da0798");

    CGNavDevNotificationsData *m_navDevNotificationsData;
};

class CGNavDevNotificationsData {
public:
    int m_pad[1299];
    CNotifiedPropertyMap *m_notifiedPropertyMap;
};

class CNotifiedPropertyMap {
public:
    CNotifiedProperty *find(unsigned short) __asm__("FUN_08d89134");
};

class CCarRecord {
public:
    int removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CNotifiedProperty : public CCarRecord {
public:
};

class CGNavDevStateMachineIterator {
public:
    void next() __asm__("FUN_08da1a74");

    int m_value;
    CGNavDevRouteList *m_navDevRouteList;
    int m_value2;
};

class CGNavDevRouteList {
public:
    CGNavDevRoute &at(int) __asm__("FUN_08da1a1c");

    int m_value;
};

class CGNavDevRoute {
public:
    int m_pad;
    int m_value;
};

class CGNavDevVicinityDescriptionCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    int controller(CGNavDevVicinityDescriptionCommandData *navDevVicinityDescriptionCommandData) __asm__("FUN_08da28a0");
    void update() __asm__("FUN_08da2930");

    CGNavDevMachine *m_navDevMachine;
};

class CGNavDevMachine {
public:
    CGNavDevCtrl *controller() __asm__("FUN_08d6889c");
};

class CHBLogFuncMethod {
public:
    void removeSession(unsigned short) __asm__("FUN_08c68c40");
};

class CNavExLogicalDevice {
public:
    CNavExVicinityDescriptionLogdevFunction &vicinityDescription() __asm__("FUN_081a8c18");
    CNavExValueCountLogdevFunction &valueCount() __asm__("FUN_081a8c90");
    CNavExValueListLogdevFunction &valueList() __asm__("FUN_081a8ca4");
    CNavExValueSpellLogdevFunction &valueSpell() __asm__("FUN_081a8cb8");
};

class CNavExVicinityDescriptionLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGNavDevCtrl {
public:
    int m_pad[1299];
    CNavExLogicalDevice *m_navExLogicalDevice;
};

class CGNavDevSelectionCriteriaGetCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    void update() __asm__("FUN_08da2d70");
};

class CGNavDevValueCountGetCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    int controller(CGNavDevValueCountGetCommandData *navDevValueCountGetCommandData) __asm__("FUN_08da3490");
    void update() __asm__("FUN_08da3520");

    CGNavDevMachine *m_navDevMachine;
};

class CNavExValueCountLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGNavDevValueSpellGetCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    int controller(CGNavDevValueSpellGetCommandData *navDevValueSpellGetCommandData) __asm__("FUN_08da39f0");
    void update() __asm__("FUN_08da3a80");

    CGNavDevMachine *m_navDevMachine;
};

class CNavExValueSpellLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGNavDevValueListGetCommand {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    int controller(CGNavDevValueListGetCommandData *navDevValueListGetCommandData) __asm__("FUN_08da3fb0");
    void update() __asm__("FUN_08da4040");

    CGNavDevMachine *m_navDevMachine;
};

class CNavExValueListLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGNavDevRRDSMListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();

    int m_pad[6];
    int m_value;
};

class CGNavDevRRDSMListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();

    int m_pad[6];
    int m_value;
};

class CGNavDevVicinityDescriptionCommandData {
public:
    int m_pad[9];
    int m_value;
};

class CGNavDevValueCountGetCommandData {
public:
    int m_pad[9];
    int m_value;
};

class CGNavDevValueSpellGetCommandData {
public:
    int m_pad[9];
    int m_value;
};

class CGNavDevValueListGetCommandData {
public:
    int m_pad[9];
    int m_value;
};

extern const CHBTraceInfo traceRRD __asm__("d_09d0f7f4");
extern const CHBTraceInfo traceOutMOSTNotifications __asm__("d_09d0f890");
extern const CHBTraceInfo traceCGNavDevVicinityDescriptionCommand __asm__("d_09d0f8c0");
extern const CHBTraceInfo traceCGNavDevSelectionCriteriaGetCommand __asm__("d_09d0f8cc");
extern const CHBTraceInfo traceCGNavDevValueCountGetCommand __asm__("d_09d0f8d8");
extern const CHBTraceInfo traceCGNavDevValueSpellGetCommand __asm__("d_09d0f8e4");
extern const CHBTraceInfo traceCGNavDevValueListGetCommand __asm__("d_09d0f8f0");
extern const char sRRDNEWTRIPErrorArrivedSt[] __asm__("s_09849b84");
extern const char sRRDKillRouteArrivedState[] __asm__("s_09849ca8");
extern const char sDeletingMOSTNotificationOnFuncID[] __asm__("s_0984c524");
extern const char sReceivedErrorVincinityDescription[] __asm__("s_0984ceec");
extern const char sAbortCommandCGNavDevVicinityDescriptionCommand[] __asm__("s_0984cf10");
extern const char sAbortCommandCGNavDevSelectionCriteriaGetCommand[] __asm__("s_0984d034");
extern const char sReceivedErrorOnLIValueCountGet[] __asm__("s_0984d240");
extern const char sAbortCommandCGNavDevValueCountGetCommand[] __asm__("s_0984d264");
extern const char sReceivedErrorOnLIValueSpellGet[] __asm__("s_0984d3c0");
extern const char sAbortCommandCGNavDevValueSpellGetCommand[] __asm__("s_0984d3e4");
extern const char sReceivedErrorOnLIValueListGet[] __asm__("s_0984d578");
extern const char sAbortCommandCGNavDevValueListGetCommand[] __asm__("s_0984d59c");

const char *mostFunctionName(unsigned short) __asm__("FUN_08d883f8");
void update(CGNavDevRRDSMListener *navDevRRDSMListener) __asm__("FUN_08d944bc");
void update2(CGNavDevRRDSMListener2 *state) __asm__("FUN_08d947f8");

void update(CGNavDevRRDSMListener *navDevRRDSMListener)
{
    CHBTrace trace(&traceRRD);
    if (trace.isEnabled(64))
        trace.debug(sRRDNEWTRIPErrorArrivedSt, navDevRRDSMListener->v19());
    navDevRRDSMListener->v25();
    navDevRRDSMListener->m_value = -1;
}

void update2(CGNavDevRRDSMListener2 *state)
{
    CHBTrace trace(&traceRRD);
    if (trace.isEnabled(64))
        trace.debug(sRRDKillRouteArrivedState, state->v19());
    if (state->v6() == 6) {
        state->v25();
        state->m_value = -1;
    }
}

int CGNavDevNotifications::disable(unsigned short funcID)
{
    CHBTrace trace(&traceOutMOSTNotifications);
    CNotifiedProperty *find2 = m_navDevNotificationsData->m_notifiedPropertyMap->find(funcID);
    if (find2) {
        if (trace.isEnabled(64))
            trace.debug(sDeletingMOSTNotificationOnFuncID, mostFunctionName(funcID), funcID);
        find2->removeAllListeners();
    }
    return 1;
}

void CGNavDevStateMachineIterator::next()
{
    int result = m_value + 1;
    m_value = result;
    CGNavDevRouteList *navDevRouteList = m_navDevRouteList;
    if (result < navDevRouteList->m_value) {
        CGNavDevRoute *result2;
        int result3;
        do {
            result2 = &navDevRouteList->at(m_value);
            if (result2->m_value == m_value2)
                return;
            navDevRouteList = m_navDevRouteList;
            result3 = m_value + 1;
            m_value = result3;
        } while (!(result3 >= navDevRouteList->m_value));
    }
}

int CGNavDevVicinityDescriptionCommand::controller(CGNavDevVicinityDescriptionCommandData *navDevVicinityDescriptionCommandData)
{
    CHBTrace trace(&traceCGNavDevVicinityDescriptionCommand);
    if (trace.isEnabled(64))
        trace.debug(sReceivedErrorVincinityDescription);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->vicinityDescription().removeSession(navDevVicinityDescriptionCommandData->m_value);
    v13();
    return 1;
}

void CGNavDevVicinityDescriptionCommand::update()
{
    CHBTrace trace(&traceCGNavDevVicinityDescriptionCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevVicinityDescriptionCommand);
    v13();
}

void CGNavDevSelectionCriteriaGetCommand::update()
{
    CHBTrace trace(&traceCGNavDevSelectionCriteriaGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevSelectionCriteriaGetCommand);
    v12();
}

int CGNavDevValueCountGetCommand::controller(CGNavDevValueCountGetCommandData *navDevValueCountGetCommandData)
{
    CHBTrace trace(&traceCGNavDevValueCountGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sReceivedErrorOnLIValueCountGet);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->valueCount().removeSession(navDevValueCountGetCommandData->m_value);
    v12();
    return 1;
}

void CGNavDevValueCountGetCommand::update()
{
    CHBTrace trace(&traceCGNavDevValueCountGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevValueCountGetCommand);
    v12();
}

int CGNavDevValueSpellGetCommand::controller(CGNavDevValueSpellGetCommandData *navDevValueSpellGetCommandData)
{
    CHBTrace trace(&traceCGNavDevValueSpellGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sReceivedErrorOnLIValueSpellGet);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->valueSpell().removeSession(navDevValueSpellGetCommandData->m_value);
    v12();
    return 1;
}

void CGNavDevValueSpellGetCommand::update()
{
    CHBTrace trace(&traceCGNavDevValueSpellGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevValueSpellGetCommand);
    v12();
}

int CGNavDevValueListGetCommand::controller(CGNavDevValueListGetCommandData *navDevValueListGetCommandData)
{
    CHBTrace trace(&traceCGNavDevValueListGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sReceivedErrorOnLIValueListGet);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->valueList().removeSession(navDevValueListGetCommandData->m_value);
    v13();
    return 1;
}

void CGNavDevValueListGetCommand::update()
{
    CHBTrace trace(&traceCGNavDevValueListGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevValueListGetCommand);
    v13();
}
