/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
void assertFailed(int level, const char *file, int line) __asm__("FUN_08e8ba78");
extern const char s_queueFile[] __asm__("s_09426138");

class CNdlJobQueue {
public:
    void finishRead() __asm__("FUN_0823777c");
};

void loadFinished(CNdlJobQueue *queue) __asm__("FUN_0823792c");

void loadFinished(CNdlJobQueue *queue)
{
    if (!queue)
        assertFailed(0, s_queueFile, 293);
    if (queue)
        queue->finishRead();
}
