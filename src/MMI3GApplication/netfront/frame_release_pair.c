/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct FramePair {
    void *m_owner;
    void *m_value;
};

struct Frame {
    int m_0[4];
    struct FramePair m_pair;
};

void frameRelease(void *owner, void *value) __asm__("FUN_08aafbf0");
void frameReleasePair(struct Frame *frame) __asm__("FUN_08a472f4");

void frameReleasePair(struct Frame *frame)
{
    struct FramePair *pair = &frame->m_pair;
    if (pair->m_owner && pair->m_value)
        frameRelease(pair->m_owner, pair->m_value);
}
