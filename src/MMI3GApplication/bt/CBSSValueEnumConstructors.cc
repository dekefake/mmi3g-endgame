/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZTV13CTtsAbortMode=0x095236c0 _ZN13CTtsAbortModeC1ERKi=0x08488848 _ZTV12CTtsFileType=0x095236e0 _ZN12CTtsFileTypeC1ERKi=0x084889e4 _ZTV11CSmsStorage=0x0952ded0 _ZN11CSmsStorageC1ERKi=0x084a33c4 _ZTV14CSmsDeleteMode=0x0952df40 _ZN14CSmsDeleteModeC1ERKi=0x084a3460 _ZTV8CSmsBool=0x0952df60 _ZN8CSmsBoolC1ERKi=0x084a35fc _ZTV19CPhoneHandsfreeMode=0x09536f48 _ZN19CPhoneHandsfreeModeC1ERKi=0x084b27b0 _ZTV15CPhoneMuteState=0x09536f88 _ZN15CPhoneMuteStateC1ERKi=0x084b2924 _ZTV17CGcfServiceAction=0x09536fe8 _ZN17CGcfServiceActionC1ERKi=0x084b2a98 _ZTV17CGcfForwardReason=0x09537028 _ZN17CGcfForwardReasonC1ERKi=0x084b2b34 _ZTV22CPhoneFacilityLockType=0x09537068 _ZN22CPhoneFacilityLockTypeC1ERKi=0x084b2bd0 _ZTV12CGcfClirMode=0x09537088 _ZN12CGcfClirModeC1ERKi=0x084b2c6c _ZTV18CPhoneOperatorMode=0x09537278 _ZN18CPhoneOperatorModeC1ERKi=0x084b2e1c _ZTV16CPhoneDriverMode=0x09537348 _ZN16CPhoneDriverModeC1ERKi=0x084b2fb8 _ZTV14CPhoneLockType=0x09537368 _ZN14CPhoneLockTypeC1ERKi=0x084b312c _ZTV15CPhoneCallClass=0x09537048 _ZN15CPhoneCallClassC1ERKi=0x084b40f4 _ZTV23CPhonebookAccessProfile=0x095398d4 _ZN23CPhonebookAccessProfileC1ERKi=0x084bf19c _ZTV17CPhonebookStorage=0x09539914 _ZN17CPhonebookStorageC1ERKi=0x084bf354 _ZTV20CPhonebookDeleteMode=0x09539984 _ZN20CPhonebookDeleteModeC1ERKi=0x084bf3f0 _ZTV20CPhonebookObjectType=0x095399a4 _ZN20CPhonebookObjectTypeC1ERKi=0x084bf5a0 */

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();
private:
    int m_name;
};

class CTtsAbortMode : public CBSSValueBase {
public:
    CTtsAbortMode(const int &value);
    virtual ~CTtsAbortMode();
    int fromValue(const int &value) __asm__("FUN_084887e8");
private:
    int m_value;
};

CTtsAbortMode::CTtsAbortMode(const int &value) : m_value(0)
{
    fromValue(value);
}

class CTtsFileType : public CBSSValueBase {
public:
    CTtsFileType(const int &value);
    virtual ~CTtsFileType();
    int fromValue(const int &value) __asm__("FUN_08488984");
private:
    int m_value;
};

CTtsFileType::CTtsFileType(const int &value) : m_value(0)
{
    fromValue(value);
}

class CSmsStorage : public CBSSValueBase {
public:
    CSmsStorage(const int &value);
    virtual ~CSmsStorage();
    int fromValue(const int &value) __asm__("FUN_084a3364");
private:
    int m_value;
};

CSmsStorage::CSmsStorage(const int &value) : m_value(3)
{
    fromValue(value);
}

class CSmsDeleteMode : public CBSSValueBase {
public:
    CSmsDeleteMode(const int &value);
    virtual ~CSmsDeleteMode();
    int fromValue(const int &value) __asm__("FUN_084a3400");
private:
    int m_value;
};

CSmsDeleteMode::CSmsDeleteMode(const int &value) : m_value(1)
{
    fromValue(value);
}

class CSmsBool : public CBSSValueBase {
public:
    CSmsBool(const int &value);
    virtual ~CSmsBool();
    int fromValue(const int &value) __asm__("FUN_084a359c");
private:
    int m_value;
};

CSmsBool::CSmsBool(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhoneHandsfreeMode : public CBSSValueBase {
public:
    CPhoneHandsfreeMode(const int &value);
    virtual ~CPhoneHandsfreeMode();
    int fromValue(const int &value) __asm__("FUN_084b2750");
private:
    int m_value;
};

CPhoneHandsfreeMode::CPhoneHandsfreeMode(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhoneMuteState : public CBSSValueBase {
public:
    CPhoneMuteState(const int &value);
    virtual ~CPhoneMuteState();
    int fromValue(const int &value) __asm__("FUN_084b28c4");
private:
    int m_value;
};

CPhoneMuteState::CPhoneMuteState(const int &value) : m_value(0)
{
    fromValue(value);
}

class CGcfServiceAction : public CBSSValueBase {
public:
    CGcfServiceAction(const int &value);
    virtual ~CGcfServiceAction();
    int fromValue(const int &value) __asm__("FUN_084b2a38");
private:
    int m_value;
};

CGcfServiceAction::CGcfServiceAction(const int &value) : m_value(7)
{
    fromValue(value);
}

class CGcfForwardReason : public CBSSValueBase {
public:
    CGcfForwardReason(const int &value);
    virtual ~CGcfForwardReason();
    int fromValue(const int &value) __asm__("FUN_084b2ad4");
private:
    int m_value;
};

CGcfForwardReason::CGcfForwardReason(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhoneFacilityLockType : public CBSSValueBase {
public:
    CPhoneFacilityLockType(const int &value);
    virtual ~CPhoneFacilityLockType();
    int fromValue(const int &value) __asm__("FUN_084b2b70");
private:
    int m_value;
};

CPhoneFacilityLockType::CPhoneFacilityLockType(const int &value) : m_value(9)
{
    fromValue(value);
}

class CGcfClirMode : public CBSSValueBase {
public:
    CGcfClirMode(const int &value);
    virtual ~CGcfClirMode();
    int fromValue(const int &value) __asm__("FUN_084b2c0c");
private:
    int m_value;
};

CGcfClirMode::CGcfClirMode(const int &value) : m_value(1)
{
    fromValue(value);
}

class CPhoneOperatorMode : public CBSSValueBase {
public:
    CPhoneOperatorMode(const int &value);
    virtual ~CPhoneOperatorMode();
    int fromValue(const int &value) __asm__("FUN_084b2dbc");
private:
    int m_value;
};

CPhoneOperatorMode::CPhoneOperatorMode(const int &value) : m_value(4)
{
    fromValue(value);
}

class CPhoneDriverMode : public CBSSValueBase {
public:
    CPhoneDriverMode(const int &value);
    virtual ~CPhoneDriverMode();
    int fromValue(const int &value) __asm__("FUN_084b2f58");
private:
    int m_value;
};

CPhoneDriverMode::CPhoneDriverMode(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhoneLockType : public CBSSValueBase {
public:
    CPhoneLockType(const int &value);
    virtual ~CPhoneLockType();
    int fromValue(const int &value) __asm__("FUN_084b30cc");
private:
    int m_value;
};

CPhoneLockType::CPhoneLockType(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhoneCallClass : public CBSSValueBase {
public:
    CPhoneCallClass(const int &value);
    virtual ~CPhoneCallClass();
    int fromValue(const int &value) __asm__("FUN_084b4094");
private:
    int m_value;
};

CPhoneCallClass::CPhoneCallClass(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhonebookAccessProfile : public CBSSValueBase {
public:
    CPhonebookAccessProfile(const int &value);
    virtual ~CPhonebookAccessProfile();
    int fromValue(const int &value) __asm__("FUN_084bf13c");
private:
    int m_value;
};

CPhonebookAccessProfile::CPhonebookAccessProfile(const int &value) : m_value(0)
{
    fromValue(value);
}

class CPhonebookStorage : public CBSSValueBase {
public:
    CPhonebookStorage(const int &value);
    virtual ~CPhonebookStorage();
    int fromValue(const int &value) __asm__("FUN_084bf2f4");
private:
    int m_value;
};

CPhonebookStorage::CPhonebookStorage(const int &value) : m_value(5)
{
    fromValue(value);
}

class CPhonebookDeleteMode : public CBSSValueBase {
public:
    CPhonebookDeleteMode(const int &value);
    virtual ~CPhonebookDeleteMode();
    int fromValue(const int &value) __asm__("FUN_084bf390");
private:
    int m_value;
};

CPhonebookDeleteMode::CPhonebookDeleteMode(const int &value) : m_value(2)
{
    fromValue(value);
}

class CPhonebookObjectType : public CBSSValueBase {
public:
    CPhonebookObjectType(const int &value);
    virtual ~CPhonebookObjectType();
    int fromValue(const int &value) __asm__("FUN_084bf540");
private:
    int m_value;
};

CPhonebookObjectType::CPhonebookObjectType(const int &value) : m_value(0)
{
    fromValue(value);
}

