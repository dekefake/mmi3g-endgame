#ifndef CGTELSTARTUPHANDLER_H
#define CGTELSTARTUPHANDLER_H

#pragma interface
#include "CGTelCallHandler.h"

extern const char sourceFileTelStartupHandler[] __asm__("s_0950b658");

enum {
    LOCK_STATE_UNKNOWN,
    LOCK_STATE_UNLOCKING,
    LOCK_STATE_UNLOCKED,
    LOCK_STATE_PIN_REQUIRED,
    LOCK_STATE_PIN2_REQUIRED,
    LOCK_STATE_PUK_REQUIRED,
    LOCK_STATE_PIN_RETRY,
    LOCK_STATE_PUK2_REQUIRED,
    LOCK_STATE_PIN2_RETRY,
    LOCK_STATE_9,
    LOCK_STATE_10,
    LOCK_STATE_KEYPAD_LOCKCODE_REQUIRED,
    LOCK_STATE_LOCKCODE_REQUIRED,
    LOCK_STATE_SIM_NOT_AVAILABLE = 15
};

class CPhoneEnableMethod {
public:
    int setTypeOfLockCode(int type) __asm__("FUN_084159b8");
    int setLockCode(const CHBString &code) __asm__("FUN_08415a10");
    int canStartResult() __asm__("FUN_084fed74");
    int sendStartResult() __asm__("FUN_08c6d43a");
};

class CChangeLockCodeMethod {
public:
    int setTypeOfLockCode(int type) __asm__("FUN_08415a68");
    int setOldLockCode(const CHBString &code) __asm__("FUN_08415ac0");
    int setNewLockCode(const CHBString &code) __asm__("FUN_08415b18");
    int canStartResult() __asm__("FUN_084ff0dc");
    int sendStartResult() __asm__("FUN_08c6d43a");
};

class CGTelStartupHandler {
public:
    virtual ~CGTelStartupHandler();
    virtual void vf8();
    virtual void vfc() __asm__("FUN_0841608c");
    virtual void vf10();
    virtual void vf14() __asm__("FUN_08416144");
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20() __asm__("FUN_0841621c");
    virtual void vf24() __asm__("FUN_08416298");
    virtual void vf28();
    virtual void vf2c() __asm__("FUN_0841635c");
    virtual void vf30() __asm__("FUN_084163d8");
    virtual void vf34() __asm__("FUN_08416434");
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void handlePhoneDetached() __asm__("FUN_08416518");
    virtual void vf48();
    virtual void vf4c();
    virtual void switchPhonePowerOn();
    virtual void switchPhonePowerOff();
    virtual void handlePhonePowerSwitched();
    virtual void handlePhonePowerError();
    virtual void enablePhone(const int &typeOfLockCode, const CHBString &lockCode) __asm__("FUN_084165d0");
    virtual void handlePhoneEnabled(int result) __asm__("FUN_084167f4");
    virtual void vf68();
    virtual void changeLockCode(const int &typeOfLockCode, const CHBString &oldCode, const CHBString &newCode) __asm__("FUN_08416850");
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void handleLockState() __asm__("FUN_08415bdc");
    virtual void resetCallStates() __asm__("FUN_08415d6c");
    virtual void resetStates() __asm__("FUN_08415e78");
    virtual void resetLockState() __asm__("FUN_08415fe0");
    virtual void resetSimCardStates() __asm__("FUN_08416014");

protected:
    CTelephonyStubAccess *m_stub;
    CTelephoneFblockAccess *m_phone;
    int m_lockState;
};

#endif
