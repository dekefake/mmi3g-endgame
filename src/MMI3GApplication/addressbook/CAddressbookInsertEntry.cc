/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CAddressbookNaviC1Ev=0x085bfd98 _ZN16CAddressbookNaviD1Ev=0x085bfd48 _ZN17CAddressbookPhoneC1Ev=0x085bd1a8 _ZN17CAddressbookPhoneD1Ev=0x085bd210 _ZN19CAddressbookAddressC1Ev=0x085bf414 _ZN19CAddressbookAddressD1Ev=0x085bf4d0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CAddressbookCommand.h"
#include "CAddressbookEntry.h"

extern const CHBTraceInfo traceCAddressbookInsertEntryPerformCommand __asm__("d_09cff904");
extern const CHBTraceInfo traceCAddressbookInsertEntryTransactionResult __asm__("d_09cff8f8");
extern const char s_09685878[];
extern const char s_09685890[];
extern const char s_096858a4[];
extern const char s_096858bc[];

class CAddressbookInsertEntry : public CAddressbookTransactionCommand {
public:
    virtual void transactionResult(const CHBDmsResult &result, const CHBVariant &insertId) __asm__("FUN_0888c778");
    virtual void performCommand() __asm__("FUN_0888c56c");

private:
    int m_type;
    CAddressbookEntry *m_entry;
};

void CAddressbookInsertEntry::performCommand()
{
    CHBTrace trace(&traceCAddressbookInsertEntryPerformCommand);
    if (m_transaction == 0) {
        m_transaction = m_dms->createTransaction(this, 0);
        if (m_transaction != 0) {
            insertPerson(m_type, *m_entry, 0, *m_transaction);
            CAddressbookPhone phone;
            int i;
            for (i = 0; i < 5; i++) {
                m_entry->phone(phone, i);
                if (phone.number().length() != 0)
                    insertPhone(m_entry->id(), phone, 0, *m_transaction);
            }
            CAddressbookAddress address;
            CAddressbookNavi navi;
            for (i = 0; i < 2; i++) {
                m_entry->address(address, i);
                m_entry->navi(navi, i);
                insertAddress(m_entry->id(), address, navi, 0, *m_transaction);
            }
            rebuildOrder(m_transaction, m_handler->region());
            m_transaction->execute();
        } else {
            trace.info(s_09685878);
            respond(1);
        }
    } else {
        trace.info(s_09685890);
        respond(1);
    }
}

void CAddressbookInsertEntry::transactionResult(const CHBDmsResult &result, const CHBVariant &insertId)
{
    CHBTrace trace(&traceCAddressbookInsertEntryTransactionResult);
    int ok = result.isOk();
    if (ok) {
        trace.info(s_096858a4);
        commit();
        long long id = insertId.toInt64();
        m_entry->setId(id);
        ResponseFunction function = responseFunction();
        function(responseTarget(), id <= 0);
    } else {
        trace.info(s_096858bc);
        cancel();
        respond(1);
    }
}
