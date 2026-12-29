/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CASWDLLogPostConditionWriter.h"

short writeApplicationList(CASWDLLogPostConditionWriter *log, CSWFileWriter *writer, const CSWString &device,
    int countOnly) __asm__("FUN_08690e80");

class CLogWriter {
public:
    virtual void v0(), v1(), v2(), v3();
    virtual int writeCount(short count);
};

void CASWDLLogPostConditionWriter::writeFileDevice(CSWFileWriter *writer, const CSWString &device)
{
    short count = writeFiles(0, device, 1);
    count += writeApplicationList(this, 0, device, 1);
    if (!((CLogWriter *)writer)->writeCount(count)) {
        setFailed();
        return;
    }
    writeFiles(writer, device, 0);
    writeApplicationList(this, writer, device, 0);
}
