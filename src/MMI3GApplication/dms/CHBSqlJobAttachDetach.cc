/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CHBSqlJobEventC2EiiRK12CHBSqlResultRK9CHBString=0x08320ed4 _ZN26CHBSqlJobAttachDetachEventC1EiiRK12CHBSqlResultRK9CHBString=0x0832168c _ZTV26CHBSqlJobAttachDetachEvent=0x094888fc _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBSqlJobC2EiiP14CHBSqlDatabase=0x08321cc0 _ZN26CHBSqlJobAttachDetachEventD1Ev=0x08321720 _ZN21CHBSqlJobAttachDetach10sendResultEv=0x08321ad4 _ZN26CHBSqlJobAttachDetachEventC1Eiii=0x08321630 */
#pragma interface

#include "CHBSqlJob.h"

class CHBSqlJobAttachDetachEvent : public CHBSqlJobEvent {
public:
    CHBSqlJobAttachDetachEvent(int client, int id, int version);
    CHBSqlJobAttachDetachEvent(int client, int id, const CHBSqlResult &result, const CHBString &message);
    virtual ~CHBSqlJobAttachDetachEvent();
    void send() const __asm__("FUN_08321a74");

private:
    int m_version;
};

class CHBSqlJobAttachDetach : public CHBSqlJob {
public:
    CHBSqlJobAttachDetach(int client, int id, CHBSqlDatabase *database);
    virtual ~CHBSqlJobAttachDetach();
    virtual int execute() __asm__("FUN_083217e8");
    virtual void vf4_WorkerJob();
    virtual void sendResult();
    virtual void sendError(const CHBSqlResult &result, const CHBString &message);

private:
    void sendDatabaseError()
    {
        int code = m_database->errorCode();
        if (code)
            sendError(CHBSqlResult(code), CHBString(m_database->errorMessage()));
        else
            sendError(CHBSqlResult(SQL_BUSY), CHBString(m_database->errorMessage()));
    }

    CHBString m_file;
    CHBString m_name;
    int m_version;
};

CHBSqlJobAttachDetachEvent::CHBSqlJobAttachDetachEvent(int client, int id, const CHBSqlResult &result,
                                                       const CHBString &message)
    : CHBSqlJobEvent(client, id, result, message), m_version(0)
{
}

int CHBSqlJobAttachDetach::execute()
{
    if (m_database->isOpen()) {
        bool ok;
        if (!m_file.isEmpty()) {
            ok = m_database->attach(m_file.c_str(), m_name.c_str());
            if (!ok)
                m_database->detach(m_name.c_str());
        } else {
            ok = m_database->detach(m_name.c_str());
        }
        if (ok) {
            if (m_database->readVersion(&m_version))
                sendResult();
            else
                sendDatabaseError();
        } else {
            sendDatabaseError();
        }
    } else {
        sendError(CHBSqlResult(m_database->errorCode()), CHBString(m_database->errorMessage()));
    }
    return 1;
}

void CHBSqlJobAttachDetach::sendResult()
{
    CHBSqlJobAttachDetachEvent(m_client, m_id, m_version).send();
}
