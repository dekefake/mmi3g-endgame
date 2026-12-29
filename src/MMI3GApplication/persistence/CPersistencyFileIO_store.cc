/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CHBByteStreamC1Ev=0x0807dd08 _ZN13CHBByteStreamD1Ev=0x0807d524 _ZN26CPersistencyDataSetStreamsC1ERK23CPersistencyInterfaceId=0x0851aa28 _ZN26CPersistencyDataSetStreamsD1Ev=0x0851a650 _ZN24CPersistencyDataSetIndexC1ERK23CPersistencyInterfaceId=0x0851a9e4 _ZN24CPersistencyDataSetIndexD1Ev=0x0851a628 */
#include "CPersistencyFileIO.h"

extern const CHBTraceInfo tiFileIO __asm__("d_09cdf570");
extern const CPersistencyInterfaceId sInterfaceId __asm__("d_09cdf5d0");
extern const char sNoFreeSpace[] __asm__("s_0954cbe0");
extern const char sNewWrite[] __asm__("s_0954cc18");
extern const char sFileMissing[] __asm__("s_0954cc4c");
extern const char sStreamingHeader[] __asm__("s_0954cc94");
extern const char sWritingData[] __asm__("s_0954ccc0");
extern const char sWriteFailed[] __asm__("s_0954ccdc");
extern const char sRemovingFile[] __asm__("s_0954ccf0");
extern const char sCreateFailed[] __asm__("s_0954cd04");
extern const char sNotEnoughStorage[] __asm__("s_0954cd38");
extern const char sProcessingFile[] __asm__("s_0954cd88");

int close(int fd) __asm__("FUN_0804d12c");
void hbSyslog(int code, int severity, const char *fmt, ...) __asm__("FUN_08082e60");
CHBStream &operator<<(CHBStream &stream, const CPersistencyFileHeader &header) __asm__("FUN_08522038");

int CPersistencyFileIO::storeData(const CHBString &path, const CPersistencyFileIOJob &job, int early)
{
    CHBTrace trace(&tiFileIO);
    int result = 0;
    int isNew = 1;
    CHBByteStream stream;
    CPersistencyDataSetStreams streams(sInterfaceId);
    int fd;
    unsigned required = job.m_file.header().size();
    int available = result;
    if (!getFreeStorage(early, available)) {
        trace.error(sNoFreeSpace);
        return 0;
    }
    int index;
    if (early) {
        streams = job.m_file.earlyData();
        index = m_earlyFiles.indexOf(job.m_fileName->c_str());
    } else {
        streams = job.m_file.normalData();
        index = m_normalFiles.indexOf(job.m_fileName->c_str());
    }
    fd = openForWriting(path, *job.m_fileName, 1, 1);
    if (index != -1) {
        if (fd != -1) {
            CPersistencyDataSetIndex dataSetIndex(m_interfaceId);
            if (!dataSetIndex.read(m_buffer.m_data, m_buffer.m_size)) {
                closeAndRemove(fd, path, *job.m_fileName);
                return 0;
            }
            streams.setIndex(dataSetIndex);
            streams.setInterfaceId(m_interfaceId);
            if (isNewFileRequired(*job.m_fileName, streams.size(), early)) {
                close(fd);
                trace.info(sNewWrite);
                isNew = 0;
                streams.setInterfaceId(sInterfaceId);
                result = rewriteFile(path, *job.m_fileName, early, &streams);
                if (result == 1)
                    result = makeRoom(path, early);
            }
        } else {
            trace.warning(sFileMissing, job.m_fileName->c_str(), path.c_str());
        }
    } else {
        trace.info(sStreamingHeader, job.m_fileName->c_str());
        stream << job.m_file.header();
        required = stream.size();
        CPersistencyDataSetIndex dataSetIndex = CPersistencyDataSetIndex(job.m_file.header().interfaceId());
        dataSetIndex.setOffset(stream.size());
        streams.setIndex(dataSetIndex);
        if (early) {
            m_earlyFiles.insert(job.m_fileName->c_str(), 0);
            index = m_earlyFiles.indexOf(job.m_fileName->c_str());
        } else {
            m_normalFiles.insert(job.m_fileName->c_str(), 0);
            index = m_normalFiles.indexOf(job.m_fileName->c_str());
        }
    }
    if (isNew == 1) {
        stream << streams;
        required += streams.index().size();
        if (stream.size() <= (unsigned)available) {
            if (fd != -1) {
                trace.info(sWritingData);
                result = writeData(fd, stream.size(), stream.data());
                if (!result) {
                    trace.error(sWriteFailed);
                    trace.info(sRemovingFile, job.m_fileName->c_str());
                    closeAndRemove(fd, path, *job.m_fileName);
                    return 0;
                }
                if (early)
                    m_earlyFiles.update(index, m_earlyFiles.sizeAt(index) + stream.size(), required);
                else
                    m_normalFiles.update(index, m_normalFiles.sizeAt(index) + stream.size(), required);
            } else {
                hbSyslog(0, 1, sCreateFailed, job.m_fileName->c_str());
            }
        } else {
            trace.error(sNotEnoughStorage, job.m_fileName->c_str(), stream.size());
            if (fd != -1)
                close(fd);
            return 0;
        }
    }
    return result;
}

static inline int isStored(int result)
{
    return result;
}

int CPersistencyFileIO::processTransactionStoreData(const CPersistencyFileIOJob &job)
{
    int normalStored = 1;
    int earlyStored = 1;
    CHBTrace trace(&tiFileIO);
    trace.info(sProcessingFile, job.m_fileName->c_str());
    int result = 0;
    if (!job.m_fileName)
        return 0;
    if (job.m_file.normalData().count())
        normalStored = storeData(m_normalPath, job, 0);
    if (job.m_file.earlyData().count())
        earlyStored = storeData(m_earlyPath, job, 1);
    if (isStored(normalStored) || isStored(earlyStored))
        result = 1;
    return result;
}
