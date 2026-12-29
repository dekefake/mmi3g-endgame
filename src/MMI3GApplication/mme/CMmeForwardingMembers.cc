/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMediaDetectorDevCtrl;

class CGMediaDetectorDevCtrl {
public:
    int createThread(const char *value) __asm__("FUN_083d0c88");
};

unsigned hbCreateThread(void *, void *, const char *) __asm__("FUN_080834e8");
void mediaDetectorThreadArgumentRun(void *) __asm__("FUN_083d0ebc");

int CGMediaDetectorDevCtrl::createThread(const char *value)
{
    CGMediaDetectorDevCtrl *mediaDetectorDevCtrl = this;
    return hbCreateThread((void *)mediaDetectorThreadArgumentRun, &mediaDetectorDevCtrl, value);
}
