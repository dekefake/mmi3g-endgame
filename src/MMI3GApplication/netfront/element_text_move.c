/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextState {
    int m_0[22];
};

struct Element {
    int m_0[29];
    int m_isPending;
    int m_120;
    struct TextState m_state;
};

struct TextEvent {
    int m_0[5];
    struct TextState m_state;
};

int nfCopy(void *to, const void *from, int size) __asm__("FUN_08a6812a");
int nfFill(void *memory, int value, int size) __asm__("FUN_08a68268");
void elementTextMove(struct Element *element, int unused, struct TextEvent *event) __asm__("FUN_08ac9b98");

void elementTextMove(struct Element *element, int unused, struct TextEvent *event)
{
    nfCopy(&event->m_state, &element->m_state, sizeof element->m_state);
    nfFill(&element->m_state, 0, sizeof element->m_state);
    element->m_isPending = 0;
}
