/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x09683518 .LC1=0x09683520 .LC2=0x09683528 .LC3=0x09683530 .LC4=0x09683538 .LC5=0x09683540 .LC6=0x09683548 .LC7=0x09683550 _ZTV26CAddressbookCommandHandler=0x096834f0 _ZN23CAddressbookInsertEntryC1EP26CAddressbookCommandHandlerMS0_FviE=0x0888c4b8 _ZN20CAddressbookGetEntryC1EP26CAddressbookCommandHandlerMS0_FviE=0x0888ae6c _ZN23CAddressbookUpdateEntryC1EP26CAddressbookCommandHandlerMS0_FviE=0x0888a990 _ZN23CAddressbookDeleteEntryC1EP26CAddressbookCommandHandlerMS0_FviE=0x0888a6d0 _ZN21CAddressbookDeleteAllC1EP26CAddressbookCommandHandlerMS0_FviE=0x0888a224 _ZN27CAddressbookDeleteVoiceTagsC1EP26CAddressbookCommandHandlerMS0_FviE=0x08888b8c _ZN30CAddressbookDeleteAllVoiceTagsC1EP26CAddressbookCommandHandlerMS0_FviE=0x08888360 _ZN37CAddressbookDeleteAllProfileVoiceTagsC1EP26CAddressbookCommandHandlerMS0_FviE=0x088886a8 _ZN26CAddressbookCommandHandlerC1EP20CAddressbookPresCtrl=0x088833fc _Znwj=0x0807e738 */
#pragma interface

void *operator new(unsigned) throw();
class CAddressbookCommandHandler;
class CAddressbookPresCtrl;
typedef void (CAddressbookCommandHandler::*Response)(int error);

class CAddressbookInsertEntry
{
public:
    CAddressbookInsertEntry(CAddressbookCommandHandler *handler, Response response);
    int m_0[8];
};

class CAddressbookGetEntry
{
public:
    CAddressbookGetEntry(CAddressbookCommandHandler *handler, Response response);
    int m_0[13];
};

class CAddressbookUpdateEntry
{
public:
    CAddressbookUpdateEntry(CAddressbookCommandHandler *handler, Response response);
    int m_0[8];
};

class CAddressbookDeleteEntry
{
public:
    CAddressbookDeleteEntry(CAddressbookCommandHandler *handler, Response response);
    int m_0[11];
};

class CAddressbookDeleteAll
{
public:
    CAddressbookDeleteAll(CAddressbookCommandHandler *handler, Response response);
    int m_0[6];
};

class CAddressbookDeleteVoiceTags
{
public:
    CAddressbookDeleteVoiceTags(CAddressbookCommandHandler *handler, Response response);
    int m_0[10];
};

class CAddressbookDeleteAllVoiceTags
{
public:
    CAddressbookDeleteAllVoiceTags(CAddressbookCommandHandler *handler, Response response);
    int m_0[6];
};

class CAddressbookDeleteAllProfileVoiceTags
{
public:
    CAddressbookDeleteAllProfileVoiceTags(CAddressbookCommandHandler *handler, Response response);
    int m_0[7];
};

class CAddressbookCommandHandler
{
public:
    CAddressbookCommandHandler(CAddressbookPresCtrl *presCtrl);
    virtual ~CAddressbookCommandHandler();
    void responseGetEntry(int error) __asm__("FUN_0888442c");
    void responseInsertEntry(int error) __asm__("FUN_08883900");
    void responseUpdateEntry(int error) __asm__("FUN_08883928");
    void responseDeleteEntry(int error) __asm__("FUN_08883950");
    void responseDeleteAll(int error) __asm__("FUN_08883970");
    void responseDeleteVoiceTags(int error) __asm__("FUN_08883990");
    void responseDeleteAllVoiceTags(int error) __asm__("FUN_088839b0");
    void responseDeleteAllProfileVoiceTags(int error) __asm__("FUN_088839d0");
    CAddressbookInsertEntry *m_insertEntry;
    CAddressbookGetEntry *m_getEntry;
    CAddressbookUpdateEntry *m_updateEntry;
    CAddressbookDeleteEntry *m_deleteEntry;
    CAddressbookDeleteAll *m_deleteAll;
    CAddressbookDeleteVoiceTags *m_deleteVoiceTags;
    CAddressbookDeleteAllVoiceTags *m_deleteAllVoiceTags;
    CAddressbookDeleteAllProfileVoiceTags *m_deleteAllProfileVoiceTags;
    CAddressbookPresCtrl *m_presCtrl;
};

CAddressbookCommandHandler::CAddressbookCommandHandler(CAddressbookPresCtrl *presCtrl) : m_presCtrl(presCtrl)
{
    m_insertEntry = new CAddressbookInsertEntry(this, &CAddressbookCommandHandler::responseInsertEntry);
    m_getEntry = new CAddressbookGetEntry(this, &CAddressbookCommandHandler::responseGetEntry);
    m_updateEntry = new CAddressbookUpdateEntry(this, &CAddressbookCommandHandler::responseUpdateEntry);
    m_deleteEntry = new CAddressbookDeleteEntry(this, &CAddressbookCommandHandler::responseDeleteEntry);
    m_deleteAll = new CAddressbookDeleteAll(this, &CAddressbookCommandHandler::responseDeleteAll);
    m_deleteVoiceTags =
        new CAddressbookDeleteVoiceTags(this, &CAddressbookCommandHandler::responseDeleteVoiceTags);
    m_deleteAllVoiceTags =
        new CAddressbookDeleteAllVoiceTags(this, &CAddressbookCommandHandler::responseDeleteAllVoiceTags);
    m_deleteAllProfileVoiceTags = new CAddressbookDeleteAllProfileVoiceTags(
        this, &CAddressbookCommandHandler::responseDeleteAllProfileVoiceTags);
}
