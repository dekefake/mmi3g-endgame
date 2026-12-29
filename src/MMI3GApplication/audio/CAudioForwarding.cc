/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CAMSourceList;

class CAMSourceList {
public:
    int createThread(const char *value) __asm__("FUN_087ea080");
};

unsigned hbCreateThread(void *, void *, const char *) __asm__("FUN_080834e8");
void mutePinOwnerStartWorker(void *) __asm__("FUN_087eaa10");

int CAMSourceList::createThread(const char *value)
{
    CAMSourceList *aMSourceList = this;
    return hbCreateThread((void *)mutePinOwnerStartWorker, &aMSourceList, value);
}
