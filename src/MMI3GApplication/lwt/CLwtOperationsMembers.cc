/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLwtManager;
class CNavDataQueue;

class CLwtManager {
public:
    void post(CNavDataQueue *queue, int message) __asm__("FUN_08f07b80");
};

class CNavDataQueue {
public:
    int *reserve(unsigned size) __asm__("FUN_081fb790");
    int commit(unsigned size) __asm__("FUN_081fbdb8");
};

void CLwtManager::post(CNavDataQueue *queue, int message)
{
    int *entry = queue->reserve(20);
    if (entry) {
        *entry = message;
        queue->commit(4);
    }
}
