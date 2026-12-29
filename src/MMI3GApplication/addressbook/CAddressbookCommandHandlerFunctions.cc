/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAddressbookCommandHandlerData2;
class SAttachOwner;

class SCarKey {
public:
};

class SKeyHolder {
public:
    int m_pad[139];
    SCarKey m_carKey;
};

class CAddressbookPresCtrl {
public:
    void finalizeDeleteAllResult(const unsigned &) __asm__("FUN_0887ae1c");
};

class CAddressbookCommandHandlerData {
public:
    int m_pad[9];
    CAddressbookCommandHandlerData2 *m_addressbookCommandHandlerData2;
};

class CAddressbookCommandHandlerData2 {
public:
    int m_pad[139];
    int m_value;
};

class CAddressbookCommandHandlerData3 {
public:
    int m_pad[9];
    SKeyHolder *m_keyHolder;
};

class CAddressbookCommandHandlerData4 {
public:
    int m_pad[9];
    SAttachOwner *m_attachOwner;
};

class CAddressbookCommandHandlerData5 {
public:
    int m_pad[9];
    CAddressbookPresCtrl *m_addressbookPresCtrl;
};

class CAddressbookCommandHandlerData6 {
public:
    int m_pad[9];
    SAttachOwner *m_attachOwner;
};

class CAddressbookCommandHandlerData7 {
public:
    int m_pad[9];
    SAttachOwner *m_attachOwner;
};

class CAddressbookCommandHandlerData8 {
public:
    int m_pad[9];
    SAttachOwner *m_attachOwner;
};

void applyKeyPolicyA2(CAddressbookCommandHandlerData2 *, const unsigned &, const int *) __asm__("FUN_0887a85c");
void postKeyState2(SKeyHolder *, const unsigned &, SCarKey *) __asm__("FUN_0887abb0");
void post3(SAttachOwner *, const unsigned &) __asm__("FUN_0887acfc");
void post24(SAttachOwner *, const unsigned &) __asm__("FUN_0887bd2c");
void applyKeyPolicyA(CAddressbookCommandHandlerData *addressbookCommandHandlerData, int value) __asm__("FUN_08883900");
void postKeyState(CAddressbookCommandHandlerData3 *addressbookCommandHandlerData3, int value) __asm__("FUN_08883928");
void post(CAddressbookCommandHandlerData4 *addressbookCommandHandlerData4, int value) __asm__("FUN_08883950");
void finalizeDeleteAllResult(CAddressbookCommandHandlerData5 *addressbookCommandHandlerData5, int value) __asm__("FUN_08883970");
void post2(CAddressbookCommandHandlerData6 *addressbookCommandHandlerData6, int value) __asm__("FUN_08883990");
void post22(CAddressbookCommandHandlerData7 *addressbookCommandHandlerData7, int value) __asm__("FUN_088839b0");
void post23(CAddressbookCommandHandlerData8 *addressbookCommandHandlerData8, int value) __asm__("FUN_088839d0");

void applyKeyPolicyA(CAddressbookCommandHandlerData *addressbookCommandHandlerData, int value)
{
    CAddressbookCommandHandlerData2 *addressbookCommandHandlerData2 = addressbookCommandHandlerData->m_addressbookCommandHandlerData2;
    applyKeyPolicyA2(addressbookCommandHandlerData2, value, &addressbookCommandHandlerData2->m_value);
}

void postKeyState(CAddressbookCommandHandlerData3 *addressbookCommandHandlerData3, int value)
{
    SKeyHolder *keyHolder = addressbookCommandHandlerData3->m_keyHolder;
    postKeyState2(keyHolder, value, &keyHolder->m_carKey);
}

void post(CAddressbookCommandHandlerData4 *addressbookCommandHandlerData4, int value)
{
    SAttachOwner *attachOwner = addressbookCommandHandlerData4->m_attachOwner;
    post3(attachOwner, value);
}

void finalizeDeleteAllResult(CAddressbookCommandHandlerData5 *addressbookCommandHandlerData5, int value)
{
    CAddressbookPresCtrl *addressbookPresCtrl = addressbookCommandHandlerData5->m_addressbookPresCtrl;
    addressbookPresCtrl->finalizeDeleteAllResult(value);
}

void post2(CAddressbookCommandHandlerData6 *addressbookCommandHandlerData6, int value)
{
    SAttachOwner *attachOwner = addressbookCommandHandlerData6->m_attachOwner;
    post24(attachOwner, value);
}

void post22(CAddressbookCommandHandlerData7 *addressbookCommandHandlerData7, int value)
{
    SAttachOwner *attachOwner = addressbookCommandHandlerData7->m_attachOwner;
    post24(attachOwner, value);
}

void post23(CAddressbookCommandHandlerData8 *addressbookCommandHandlerData8, int value)
{
    SAttachOwner *attachOwner = addressbookCommandHandlerData8->m_attachOwner;
    post24(attachOwner, value);
}
