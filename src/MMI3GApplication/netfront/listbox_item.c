/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Window;
struct Ui;

struct ListData {
    char m_pad0[16];
    int m_width;
    int m_hasWidth;
};

struct ListExtra {
    void *m_text;
    char m_pad4[16];
    int m_count;
    char m_pad18[28];
    struct Window *m_scrollBar;
    char m_pad38[4];
    char m_items[1];
};

struct ListEvent {
    char m_pad0[4];
    int m_isSelected;
    int m_id;
};

struct KeyEvent {
    char m_pad0[8];
    int m_x;
    char m_padc[4];
};

struct TextEvent {
    char m_pad0[4];
    void *m_text;
    int m_id;
    int m_item;
};

struct DisplayLock {
    char m_pad0[160];
    char m_queue[1];
};

extern char g_emptyText[] __asm__("d_0977c638");

int listItemSetFlags(struct Window *list, int flags, int item) __asm__("FUN_08a267dc");
int listItemGetFlags(struct Window *list, int item) __asm__("FUN_08a2683c");
void *windowLock(struct Window *window) __asm__("FUN_08a36d3c");
int listCount(struct Window *list) __asm__("FUN_08a265ac");
int listItemWidth(struct Window *list, int index) __asm__("FUN_08a26a8c");
void windowUnlock(struct Window *window) __asm__("FUN_08a36d54");
void *windowLockExtra(struct Window *window) __asm__("FUN_08a36d04");
int appendRecord(void *records, int size, void *data) __asm__("FUN_08a6c0d4");
void windowUnlockExtra(struct Window *window) __asm__("FUN_08a36d24");
void windowSetStyle8(struct Window *window, int isSet) __asm__("FUN_08a373ac");
int windowIsShown(struct Window *window) __asm__("FUN_08a37330");
void containerSetClip(struct Window *window, int isSet) __asm__("FUN_08a37364");
void listLayoutClient(struct Window *list) __asm__("FUN_08a28b64");
int listFindNode(struct Window *list, int index, int *node, int mode) __asm__("FUN_08a27700");
int listIndexOfItem(struct Window *list, int item) __asm__("FUN_08a26b9c");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void queuePostNode(void *queue, int node) __asm__("FUN_08a401a0");
void queueSend(void *queue) __asm__("FUN_08a40c40");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
int listIsMultiple(struct Window *list) __asm__("FUN_08a2797c");
int listSelectSingle(struct Window *list, int item, int isSelected, int isNotified) __asm__("FUN_08a2992c");
int listIsPopup(struct Window *list) __asm__("FUN_08a272c8");
void listSetPicked(struct Window *list, int isPicked) __asm__("FUN_08a27a9c");
int listIsPicked(struct Window *list) __asm__("FUN_08a27ae0");
void listTrackItem(struct Window *list, int item) __asm__("FUN_08a29338");
int listFindId(struct Window *list, int id, int *index, int *item) __asm__("FUN_08a27638");
int listScrollTo(struct Window *list, int index, int mode) __asm__("FUN_08a285a8");
void listChanged(struct Window *list) __asm__("FUN_08a28e34");
void listItemSetText(struct Window *list, int index, const char *text, int size) __asm__("FUN_08a27c88");
char *textLock(void *text) __asm__("FUN_08b03f08");
int textLength(void *text) __asm__("FUN_08b8f848");
void textUnlock(void *text) __asm__("FUN_08b03f30");
int listFindName(struct Window *list, int name, int *index, int *item) __asm__("FUN_08a277dc");
void windowSetStyle4(struct Window *window, int isSet) __asm__("FUN_08a3730a");
void popupClose(struct Window *window, int mode) __asm__("FUN_08a2c1e8");
struct Window *uiGetPopup(struct Ui *ui) __asm__("FUN_08a31298");
struct Ui *windowGetUi(struct Window *window) __asm__("FUN_08a36cf0");
void uiClosePopup(struct Ui *ui) __asm__("FUN_08a312c0");

void listItemAddFlags(struct Window *list, int item, int flags) __asm__("FUN_08a26ab8");
void listItemRemoveFlags(struct Window *list, int item, int flags) __asm__("FUN_08a26af4");
int listItemIsSelected(struct Window *list, int item) __asm__("FUN_08a27a04");
void listMeasure(struct Window *list) __asm__("FUN_08a27be4");
int listAppendRecord(struct Window *list, void *data, int size, int *record) __asm__("FUN_08a28a0c");
void listShowScrollBar(struct Window *list, int isShown) __asm__("FUN_08a28ccc");
void listNotifyItem(struct Window *list, int item) __asm__("FUN_08a298b0");
int listSelect(struct Window *list, int item, int isSelected, int isNotified) __asm__("FUN_08a299e0");
int listPickPopup(struct Window *list) __asm__("FUN_08a2a2fc");
int listCancelKey(struct Window *list, struct KeyEvent *event) __asm__("FUN_08a2a6d0");
int listApplySelection(struct Window *list, struct ListEvent *event) __asm__("FUN_08a2a9dc");
int listApplyText(struct Window *list, struct TextEvent *event) __asm__("FUN_08a2aa70");
int listApplyNamedText(struct Window *list, struct TextEvent *event) __asm__("FUN_08a2ab28");
void popupSetVisible(struct Window *window, int isVisible) __asm__("FUN_08a2c26c");
int popupRelease(struct Window *window) __asm__("FUN_08a2ddc4");

void listItemAddFlags(struct Window *list, int item, int flags)
{
    listItemSetFlags(list, listItemGetFlags(list, item) | flags, item);
}

void listItemRemoveFlags(struct Window *list, int item, int flags)
{
    listItemSetFlags(list, listItemGetFlags(list, item) & ~flags, item);
}

int listItemIsSelected(struct Window *list, int item)
{
    if (!item)
        return 0;
    return ((unsigned)listItemGetFlags(list, item) >> 4) & 1;
}

void listMeasure(struct Window *list)
{
    struct Window *window;
    int count;
    int i;
    int width;
    struct ListData *data = windowLock(list);

    if (!data->m_hasWidth) {
        data->m_width = 17;
        window = list;
    } else {
        data->m_width = 0;
        count = listCount(list);
        for (i = 0; i < count; i++) {
            width = listItemWidth(list, i);
            if (width >= 0 && width > data->m_width)
                data->m_width = width;
        }
        window = list;
    }
    windowUnlock(window);
}

int listAppendRecord(struct Window *list, void *data, int size, int *record)
{
    int isAdded = 1;
    struct ListExtra *extra = windowLockExtra(list);
    int result = appendRecord(extra->m_items, size, data);

    *record = result;
    if (result)
        extra->m_count++;
    else
        isAdded = 0;
    windowUnlockExtra(list);
    return isAdded;
}

void listShowScrollBar(struct Window *list, int isShown)
{
    struct ListExtra *extra = windowLockExtra(list);

    if (isShown) {
        windowSetStyle8(extra->m_scrollBar, 1);
        if (windowIsShown(list))
            containerSetClip(extra->m_scrollBar, 1);
    } else {
        containerSetClip(extra->m_scrollBar, 0);
        windowSetStyle8(extra->m_scrollBar, 0);
    }
    windowUnlockExtra(list);
    listLayoutClient(list);
}

void listNotifyItem(struct Window *list, int item)
{
    int node;
    struct DisplayLock *display;

    if (item && listFindNode(list, listIndexOfItem(list, item), &node, 0)) {
        display = handleLock(list);
        queuePostNode(display->m_queue, node);
        queueSend(display->m_queue);
        handleUnlock(list);
    }
}

int listSelect(struct Window *list, int item, int isSelected, int isNotified)
{
    int result;

    if (listIsMultiple(list)) {
        if (isSelected) {
            listItemAddFlags(list, item, 16);
            if (isNotified)
                listNotifyItem(list, item);
            result = 1;
        } else {
            listItemRemoveFlags(list, item, 16);
            if (isNotified)
                listNotifyItem(list, item);
            result = 0;
        }
    } else {
        return listSelectSingle(list, item, isSelected, isNotified);
    }
    return result;
}

int listPickPopup(struct Window *list)
{
    if (!listIsPopup(list))
        return 0;
    listSetPicked(list, 1);
    return 1;
}

int listCancelKey(struct Window *list, struct KeyEvent *event)
{
    int result = listIsPopup(list);
    int result2 = 0;

    if (result && (event->m_x == 65546 || event->m_x == 65563) && listIsPicked(list)) {
        listTrackItem(list, 0);
        listSetPicked(list, 0);
        result2 = 1;
    }
    return result2;
}

int listApplySelection(struct Window *list, struct ListEvent *event)
{
    int index;
    int item;

    if (!listFindId(list, event->m_id, &index, &item))
        return 0;
    listSelect(list, item, event->m_isSelected, 0);
    if (event->m_isSelected) {
        listScrollTo(list, index, 1);
        listChanged(list);
    }
    return 1;
}

int listApplyText(struct Window *list, struct TextEvent *event)
{
    int index;
    int isApplied;
    void *text;
    struct ListExtra *extra = windowLockExtra(list);

    if (extra->m_text != event->m_id) {
        isApplied = 0;
    } else {
        if (listFindId(list, event->m_item, &index, 0)) {
            text = event->m_text;
            if (event->m_text) {
                listItemSetText(list, index, textLock(text), textLength(event->m_text));
                textUnlock(event->m_text);
            } else {
                listItemSetText(list, index, g_emptyText, 0);
            }
        }
        isApplied = 1;
    }
    windowUnlockExtra(list);
    return isApplied;
}

int listApplyNamedText(struct Window *list, struct TextEvent *event)
{
    int index;
    int isApplied;
    void *text;
    struct ListExtra *extra = windowLockExtra(list);

    if (extra->m_text != event->m_id) {
        isApplied = 0;
    } else {
        if (listFindName(list, event->m_item, &index, 0)) {
            text = event->m_text;
            if (event->m_text) {
                listItemSetText(list, index, textLock(text), textLength(event->m_text));
                textUnlock(event->m_text);
            } else {
                listItemSetText(list, index, g_emptyText, 0);
            }
        }
        isApplied = 1;
    }
    windowUnlockExtra(list);
    return isApplied;
}

void popupSetVisible(struct Window *window, int isVisible)
{
    struct Window *popup;

    windowSetStyle4(window, isVisible);
    if (!isVisible) {
        popupClose(window, 0);
        popup = uiGetPopup(windowGetUi(window));
        if (popup == window)
            uiClosePopup(windowGetUi(popup));
    }
}

int popupRelease(struct Window *window)
{
    struct Window *popup;

    popupClose(window, 0);
    popup = uiGetPopup(windowGetUi(window));
    if (popup == window)
        uiClosePopup(windowGetUi(popup));
    return 1;
}
