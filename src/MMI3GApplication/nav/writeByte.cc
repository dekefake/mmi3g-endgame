/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "gra_iz.h"

void reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char pictureTraceData[] __asm__("d_09d669f8");
extern const char textPictureFull[] __asm__("d_09a240ac");

class CDatabaseService {
public:
    virtual int isOpen(), v1(), isReady(), stop();
};

CDatabaseService *databaseService() __asm__("FUN_08ea9b94");
extern int isDatabaseOpen __asm__("d_09a60624");

void writeByte(int value) __asm__("FUN_093a3e2c");
void writeByte(int value)
{
    if (pictureNext + 1 <= pictureEnd)
        *pictureNext++ = value;
    else
        reportMessage(pictureTraceData, textPictureFull);
}

int gra_DbmInit() __asm__("FUN_093a4590");
int gra_DbmInit()
{
    if (!isDatabaseOpen)
        isDatabaseOpen = databaseService()->isOpen();
    return isDatabaseOpen != 0;
}
