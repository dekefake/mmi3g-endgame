/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotMostCommand.h"

void *fileSystem() __asm__("FUN_081ffd9c");
int openFile(void *system, SotFileWriter *file, const int *name) __asm__("FUN_081fecb4");

static inline int isComplete(const void *file, const void *name)
{
    return file && name;
}
int writeFile(void *system, SotFileWriter *file, const SotGetReply *reply) __asm__("FUN_081fed58");

int SotFileWriter::open(const int *name)
{
    if (isComplete(this, name))
        return openFile(fileSystem(), this, name);
    return 0;
}

int SotFileWriter::write(const SotGetReply *reply)
{
    if (isComplete(this, reply))
        return writeFile(fileSystem(), this, reply);
    return 0;
}
