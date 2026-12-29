/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CADBView;
class CAdbActionQueueAddressbookTask4Data;
class CAdbActionQueueAddressbookTaskData;
class CAdbActionQueueObject7Data;
class CAdbActionQueueObject8Data;
class CAddressBookDatabase;
class CPhonebookJobOwner;
class SCodeOwner;
class SConnectOwner;
class SKeyHolder;
class SRetryOwner;

class CADBStub {
public:
    void readView2nd(const int &request, const CADBView &view) __asm__("FUN_0887e638");
    void readView(const int &request, const CADBView &view) __asm__("FUN_0887e744");
};

class CADBView {
public:
    int m_0;
};

class CAdbActionQueueAddressbookTask {
public:
    const char *getName() const __asm__("FUN_08881f48");
    void vf08() __asm__("FUN_088821a8");

    int m_0[2];
    CAdbActionQueueAddressbookTaskData *m_8;
};

class CAdbActionQueueAddressbookTask2 {
public:
    const char *getName() const __asm__("FUN_08881ffc");
};

class CAdbActionQueueAddressbookTask3 {
public:
    const char *getName() const __asm__("FUN_088820c4");
    void stopJobs() __asm__("FUN_088823c4");

    int m_0[2];
    CPhonebookJobOwner *m_8;
};

class CAdbActionQueueAddressbookTask4 {
public:
    const char *getName() const __asm__("FUN_088820d8");
    void vf08() __asm__("FUN_088823dc");

    int m_0[2];
    CAdbActionQueueAddressbookTask4Data *m_8;
};

class CAdbActionQueueAddressbookTask4Data {
public:
    void vf08() __asm__("FUN_0887c260");
};

class CAdbActionQueueAddressbookTask5 {
public:
    const char *getName() const __asm__("FUN_088820ec");
};

class CAdbActionQueueAddressbookTask6 {
public:
    const char *getName() const __asm__("FUN_08882100");
    void closeDatabase(const CHBString &name) __asm__("FUN_08882410");

    int m_0[2];
    CAddressBookDatabase *m_8;
    CHBString m_12;
};

class CAdbActionQueueAddressbookTask7 {
public:
    const char *getName() const __asm__("FUN_08882114");
};

class CAdbActionQueueAddressbookTaskData {
public:
    void vf08() __asm__("FUN_0887ae00");
};

class CAdbActionQueueObject {
public:
    const char *getName() const __asm__("FUN_08881fac");
};

class CAdbActionQueueObject2 {
public:
    const char *getName() const __asm__("FUN_08881fc0");
};

class CAdbActionQueueObject3 {
public:
    const char *getName() const __asm__("FUN_08882010");
};

class CAdbActionQueueObject4 {
public:
    const char *getName() const __asm__("FUN_08882024");
};

class CAdbActionQueueObject5 {
public:
    const char *getName() const __asm__("FUN_08882038");
};

class CAdbActionQueueObject7 {
public:
    const char *getName() const __asm__("FUN_08882060");
    void vf08() __asm__("FUN_08882344");

    int m_0[2];
    CAdbActionQueueObject7Data *m_8;
};

class CAdbActionQueueObject7Data {
public:
    void vf08() __asm__("FUN_0887e354");
};

class CAdbActionQueueObject8 {
public:
    void vf08() __asm__("FUN_0888235c");

    int m_0[2];
    CAdbActionQueueObject8Data *m_8;
};

class CAdbActionQueueObject8Data {
public:
    void vf08() __asm__("FUN_0887e108");
};

class CAdbDeleteEntryAction {
public:
    const char *getName() const __asm__("FUN_08881f34");
};

class CAdbGetEntryAction {
public:
    const char *getName() const __asm__("FUN_08881f0c");
};

class CAdbStartupAction {
public:
    const char *getName() const __asm__("FUN_08881ed0");
    int vf10() const __asm__("FUN_08881ee4");
    void vf08() __asm__("FUN_08882128");
};

class CAddressBookDatabase {
public:
    void closeDatabase(const CHBString &name) __asm__("FUN_0887c544");
};

class CAddressbookPresCtrl {
public:
    void requestIds(const int &type) __asm__("FUN_088808b8");
};

class CAddressbookTaskA {
public:
    const char *getName() const __asm__("FUN_08881fd4");
    void readView(const int &request, const CADBView &view) __asm__("FUN_08882270");

    int m_0[2];
    CADBStub *m_8;
    int m_12;
    int m_16;
    CADBView m_20;
};

class CAddressbookTaskB {
public:
    const char *getName() const __asm__("FUN_08881fe8");
    void readView2nd(const int &request, const CADBView &view) __asm__("FUN_08882290");

    int m_0[2];
    CADBStub *m_8;
    int m_12;
    int m_16;
    CADBView m_20;
};

class SCodeList {
public:
    int m_0;
};

class CCarArgTask {
public:
    const char *getName() const __asm__("FUN_0888209c");
    void vf08() __asm__("FUN_0888238c");

    int m_0[2];
    SCodeOwner *m_8;
    SCodeList m_12;
};

class CCarInitTask {
public:
    const char *getName() const __asm__("FUN_08882088");
    void vf08() __asm__("FUN_08882374");

    int m_0[2];
    SConnectOwner *m_8;
};

class CCarIntTaskA {
public:
    const char *getName() const __asm__("FUN_08881f84");
    void requestIds(const int &type) __asm__("FUN_088821f8");

    int m_0[2];
    CAddressbookPresCtrl *m_8;
    int m_12;
};

class CCarIntTaskB {
public:
    const char *getName() const __asm__("FUN_088820b0");
    void vf08() __asm__("FUN_088823a8");

    int m_0[2];
    SRetryOwner *m_8;
    int m_12;
};

class SCarKey {
public:
    int m_0;
};

class CCarKeyTask {
public:
    const char *getName() const __asm__("FUN_08881f20");
    void vf08() __asm__("FUN_08882170");

    int m_0[2];
    SKeyHolder *m_8;
    SCarKey m_12;
};

class CCarPairList {
public:
    const char *getName() const __asm__("FUN_08881f5c");
};

class CCarRefTaskA {
public:
    const char *getName() const __asm__("FUN_08881ef8");
};

class CCarStringList {
public:
    const char *getName() const __asm__("FUN_08881f98");
};

class CCarValueTask {
public:
    const char *getName() const __asm__("FUN_08881f70");
};

class CPhonebookJobOwner {
public:
    void stopJobs() __asm__("FUN_0887c034");
};

void connectOnce(SConnectOwner *self) __asm__("FUN_0887bcb4");
void onRetryRequest(SRetryOwner *self, const int &req) __asm__("FUN_0887bedc");
void setCarKey(SKeyHolder *self, const SCarKey &k) __asm__("FUN_0887d430");
void handleCodes(SCodeOwner *self, const SCodeList *list) __asm__("FUN_0887dc44");
extern const char textCAddressbookActionInitialize[] __asm__("s_09682fbc");
extern const char textCAddressbookActionInsertEntry[] __asm__("s_09682fdc");
extern const char textCAddressbookActionGetEntry[] __asm__("s_09682ffc");
extern const char textCAddressbookActionUpdateEntry[] __asm__("s_09683018");
extern const char textCAddressbookActionDeleteEntry[] __asm__("s_09683038");
extern const char textCAddressbookActionDeleteAll[] __asm__("s_09683058");
extern const char textCAddressbookActionGetEntriesOfLi[] __asm__("s_09683074");
extern const char textCAddressbookActionGetEntireEntri[] __asm__("s_09683098");
extern const char textCAddressbookActionGetListOfEntry[] __asm__("s_096830c4");
extern const char textCAddressbookActionResolvePhoneNu[] __asm__("s_096830e8");
extern const char textCAddressbookActionStartView1[] __asm__("s_09683130");
extern const char textCAddressbookActionStartView2[] __asm__("s_09683150");
extern const char textCAddressbookActionViewWindow1[] __asm__("s_09683194");
extern const char textCAddressbookActionViewWindow2[] __asm__("s_096831b4");
extern const char textCAddressbookActionSetSortOrder[] __asm__("s_096831d4");
extern const char textCAddressbookActionStartSpeller1[] __asm__("s_09683218");
extern const char textCAddressbookActionStartSpeller2[] __asm__("s_09683238");
extern const char textCAddressbookActionSpellerAddChar[] __asm__("s_09683280");
extern const char textCAddressbookActionSpellerRemoveC[] __asm__("s_096832f0");
extern const char textCAddressbookActionGetAllVoiceTag[] __asm__("s_09683340");
extern const char textCAddressbookActionDeleteVoiceTag[] __asm__("s_09683364");
extern const char textCAddressbookActionLockTEF[] __asm__("s_09683388");
extern const char textCAddressbookActionDeleteCustomer[] __asm__("s_096833a4");
extern const char textCAddressbookActionResetToFactory[] __asm__("s_096833cc");
extern const char textCAddressbookActionCreateBackupFi[] __asm__("s_096833f8");
extern const char textCAddressbookActionImportBackupFi[] __asm__("s_0968341c");
extern const char textCAddressbookActionSetLanguage[] __asm__("s_09683440");

const char *CAdbStartupAction::getName() const
{
    return textCAddressbookActionInitialize;
}

int CAdbStartupAction::vf10() const
{
    return 300000;
}

const char *CCarRefTaskA::getName() const
{
    return textCAddressbookActionInsertEntry;
}

const char *CAdbGetEntryAction::getName() const
{
    return textCAddressbookActionGetEntry;
}

const char *CCarKeyTask::getName() const
{
    return textCAddressbookActionUpdateEntry;
}

const char *CAdbDeleteEntryAction::getName() const
{
    return textCAddressbookActionDeleteEntry;
}

const char *CAdbActionQueueAddressbookTask::getName() const
{
    return textCAddressbookActionDeleteAll;
}

const char *CCarPairList::getName() const
{
    return textCAddressbookActionGetEntriesOfLi;
}

const char *CCarValueTask::getName() const
{
    return textCAddressbookActionGetEntireEntri;
}

const char *CCarIntTaskA::getName() const
{
    return textCAddressbookActionGetListOfEntry;
}

const char *CCarStringList::getName() const
{
    return textCAddressbookActionResolvePhoneNu;
}

const char *CAdbActionQueueObject::getName() const
{
    return textCAddressbookActionStartView1;
}

const char *CAdbActionQueueObject2::getName() const
{
    return textCAddressbookActionStartView2;
}

const char *CAddressbookTaskA::getName() const
{
    return textCAddressbookActionViewWindow1;
}

const char *CAddressbookTaskB::getName() const
{
    return textCAddressbookActionViewWindow2;
}

const char *CAdbActionQueueAddressbookTask2::getName() const
{
    return textCAddressbookActionSetSortOrder;
}

const char *CAdbActionQueueObject3::getName() const
{
    return textCAddressbookActionStartSpeller1;
}

const char *CAdbActionQueueObject4::getName() const
{
    return textCAddressbookActionStartSpeller2;
}

const char *CAdbActionQueueObject5::getName() const
{
    return textCAddressbookActionSpellerAddChar;
}

const char *CAdbActionQueueObject7::getName() const
{
    return textCAddressbookActionSpellerRemoveC;
}

const char *CCarInitTask::getName() const
{
    return textCAddressbookActionGetAllVoiceTag;
}

const char *CCarArgTask::getName() const
{
    return textCAddressbookActionDeleteVoiceTag;
}

const char *CCarIntTaskB::getName() const
{
    return textCAddressbookActionLockTEF;
}

const char *CAdbActionQueueAddressbookTask3::getName() const
{
    return textCAddressbookActionDeleteCustomer;
}

const char *CAdbActionQueueAddressbookTask4::getName() const
{
    return textCAddressbookActionResetToFactory;
}

const char *CAdbActionQueueAddressbookTask5::getName() const
{
    return textCAddressbookActionCreateBackupFi;
}

const char *CAdbActionQueueAddressbookTask6::getName() const
{
    return textCAddressbookActionImportBackupFi;
}

const char *CAdbActionQueueAddressbookTask7::getName() const
{
    return textCAddressbookActionSetLanguage;
}

void CAdbStartupAction::vf08()
{
}

void CCarKeyTask::vf08()
{
    setCarKey(m_8, m_12);
}

void CAdbActionQueueAddressbookTask::vf08()
{
    m_8->vf08();
}

void CCarIntTaskA::requestIds(const int &type)
{
    m_8->requestIds(m_12);
}

void CAddressbookTaskA::readView(const int &request, const CADBView &view)
{
    m_8->readView(m_12, m_20);
}

void CAddressbookTaskB::readView2nd(const int &request, const CADBView &view)
{
    m_8->readView2nd(m_12, m_20);
}

void CAdbActionQueueObject7::vf08()
{
    m_8->vf08();
}

void CAdbActionQueueObject8::vf08()
{
    m_8->vf08();
}

void CCarInitTask::vf08()
{
    connectOnce(m_8);
}

void CCarArgTask::vf08()
{
    handleCodes(m_8, &m_12);
}

void CCarIntTaskB::vf08()
{
    onRetryRequest(m_8, m_12);
}

void CAdbActionQueueAddressbookTask3::stopJobs()
{
    m_8->stopJobs();
}

void CAdbActionQueueAddressbookTask4::vf08()
{
    m_8->vf08();
}

void CAdbActionQueueAddressbookTask6::closeDatabase(const CHBString &name)
{
    m_8->closeDatabase(m_12);
}
