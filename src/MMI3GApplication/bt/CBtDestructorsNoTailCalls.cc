/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBTextDataD1Ev=0x0805eebc _ZN13CVCardCommandD2Ev=0x088abc8c _ZN15CHBTextDataBaseD2Ev=0x0805eb30 _ZN17CHBTextDataMemberD1Ev=0x0808500c _ZN21CVCardMoveFromBtInboxD1Ev=0x088aa874 _ZN24CVCardDeleteUSBFileNamesD1Ev=0x088ab96c _ZN27CVCardImportEntriesFromOadbD1Ev=0x088aac3c _ZN29CVCardImportEntriesFromVectorD1Ev=0x088aa0a4 _ZTV11CHBTextData=0x093cb05c _ZTV21CVCardMoveFromBtInbox=0x096925c8 _ZTV24CVCardDeleteUSBFileNames=0x09692bb4 _ZTV27CVCardImportEntriesFromOadb=0x0969271c _ZTV29CVCardImportEntriesFromVector=0x09692398 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTextData;
class CHBTextDataBase;
class CHBTextDataMember;
class CVCardCommand;
class CVCardDeleteUSBFileNames;
class CVCardDeleteUSBFileNamesItem;
class CVCardImportEntriesFromOadb;
class CVCardImportEntriesFromOadbItem;
class CVCardImportEntriesFromOadbItem2;
class CVCardImportEntriesFromVector;
class CVCardImportEntriesFromVectorItem;
class CVCardMoveFromBtInbox;
class CVCardMoveFromBtInboxItem;

class CHBTextDataBase {
public:
    virtual ~CHBTextDataBase();
};

class CHBTextDataMember {
public:
    ~CHBTextDataMember();
};

class CHBTextData : public CHBTextDataBase {
public:
    virtual ~CHBTextData();

    int m_4[3];
    void *m_16;
    int m_20[3];
    CHBTextDataMember m_32;
};

class CVCardCommand {
public:
    virtual ~CVCardCommand();
};

class CVCardImportEntriesFromVector : public CVCardCommand {
public:
    virtual ~CVCardImportEntriesFromVector();

    int m_4[3];
    CVCardImportEntriesFromVectorItem *m_16;
};

class CVCardImportEntriesFromVectorItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CVCardMoveFromBtInbox : public CVCardCommand {
public:
    virtual ~CVCardMoveFromBtInbox();

    int m_4[4];
    CVCardMoveFromBtInboxItem *m_20;
};

class CVCardMoveFromBtInboxItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CVCardImportEntriesFromOadb : public CVCardCommand {
public:
    virtual ~CVCardImportEntriesFromOadb();

    int m_4[4];
    CVCardImportEntriesFromOadbItem *m_20;
    CVCardImportEntriesFromOadbItem2 *m_24;
};

class CVCardImportEntriesFromOadbItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CVCardImportEntriesFromOadbItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CVCardDeleteUSBFileNames : public CVCardCommand {
public:
    virtual ~CVCardDeleteUSBFileNames();

    int m_4[2];
    CVCardDeleteUSBFileNamesItem *m_12;
};

class CVCardDeleteUSBFileNamesItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

void hbFree(void *) __asm__("FUN_0805e7a0");

CHBTextData::~CHBTextData()
{
    if (m_16) {
        hbFree(m_16);
        m_16 = 0;
    }
}

CVCardImportEntriesFromVector::~CVCardImportEntriesFromVector()
{
    if (m_16) {
        m_16->vf10();
        m_16 = 0;
    }
}

CVCardMoveFromBtInbox::~CVCardMoveFromBtInbox()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
}

CVCardImportEntriesFromOadb::~CVCardImportEntriesFromOadb()
{
    if (m_20) {
        m_20->vf10();
        m_20 = 0;
    }
    if (m_24) {
        m_24->vf10();
        m_24 = 0;
    }
}

CVCardDeleteUSBFileNames::~CVCardDeleteUSBFileNames()
{
    if (m_12) {
        m_12->vf10();
        m_12 = 0;
    }
}
