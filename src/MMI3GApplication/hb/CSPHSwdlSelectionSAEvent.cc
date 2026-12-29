/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-optimize-sibling-calls -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CSPHSwdlSelectionSAEventnwEj=0x0807e738 _ZN24CSPHSwdlSelectionSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7fd00");
extern const char sourceFile[] __asm__("s_099c68f8");
extern const char getMediaResponse[] __asm__("s_099c8390");
extern const char storeNfsIpAddressResponse[] __asm__("s_099c83c4");
extern const char setMediumResponse[] __asm__("s_099c8400");
extern const char setReleaseResponse[] __asm__("s_099c8434");
extern const char getUserDefinedAllowedResponse[] __asm__("s_099c8468");
extern const char setTargetLanguageResponse[] __asm__("s_099c84a8");
extern const char getIncompatibleDevicesResponse[] __asm__("s_099c84e4");
extern const char checkConsistencyResponse[] __asm__("s_099c8524");
extern const char startVersionUploadResponse[] __asm__("s_099c8560");
extern const char encryptFileResponse[] __asm__("s_099c859c");
extern const char checkSignatureResponse[] __asm__("s_099c85d4");
extern const char getPublicKeyResponse[] __asm__("s_099c860c");
extern const char checkSingleFscResponse[] __asm__("s_099c8644");
extern const char decryptFileResponse[] __asm__("s_099c867c");
extern const char checkConsistencyExResponse[] __asm__("s_099c86b4");
extern const char abortSetMediumResponse[] __asm__("s_099c86f0");
extern const char abortSetReleaseResponse[] __asm__("s_099c8728");
extern const char getFinalizeTargetsResponse[] __asm__("s_099c8764");
extern const char setFinalizeTargetResponse[] __asm__("s_099c87a0");
extern const char lameClientsUpdate[] __asm__("s_099c87dc");
extern const char softwareEnablingUpdate[] __asm__("s_099c8814");
extern const char illegalFSCsUpdate[] __asm__("s_099c8850");
extern const char areFSCsSignedUpdate[] __asm__("s_099c8888");
extern const char limitedLifetimeUpdate[] __asm__("s_099c88c0");
extern const char engineeringUpdate[] __asm__("s_099c88fc");
extern const char userSwdlUpdate[] __asm__("s_099c8934");
extern const char ringNotOKUpdate[] __asm__("s_099c8968");
extern const char endDownloadUpdate[] __asm__("s_099c899c");
extern const char configCheckUpdate[] __asm__("s_099c89d4");
extern const char configPrepareUpdate[] __asm__("s_099c8a0c");
extern const char configFinalizeUpdate[] __asm__("s_099c8a44");
extern const char insertedSDCardsUpdate[] __asm__("s_099c8a7c");
extern const char unknownEvent[] __asm__("s_099c8ab8");

struct CHBString {
    char *m_text;
};

struct ConfigCheck {
    int m_0[9];
};

struct LameClientsItem;

struct LameClientsList {
    int count() const { return m_0; }
    const LameClientsItem &at(int index) const __asm__("FUN_0860eaf8");

    int m_0;
    char m_4[16];
};

struct SoftwareEnablingList {
    int count() const { return m_0; }
    const int &at(int index) const __asm__("FUN_080a0610");

    int m_0;
    char m_4[12];
};

struct IllegalFSCsList {
    int count() const { return m_0; }
    const int &at(int index) const __asm__("FUN_080a0610");

    int m_0;
    char m_4[12];
};

struct ResultList {
    int count() const { return m_0; }
    const int &at(int index) const __asm__("FUN_080a0610");

    int m_0;
    char m_4[12];
};

struct SetMediumValue3List {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct GetIncompatibleDevicesResultList {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct GetIncompatibleDevicesValue2List {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct GetPublicKeyResultList {
    int count() const { return m_0; }
    const unsigned char &at(int index) const __asm__("FUN_08085ec0");

    int m_0;
    char m_4[12];
};

struct CSPHSwdlSelectionSAEvent {
    CSPHSwdlSelectionSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    static bool isWritten() { return lockStatus(&saLock) == -1; }
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> bool writeInt32(const T &value)
    {
        putInt32(value);
        return isWritten();
    }
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    bool writeString(const CHBString &value)
    {
        putString(value);
        return isWritten();
    }
    void putInt64(long long value) __asm__("FUN_09052abc");
    template <class T> bool writeInt64(const T &value)
    {
        putInt64(value);
        return isWritten();
    }
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> bool writeBool(const T &value)
    {
        putBool(value);
        return isWritten();
    }
    void putInt16(unsigned char value) __asm__("FUN_08703dcc");
    void putInt16(short value) __asm__("FUN_08703dcc");
    template <class T> bool writeInt16(const T &value)
    {
        putInt16(value);
        return isWritten();
    }
    void putByte(char value) __asm__("FUN_090c11b8");
    template <class T> bool writeByte(const T &value)
    {
        putByte(value);
        return isWritten();
    }
    void put(const LameClientsItem &value) __asm__("FUN_09109318");
    void put(const ConfigCheck &value) __asm__("FUN_0910a450");
    template <class T> bool write(const T &value)
    {
        put(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHSwdlSelectionSAAttributes {
    char m_0[100];
    LameClientsList m_lameClients;
    SoftwareEnablingList m_softwareEnabling;
    IllegalFSCsList m_illegalFSCs;
    int m_areFSCsSigned;
    int m_limitedLifetime;
    int m_engineering;
    int m_userSwdl;
    int m_ringNotOK;
    int m_endDownload;
    ConfigCheck m_configCheck;
    CHBString m_configPrepare;
    ConfigCheck m_configFinalize;
    char m_insertedSDCards;
    char m_253[3];
    int m_lameClientsValid;
    int m_softwareEnablingValid;
    int m_illegalFSCsValid;
    int m_limitedLifetimeValid;
    int m_engineeringValid;
    int m_areFSCsSignedValid;
    int m_userSwdlValid;
    int m_ringNotOKValid;
    int m_endDownloadValid;
    int m_configPrepareValid;
    int m_configFinalizeValid;
    int m_configCheckValid;
    int m_insertedSDCardsValid;
    char m_308[112];
    ResultList m_result;
    CHBString m_storeNfsIpAddressResult;
    int m_setMediumResult;
    CHBString m_result2;
    SetMediumValue3List m_setMediumValue3;
    int m_setReleaseResult;
    int m_getUserDefinedAllowedResult;
    unsigned char m_setTargetLanguageResult;
    char m_473[3];
    GetIncompatibleDevicesResultList m_getIncompatibleDevicesResult;
    GetIncompatibleDevicesValue2List m_getIncompatibleDevicesValue2;
    int m_checkConsistencyResult;
    int m_startVersionUploadResult;
    CHBString m_result3;
    int m_result4;
    int m_checkSignatureResult;
    CHBString m_checkSignatureValue2;
    GetPublicKeyResultList m_getPublicKeyResult;
    int m_getPublicKeyValue2;
    int m_checkSingleFscResult;
    int m_checkSingleFscValue2;
    int m_checkConsistencyExResult;
    int m_checkConsistencyExValue2;
    CHBString m_checkConsistencyExValue3;
    int m_checkConsistencyExValue4;
    int m_setFinalizeTargetResult;
    long long m_setFinalizeTargetValue2;
    long long m_setFinalizeTargetValue3;
    long long m_setFinalizeTargetValue4;
};

class CSPHSwdlSelectionSA {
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
    virtual int session(unsigned id);
    void onEvent(unsigned id) __asm__("FUN_0910a584");

private:
    const CSPHSwdlSelectionSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHSwdlSelectionSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHSwdlSelectionSAAttributes *m_attributes;
};

static inline CSPHSwdlSelectionSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHSwdlSelectionSAEvent *event = new CSPHSwdlSelectionSAEvent(49, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1620, sourceFile);
    return event;
}

void CSPHSwdlSelectionSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1611, sourceFile);
    CSPHSwdlSelectionSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000000) {
        trace.info(getMediaResponse, name(), 2000);
        event->setType(4, 2000);
        {
            const ResultList &list = attributes()->m_result;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeInt32(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x80000009) {
        trace.info(storeNfsIpAddressResponse, name(), 2001);
        event->setType(4, 2001);
        if (!event->writeString(attributes()->m_storeNfsIpAddressResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000001) {
        trace.info(setMediumResponse, name(), 2002);
        event->setType(4, 2002);
        if (!(event->writeInt32(attributes()->m_setMediumResult) && event->writeString(attributes()->m_result2))) {
            result = EVENT_FAILED;
        } else {
            const SetMediumValue3List &list = attributes()->m_setMediumValue3;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x80000002) {
        trace.info(setReleaseResponse, name(), 2003);
        event->setType(4, 2003);
        if (!(event->writeInt32(attributes()->m_setReleaseResult) && event->writeString(attributes()->m_result2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000006) {
        trace.info(getUserDefinedAllowedResponse, name(), 2004);
        event->setType(4, 2004);
        if (!event->writeBool(attributes()->m_getUserDefinedAllowedResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000003) {
        trace.info(setTargetLanguageResponse, name(), 2005);
        event->setType(4, 2005);
        if (!event->writeInt16(attributes()->m_setTargetLanguageResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000004) {
        trace.info(getIncompatibleDevicesResponse, name(), 2006);
        event->setType(4, 2006);
        {
            const GetIncompatibleDevicesResultList &list = attributes()->m_getIncompatibleDevicesResult;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN) {
            const GetIncompatibleDevicesValue2List &list = attributes()->m_getIncompatibleDevicesValue2;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x80000007) {
        trace.info(checkConsistencyResponse, name(), 2007);
        event->setType(4, 2007);
        if (!event->writeInt32(attributes()->m_checkConsistencyResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000005) {
        trace.info(startVersionUploadResponse, name(), 2008);
        event->setType(4, 2008);
        if (!event->writeBool(attributes()->m_startVersionUploadResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000000a) {
        trace.info(encryptFileResponse, name(), 2009);
        event->setType(4, 2009);
        if (!(event->writeString(attributes()->m_result3) && event->writeInt32(attributes()->m_result4)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000b) {
        trace.info(checkSignatureResponse, name(), 2010);
        event->setType(4, 2010);
        if (!(event->writeBool(attributes()->m_checkSignatureResult) &&
              event->writeString(attributes()->m_checkSignatureValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000c) {
        trace.info(getPublicKeyResponse, name(), 2011);
        event->setType(4, 2011);
        {
            const GetPublicKeyResultList &list = attributes()->m_getPublicKeyResult;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    const short &value = list.at(i);
                    if (!event->writeInt16(value)) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && !event->writeBool(attributes()->m_getPublicKeyValue2))
            result = EVENT_FAILED;
    } else if (id == 0x8000000e) {
        trace.info(checkSingleFscResponse, name(), 2012);
        event->setType(4, 2012);
        if (!(event->writeInt32(attributes()->m_checkSingleFscResult) &&
              event->writeInt32(attributes()->m_checkSingleFscValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000d) {
        trace.info(decryptFileResponse, name(), 2013);
        event->setType(4, 2013);
        if (!(event->writeString(attributes()->m_result3) && event->writeInt32(attributes()->m_result4)))
            result = EVENT_FAILED;
    } else if (id == 0x80000008) {
        trace.info(checkConsistencyExResponse, name(), 2014);
        event->setType(4, 2014);
        if (!(event->writeInt32(attributes()->m_checkConsistencyExResult) &&
              event->writeBool(attributes()->m_checkConsistencyExValue2) &&
              event->writeString(attributes()->m_checkConsistencyExValue3) &&
              event->writeInt32(attributes()->m_checkConsistencyExValue4)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000f) {
        trace.info(abortSetMediumResponse, name(), 2015);
        event->setType(4, 2015);
    } else if (id == 0x80000010) {
        trace.info(abortSetReleaseResponse, name(), 2016);
        event->setType(4, 2016);
    } else if (id == 0x80000011) {
        trace.info(getFinalizeTargetsResponse, name(), 2017);
        event->setType(4, 2017);
        {
            const ResultList &list = attributes()->m_result;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeInt32(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x80000012) {
        trace.info(setFinalizeTargetResponse, name(), 2018);
        event->setType(4, 2018);
        if (!(event->writeInt32(attributes()->m_setFinalizeTargetResult) &&
              event->writeInt64(attributes()->m_setFinalizeTargetValue2) &&
              event->writeInt64(attributes()->m_setFinalizeTargetValue3) &&
              event->writeInt64(attributes()->m_setFinalizeTargetValue4)))
            result = EVENT_FAILED;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_lameClientsValid;
        const LameClientsList &list = attributes()->m_lameClients;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->write(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(lameClientsUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_softwareEnablingValid;
        const SoftwareEnablingList &list = attributes()->m_softwareEnabling;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->writeInt32(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(softwareEnablingUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_illegalFSCsValid;
        const IllegalFSCsList &list = attributes()->m_illegalFSCs;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->writeInt32(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(illegalFSCsUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000005) {
        event->setType(2, 4);
        int valid = attributes()->m_areFSCsSignedValid;
        if (event->writeBool(attributes()->m_areFSCsSigned) && event->writeInt32(flag(valid)))
            trace.info(areFSCsSignedUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 5);
        int valid = attributes()->m_limitedLifetimeValid;
        if (event->writeBool(attributes()->m_limitedLifetime) && event->writeInt32(flag(valid)))
            trace.info(limitedLifetimeUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 6);
        int valid = attributes()->m_engineeringValid;
        if (event->writeBool(attributes()->m_engineering) && event->writeInt32(flag(valid)))
            trace.info(engineeringUpdate, name(), 6, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000006) {
        event->setType(2, 7);
        int valid = attributes()->m_userSwdlValid;
        if (event->writeBool(attributes()->m_userSwdl) && event->writeInt32(flag(valid)))
            trace.info(userSwdlUpdate, name(), 7, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000007) {
        event->setType(2, 8);
        int valid = attributes()->m_ringNotOKValid;
        if (event->writeBool(attributes()->m_ringNotOK) && event->writeInt32(flag(valid)))
            trace.info(ringNotOKUpdate, name(), 8, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000008) {
        event->setType(2, 9);
        int valid = attributes()->m_endDownloadValid;
        if (event->writeBool(attributes()->m_endDownload) && event->writeInt32(flag(valid)))
            trace.info(endDownloadUpdate, name(), 9, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000b) {
        event->setType(2, 10);
        int valid = attributes()->m_configCheckValid;
        if (event->write(attributes()->m_configCheck) && event->writeInt32(flag(valid)))
            trace.info(configCheckUpdate, name(), 10, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000009) {
        event->setType(2, 11);
        int valid = attributes()->m_configPrepareValid;
        if (event->writeString(attributes()->m_configPrepare) && event->writeInt32(flag(valid)))
            trace.info(configPrepareUpdate, name(), 11, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000a) {
        event->setType(2, 12);
        int valid = attributes()->m_configFinalizeValid;
        if (event->write(attributes()->m_configFinalize) && event->writeInt32(flag(valid)))
            trace.info(configFinalizeUpdate, name(), 12, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000c) {
        event->setType(2, 13);
        int valid = attributes()->m_insertedSDCardsValid;
        if (event->writeByte(attributes()->m_insertedSDCards) && event->writeInt32(flag(valid)))
            trace.info(insertedSDCardsUpdate, name(), 13, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(2230, sourceFile);
        if (!send(event))
            hbAssertFailed(2232, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(2239, sourceFile);
    if (event)
        event->destroy();
}
