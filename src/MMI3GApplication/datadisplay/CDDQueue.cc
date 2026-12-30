/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDDQueue {
public:
    void clear() __asm__("FUN_088bfcfc");
};

class CDDQueueElement {
public:
    void init() __asm__("FUN_088bc9e0");

    int m_pad[2];
};

void resize(CDDQueue *, int, CDDQueueElement *) __asm__("FUN_088bfc78");

void CDDQueue::clear()
{
    CDDQueueElement ddQueueElement;
    ddQueueElement.init();
    resize(this, 0, &ddQueueElement);
}
