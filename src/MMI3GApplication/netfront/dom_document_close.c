/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DomDocument {
    int m_0[7];
    void *m_timers;
};

struct DomOwner {
    int m_0;
    int m_isOpen;
    struct DomDocument m_document;
};

void dom_timer_free_document(void *timers, struct DomDocument *document) __asm__("FUN_08a98728");
void dom_task_finish_all(struct DomDocument *document, int id) __asm__("FUN_08a995b0");
void domDocumentFree(struct DomDocument *document) __asm__("FUN_08a9c0e0");
void domDocumentClose(struct DomOwner *owner) __asm__("FUN_08a94324");

void domDocumentClose(struct DomOwner *owner)
{
    struct DomDocument *document = &owner->m_document;
    if (owner->m_isOpen) {
        dom_timer_free_document(document->m_timers, document);
        dom_task_finish_all(document, -1);
        domDocumentFree(document);
    }
}
