/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: strncpy=0x0804b1ac _ZN12CCdmMountJobC1Ev=0x08e8f744 _ZTV12CCdmMountJob=0x0987925c _ZN7ICdmJobC2Ev=0x08e910ac memset=0x0804b7cc */
#pragma interface "CCdmJobs.h"
#include "CCdmJobs.h"
#include "CCdmMultiDatabaseAccess.h"
#include "cdmPosix.h"
#include "cdmTrace.h"

void reportState(int state, const char *text) __asm__("FUN_08e9031c");

extern const CNavTraceChannel cdmWarning __asm__("d_09a5bbf4");

extern const char executeInitFailedText[] __asm__("s_0987e178");
extern const char executeNoDetachJobText[] __asm__("s_0987e1a0");
extern const char attachCDText[] __asm__("s_0987e1c4");
extern const char detachDBText[] __asm__("s_0987ed88");
extern const char executeReadAlignedStartDestText[] __asm__("s_0987edd0");
extern const char executeReadJobReturnsOKText[] __asm__("s_0987ee14");
extern const char executeReadJobReturnsWithText[] __asm__("s_0987ee38");

int CCdmAttachJob::execute()
{
    if (!m_detachJob)
        return -1;
    int result = CDM_OK;
    m_detachJob->m_isDetached = result;
    CCdmMultiDatabaseAccess *access = getMultiDatabaseAccess();
    if (!access->init(1))
        CDM_TRACE(cdmWarning, executeInitFailedText);
    const CCdmDatabaseFiles *files = access->getFiles();
    const CCdmDetachJob *job = m_detachJob;
    if (!job) {
        CDM_TRACE(cdmWarning, executeNoDetachJobText);
        return -1;
    }
    int count = job->m_count;
    if (count != files->m_count) {
        reportState(8, attachCDText);
        return 0;
    }
    for (int i = result; i < count; i++) {
        const CCdmDatabaseFiles::SFile &file = files->m_files[i];
        int isFound = 0;
        for (int j = isFound; j < count; j++) {
            const CCdmDetachJob::SFile &detached = job->m_files[j];
            if (file.m_size == detached.m_size && file.m_region == detached.m_region) {
                isFound = 1;
                break;
            }
        }
        if (!isFound) {
            reportState(8, attachCDText);
            return 0;
        }
    }
    reportState(6, attachCDText);
    return result;
}

int CCdmDetachJob::execute()
{
    int result = CDM_OK;
    CCdmDatabaseFiles *files = getMultiDatabaseAccess()->getFiles();
    m_count = files->m_count;
    for (int i = 0; i < m_count; i++) {
        m_files[i].m_file = files->m_files[i].m_file;
        m_files[i].m_size = files->m_files[i].m_size;
        m_files[i].m_region = files->m_files[i].m_region;
        strncpy(m_files[i].m_name, files->m_files[i].m_name, NAME_SIZE);
    }
    m_isDetached = result == CDM_OK;
    files->closeFiles();
    reportState(1, detachDBText);
    return result;
}

int CCdmReadJob::init(ECdmUser user, const SCdmFileHandle *file, int start, void *buffer, int length)
{
    if (CDM_UNLIKELY(!file || !buffer))
        return CDM_INVALID_HANDLE;
    m_user = user;
    m_file.set(file);
    m_start = start;
    m_buffer = buffer;
    m_length = length;
    m_isPrepared = 1;
    return CDM_OK;
}

int CCdmReadJob::execute()
{
    int result;
    m_state = STATE_ACTIVE;
    if (!m_buffer || m_start < 0) {
        result = CDM_INVALID_PARAMETER;
    } else {
        CDM_TRACE(cdmInfo, executeReadAlignedStartDestText, getTicks(), m_start, m_buffer, m_length, m_user);
        result = m_file.read(m_start, m_buffer, m_length);
        if (result == 0) {
            CDM_TRACE(cdmInfo, executeReadJobReturnsOKText, getTicks());
            m_state = STATE_DONE;
        }
    }
    if (result != 0) {
        CDM_TRACE(cdmInfo, executeReadJobReturnsWithText, getTicks(), result);
        m_state = STATE_FAILED;
    }
    m_result = result;
    return result;
}

CCdmMountJob::CCdmMountJob()
{
    memset(&m_file, 0, sizeof(m_file));
    m_start = 0;
    m_buffer = 0;
    m_length = 0;
    m_kind = KIND_MOUNT;
    clearCdmFileHandle(&m_file, 0);
}
