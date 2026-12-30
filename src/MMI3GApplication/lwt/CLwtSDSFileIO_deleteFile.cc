/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mme */
#include "CLwtSDSFileIO.h"
#include "CReMoveHelper.h"

int CLwtSDSFileIO::deleteFile(const char *name)
{
    return name != 0 && !removeFile(name);
}
