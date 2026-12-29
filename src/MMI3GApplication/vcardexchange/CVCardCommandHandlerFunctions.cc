/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CAddressbookUpdateEntryC1EP20CVCardCommandHandlerii=0x0888ae6c _ZN20CVCardCommandHandlerC1EP22CVCardExchangePresCtrl=0x088a95f4 _ZN29CVCardImportEntriesFromVectorC1EP20CVCardCommandHandler=0x088aa074 _ZN21CVCardMoveFromBtInboxC1EP20CVCardCommandHandler=0x088aa84c _ZN27CVCardImportEntriesFromOadbC1EP20CVCardCommandHandler=0x088aac10 _ZN21CVCardSetUSBFileNamesC1EP20CVCardCommandHandler=0x088ab704 _ZN24CVCardDeleteUSBFileNamesC1EP20CVCardCommandHandler=0x088ab944 _ZTV20CVCardCommandHandler=0x09692080 */
#pragma interface

class CAddressbookUpdateEntry;
class CVCardDeleteUSBFileNames;
class CVCardExchangePresCtrl;
class CVCardImportEntriesFromOadb;
class CVCardImportEntriesFromVector;
class CVCardMoveFromBtInbox;
class CVCardSetUSBFileNames;

class CVCardCommandHandler {
public:
    CVCardCommandHandler(CVCardExchangePresCtrl *cvCardExchangePresCtrl);
    virtual ~CVCardCommandHandler();

    CVCardDeleteUSBFileNames *m_cvCardDeleteUSBFileNames;
    CVCardSetUSBFileNames *m_cvCardSetUSBFileNames;
    CVCardSetUSBFileNames *m_cvCardSetUSBFileNames2;
    CVCardSetUSBFileNames *m_cvCardSetUSBFileNames3;
    CVCardImportEntriesFromOadb *m_cvCardImportEntriesFromOadb;
    CVCardMoveFromBtInbox *m_cvCardMoveFromBtInbox;
    CVCardImportEntriesFromVector *m_cvCardImportEntriesFromVector;
    CAddressbookUpdateEntry *m_addressbookUpdateEntry;
    CVCardExchangePresCtrl *m_cvCardExchangePresCtrl;
};

class CVCardDeleteUSBFileNames {
public:
    CVCardDeleteUSBFileNames(CVCardCommandHandler *);

    int m_pad[4];
};

class CVCardSetUSBFileNames {
public:
    CVCardSetUSBFileNames(CVCardCommandHandler *);

    int m_pad[27];
};

class CVCardImportEntriesFromOadb {
public:
    CVCardImportEntriesFromOadb(CVCardCommandHandler *);

    int m_pad[7];
};

class CVCardMoveFromBtInbox {
public:
    CVCardMoveFromBtInbox(CVCardCommandHandler *);

    int m_pad[6];
};

class CVCardImportEntriesFromVector {
public:
    CVCardImportEntriesFromVector(CVCardCommandHandler *);

    int m_pad[12];
};

class CAddressbookUpdateEntry {
public:
    CAddressbookUpdateEntry(CVCardCommandHandler *, int, int);

    int m_pad[13];
};

class CVCardCommandHandlerData {
public:
    int m_value;
    int m_value2;
};

extern CVCardCommandHandlerData g_cvCardCommandHandlerData __asm__("d_09692094");

CVCardCommandHandler::CVCardCommandHandler(CVCardExchangePresCtrl *cvCardExchangePresCtrl)
{
    m_cvCardExchangePresCtrl = cvCardExchangePresCtrl;
    m_cvCardDeleteUSBFileNames = new CVCardDeleteUSBFileNames(this);
    m_cvCardSetUSBFileNames = new CVCardSetUSBFileNames(this);
    m_cvCardSetUSBFileNames2 = new CVCardSetUSBFileNames(this);
    m_cvCardSetUSBFileNames3 = new CVCardSetUSBFileNames(this);
    m_cvCardImportEntriesFromOadb = new CVCardImportEntriesFromOadb(this);
    m_cvCardMoveFromBtInbox = new CVCardMoveFromBtInbox(this);
    m_cvCardImportEntriesFromVector = new CVCardImportEntriesFromVector(this);
    m_addressbookUpdateEntry = new CAddressbookUpdateEntry(this, g_cvCardCommandHandlerData.m_value, g_cvCardCommandHandlerData.m_value2);
}
