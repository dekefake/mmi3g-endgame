/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Tab;
struct TabView;
struct StreamRef;
struct StreamBody;
struct StreamData;
struct StreamInfo;

struct Tab {
    char m_pad0[160];
    struct TabView *m_view;
};

struct TabData {
    struct Tab *m_tab;
    char m_pad4[264];
    void *m_menu;
};

struct TabView {
    char m_pad0[128];
    struct StreamRef *m_stream;
};

struct StreamRef {
    struct StreamBody *m_body;
};

struct StreamBody {
    struct StreamData *m_data;
};

struct StreamData {
    struct StreamInfo *m_info;
};

struct StreamInfo {
    char m_pad0[80];
    int m_status;
};

void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");

int shellWindowSetMenu(void *menu, void *window) __asm__("FUN_08a0d8d8");
int pageGetStatus(void *page) __asm__("FUN_08a11b80");

int shellWindowSetMenu(void *menu, void *window)
{
    struct TabData *data;
    int isSet = 1;

    if (!menu) {
        isSet = 0;
    } else {
        data = handleLock(window);
        data->m_menu = menu;
        handleUnlock(window);
    }
    return isSet;
}

int pageGetStatus(void *page)
{
    int status;
    struct TabData *data = handleLock(page);
    struct StreamRef *stream = data->m_tab->m_view->m_stream;

    if (!data->m_tab->m_view->m_stream)
        status = 204;
    else
        status = stream->m_body->m_data->m_info->m_status;
    handleUnlock(page);
    return status;
}
