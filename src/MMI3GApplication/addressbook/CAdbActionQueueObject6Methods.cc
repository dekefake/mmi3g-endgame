/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAdbActionQueueAddressbookTask2Data;
class CAdbActionQueueAddressbookTask5Data;
class CAdbActionQueueObject2Data;
class CAdbActionQueueObject5Data;
class CAdbActionQueueObject6Data;
class CAdbDeleteEntryActionData;
class CAddressbookPresCtrl;
class CCarPairListData;
class CCarRefTaskAData;
class CCarValueTaskData;

class SAdbActionQueueAddressbookTask2State {
public:
    int m_0;
};

class CAdbActionQueueAddressbookTask2 {
public:
    void vf08() __asm__("FUN_088822b0");

    int m_0[2];
    CAdbActionQueueAddressbookTask2Data *m_8;
    SAdbActionQueueAddressbookTask2State m_12;
};

class CAdbActionQueueAddressbookTask2Data {
public:
    void vf08(SAdbActionQueueAddressbookTask2State *state) __asm__("FUN_0887b748");
};

class SAdbActionQueueAddressbookTask5State {
public:
    int m_0;
};

class CAdbActionQueueAddressbookTask5 {
public:
    void vf08() __asm__("FUN_088823f4");

    int m_0[2];
    CAdbActionQueueAddressbookTask5Data *m_8;
    SAdbActionQueueAddressbookTask5State m_12;
};

class CAdbActionQueueAddressbookTask5Data {
public:
    void vf08(SAdbActionQueueAddressbookTask5State *state) __asm__("FUN_0887c320");
};

class SAdbActionQueueObject2State {
public:
    int m_0;
};

class CAdbActionQueueObject2 {
public:
    void vf08() __asm__("FUN_08882250");

    int m_0[2];
    CAdbActionQueueObject2Data *m_8;
    SAdbActionQueueObject2State m_12;
    SAdbActionQueueObject2State m_16;
};

class CAdbActionQueueObject2Data {
public:
    void vf08(SAdbActionQueueObject2State *value1, SAdbActionQueueObject2State *value2) __asm__("FUN_0887b408");
};

class SAdbActionQueueObject5State {
public:
    int m_0;
};

class CAdbActionQueueObject5 {
public:
    void vf08() __asm__("FUN_0888230c");

    int m_0[2];
    CAdbActionQueueObject5Data *m_8;
    SAdbActionQueueObject5State m_12;
};

class CAdbActionQueueObject5Data {
public:
    void vf08(SAdbActionQueueObject5State *state) __asm__("FUN_0887e3ec");
};

class SAdbActionQueueObject6State {
public:
    int m_0;
};

class CAdbActionQueueObject6 {
public:
    const char *getName() const __asm__("FUN_0888204c");
    void vf08() __asm__("FUN_08882328");

    int m_0[2];
    CAdbActionQueueObject6Data *m_8;
    SAdbActionQueueObject6State m_12;
};

class CAdbActionQueueObject6Data {
public:
    void vf08(SAdbActionQueueObject6State *state) __asm__("FUN_0887e1a0");
};

class CAdbActionQueueObject8 {
public:
    const char *getName() const __asm__("FUN_08882074");
};

class SAdbDeleteEntryActionState {
public:
    int m_0;
};

class CAdbDeleteEntryAction {
public:
    void vf08() __asm__("FUN_0888218c");

    int m_0[2];
    CAdbDeleteEntryActionData *m_8;
    SAdbDeleteEntryActionState m_12;
};

class CAdbDeleteEntryActionData {
public:
    void vf08(SAdbDeleteEntryActionState *state) __asm__("FUN_0887f614");
};

class CAdbGetEntryAction {
public:
    void requestIds(const int &type) __asm__("FUN_08882154");

    int m_0[2];
    CAddressbookPresCtrl *m_8;
    long long m_12;
};

class CAddressbookPresCtrl {
public:
    void getEntry(const long long &id) __asm__("FUN_0887aa74");
};

class SCarPairListState {
public:
    int m_0;
};

class CCarPairList {
public:
    void vf08() __asm__("FUN_088821c0");

    int m_0[2];
    CCarPairListData *m_8;
    SCarPairListState m_12;
};

class CCarPairListData {
public:
    void vf08(SCarPairListState *state) __asm__("FUN_0887fc64");
};

class SCarRefTaskAState {
public:
    int m_0;
};

class CCarRefTaskA {
public:
    void vf08() __asm__("FUN_08882138");

    int m_0[2];
    CCarRefTaskAData *m_8;
    SCarRefTaskAState m_12;
};

class CCarRefTaskAData {
public:
    void vf08(SCarRefTaskAState *state) __asm__("FUN_0887d4c4");
};

class SCarValueTaskState {
public:
    int m_0;
};

class CCarValueTask {
public:
    void vf08() __asm__("FUN_088821dc");

    int m_0[2];
    CCarValueTaskData *m_8;
    SCarValueTaskState m_12;
};

class CCarValueTaskData {
public:
    void vf08(SCarValueTaskState *state) __asm__("FUN_08880768");
};

extern const char textCAddressbookActionSpellerAddChar[] __asm__("s_096832a4");
extern const char textCAddressbookActionSpellerRemoveC[] __asm__("s_09683318");

const char *CAdbActionQueueObject6::getName() const
{
    return textCAddressbookActionSpellerAddChar;
}

const char *CAdbActionQueueObject8::getName() const
{
    return textCAddressbookActionSpellerRemoveC;
}

void CCarRefTaskA::vf08()
{
    m_8->vf08(&m_12);
}

void CAdbGetEntryAction::requestIds(const int &type)
{
    m_8->getEntry(m_12);
}

void CAdbDeleteEntryAction::vf08()
{
    m_8->vf08(&m_12);
}

void CCarPairList::vf08()
{
    m_8->vf08(&m_12);
}

void CCarValueTask::vf08()
{
    m_8->vf08(&m_12);
}

void CAdbActionQueueObject2::vf08()
{
    m_8->vf08(&m_12, &m_16);
}

void CAdbActionQueueAddressbookTask2::vf08()
{
    m_8->vf08(&m_12);
}

void CAdbActionQueueObject5::vf08()
{
    m_8->vf08(&m_12);
}

void CAdbActionQueueObject6::vf08()
{
    m_8->vf08(&m_12);
}

void CAdbActionQueueAddressbookTask5::vf08()
{
    m_8->vf08(&m_12);
}
