/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRecorderRequests {
public:
    void selectForImport() __asm__("FUN_087a4b56");
    void abortImport() __asm__("FUN_087a4b98");
    void selectForDelete() __asm__("FUN_087a4bc6");
    void abortDelete() __asm__("FUN_087a4c0a");
    void setAborted() __asm__("FUN_087a4c1e");
    void clearAborted() __asm__("FUN_087a4c30");
    void clearSuspended() __asm__("FUN_087a4c42");
    void setSyncing() __asm__("FUN_087a4c54");
    void clearSyncing() __asm__("FUN_087a4c66");
    void setStopped() __asm__("FUN_087a4c78");
    void clearStopped() __asm__("FUN_087a4c8a");
    void requestSpace() __asm__("FUN_087a4c9c");
    void clearCapacityRequest() __asm__("FUN_087a4cd2");

private:
    int m_0[2];
    short m_8;
    short m_10;
    int m_aborted;
    int m_suspended;
    int m_pad20;
    int m_syncing;
    int m_stopped;
    int m_32;
    int m_capacityRequest;
};

void CRecorderRequests::selectForImport()
{
    m_8 = 2;
}

void CRecorderRequests::abortImport()
{
    m_8 = 8;
}

void CRecorderRequests::selectForDelete()
{
    m_10 = 2;
}

void CRecorderRequests::abortDelete()
{
    m_10 = 8;
}

void CRecorderRequests::setAborted()
{
    m_aborted = 1;
}

void CRecorderRequests::clearAborted()
{
    m_aborted = 0;
}

void CRecorderRequests::clearSuspended()
{
    m_suspended = 0;
}

void CRecorderRequests::setSyncing()
{
    m_syncing = 1;
}

void CRecorderRequests::clearSyncing()
{
    m_syncing = 0;
}

void CRecorderRequests::setStopped()
{
    m_stopped = 1;
}

void CRecorderRequests::clearStopped()
{
    m_stopped = 0;
}

void CRecorderRequests::requestSpace()
{
    m_32 = 1;
}

void CRecorderRequests::clearCapacityRequest()
{
    m_capacityRequest = 0;
}
