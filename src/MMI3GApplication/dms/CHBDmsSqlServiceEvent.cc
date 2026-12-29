/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN16CHBDmsStringListD1Ev=0x0804d4b0 _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN17CHBDmsTableChangeC1ERKS_=0x0832cffc _ZN17CHBDmsTableChangeD1Ev=0x0832d01c _ZN18CHBDmsSourceChangeC1Ev=0x0832fff8 _ZN18CHBDmsSourceChangeC1ERKS_=0x08330040 _ZN18CHBDmsSourceChangeD1Ev=0x08330060 */
#include "CHBDmsSqlServiceImpl.h"

enum {
    DMS_CHANGE_NONE = 0,
    DMS_CHANGE_INSERT = 1,
    DMS_CHANGE_UPDATE = 2,
    DMS_CHANGE_ALL = 3,
    DMS_CHANGE_CLOSED = 4
};

enum {
    DMS_CLIENT_STATE_MACHINE = 0,
    DMS_CLIENT_CLOSE = 1,
    DMS_CLIENT_NOTIFICATION = 2
};

void CHBDmsSqlServiceImpl::handleJobEvent(const CHBDmsJobEvent &event)
{
    const CHBDmsTableNotification &notification = event.m_notification;
    int client = notification.m_client;
    switch (client) {
    case DMS_CLIENT_STATE_MACHINE:
        m_stateMachine.initialized();
        break;
    case DMS_CLIENT_CLOSE:
        if (m_isOpen)
            m_stateMachine.finished();
        else
            m_stateMachine.finishedAndClosed();
        break;
    case DMS_CLIENT_NOTIFICATION: {
        CHBDmsTableChange change;
        CHBDmsStringList tables = notification.tables();
        for (int i = 0; i < tables.count(); i++) {
            change.m_table = tables[i];
            change.m_type = notification.m_changes;
            CHBDmsSourceChange source;
            source.m_source = tables[i];
            switch (change.m_type) {
            case DMS_CHANGE_NONE:
                source.m_type = DMS_CHANGE_NONE;
                break;
            case DMS_CHANGE_INSERT:
                source.m_type = DMS_CHANGE_INSERT;
                break;
            case DMS_CHANGE_UPDATE:
                source.m_type = DMS_CHANGE_ALL;
                break;
            case DMS_CHANGE_ALL:
                source.m_type = DMS_CHANGE_ALL;
                break;
            case DMS_CHANGE_CLOSED:
                source.m_type = DMS_CHANGE_CLOSED;
                break;
            }
            notifySource(source);
            updateSource(source);
            notifyTable(change);
        }
        break;
    }
    default: {
        int key = client;
        int index = m_listeners.indexOf(key);
        if (index != -1) {
            CHBDmsSourceChange source = m_listeners.at(index).m_change;
            CHBDmsTableChange change;
            change.m_table = source.m_source;
            switch (source.m_type) {
            case DMS_CHANGE_NONE:
                change.m_type = DMS_CHANGE_NONE;
                break;
            case DMS_CHANGE_INSERT:
                change.m_type = DMS_CHANGE_INSERT;
                break;
            case DMS_CHANGE_UPDATE:
                change.m_type = DMS_CHANGE_ALL;
                break;
            case DMS_CHANGE_ALL:
                change.m_type = DMS_CHANGE_ALL;
                break;
            case DMS_CHANGE_CLOSED:
                change.m_type = DMS_CHANGE_CLOSED;
                break;
            }
            notifyTable(CHBDmsTableChange(change));
            updateSource(CHBDmsSourceChange(source));
            notifySource(CHBDmsSourceChange(source));
            m_listeners.remove(index, index);
        }
    }
    }
    if (event.m_notification.m_id == DMS_EVENT_SHUTDOWN)
        completeShutdown();
}
