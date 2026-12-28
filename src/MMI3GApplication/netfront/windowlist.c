/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "windowlist.h"

void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void closeSlot(Slot *slot) __asm__("FUN_08a4edbc");
void closeSlot(Slot *slot)
{
    Page *page = (Page *)slot->unknown0;
    int i;

    for (i = 0; i < 4; i++)
        if (&page->slots[i] == slot) {
            slot->flags = 1;
            return;
        }
    if (page->closeSlot)
        page->closeSlot(slot);
    else
        destroyHandle(slot);
}

int setFocus(Frame *frame, Window *window) __asm__("FUN_08a59404");
void loseFocus(Window *window, int final) __asm__("FUN_08a4f280");
void loseFocus(Window *window, int final)
{
    Frame *frame = window->frame;

    if (frame->focus == window) {
        if (!final)
            frame->previousFocus = window;
        setFocus(frame, 0);
    }
    if (final)
        if (frame->previousFocus == window)
            frame->previousFocus = 0;
}

int mayOpen(Window *window, int size) __asm__("FUN_08a4f43c");
int mayOpen(Window *window, int size)
{
    Page *page = window->page;
    Frame *frame;
    Slot *slot;
    int i;

    if (page->browser->reserved + size > page->limit
        || (frame = window->frame, frame->usedBytes + size > frame->limitBytes)
        || window->count + 1 > frame->limitCount)
        return 0;
    slot = page->slots;
    for (i = 0; i < 4; i++, slot++)
        if (slot->flags & 1)
            break;
    return 1;
}

typedef struct WindowStyle {
    char unknown0[8];
    unsigned int flags;
} WindowStyle;

void applyStyle(Window *window, WindowStyle *style) __asm__("FUN_08a4fbbc");
void applyStyle(Window *window, WindowStyle *style)
{
    if (window->frame->flags & 0x80)
        style->flags |= 0x10000000;
    if (window->style & 0x200)
        style->flags &= ~0x4000000;
    else
        style->flags |= 0x4000000;
    if (window->style & 0x400)
        style->flags &= ~0x2000000;
    else
        style->flags |= 0x2000000;
}

void initStyle(Window *window, WindowStyle *style) __asm__("FUN_08a4fc28");
void updateStyle(Window *window, WindowStyle *style) __asm__("FUN_08a4fca4");
void updateStyle(Window *window, WindowStyle *style)
{
    initStyle(window, style);
    if (window->page->style)
        window->page->style(window, style);
    else
        applyStyle(window, style);
}
