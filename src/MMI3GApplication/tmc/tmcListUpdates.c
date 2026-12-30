/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct EventList {
    int m_storage;
    char m_pad4[4];
    char m_id[4];
    char m_padc[4];
    char m_names[20];
    char m_events[20];
    char m_details[16];
    char m_configs[24];
    int m_first;
    int m_second;
    int m_third;
    int m_fourth;
    char m_pad70[20];
    char m_text[4];
};

struct Position {
    int m_storage;
    int m_f4;
    int m_id;
    int m_kind;
    int m_flags;
};

int getListId(char *id) __asm__("FUN_080f58ec");
int assignString(char *target, const char *source) __asm__("FUN_080641d0");
int appendDetail(char *details, const void *detail) __asm__("FUN_080d6afc");
int appendConfig(char *configs, const void *config) __asm__("FUN_080d6b68");
int appendEvent(char *events, const void *event) __asm__("FUN_080d76d8");
int appendName(char *names, const void *name) __asm__("FUN_080e9340");
int tmcGetOnRoute(int storage, int id, int *isOnRoute) __asm__("FUN_080fb0ec");

int setListText(struct EventList *list, const char *text, void *unused, const int *id, const int *storage) __asm__("FUN_080e8b6c");
void setListRange(struct EventList *list, const int *first, const int *second, const int *third, const int *fourth, const int *id, const int *storage) __asm__("FUN_080e8bcc");
int addListDetail(struct EventList *list, const void *detail, const int *id, const int *storage) __asm__("FUN_080e8e2c");
int addListConfig(struct EventList *list, const void *config, const int *id, const int *storage) __asm__("FUN_080e9068");
int addListEvent(struct EventList *list, const void *event, const int *id, void *unused, const int *storage) __asm__("FUN_080e9178");
int addListName(struct EventList *list, const void *name, const int *id, void *unused, const int *storage) __asm__("FUN_080e935c");
void openListPosition(struct Position *position, int kind, int id, int storage, int isRouteChecked) __asm__("FUN_080f8000");

int setListText(struct EventList *list, const char *text, void *unused, const int *id, const int *storage)
{
    int current = getListId(list->m_id);
    if (current == *id && list->m_storage == *storage)
        return assignString(list->m_text, text);
    return current;
}

void setListRange(struct EventList *list, const int *first, const int *second, const int *third, const int *fourth, const int *id, const int *storage)
{
    if (getListId(list->m_id) == *id && list->m_storage == *storage) {
        list->m_first = *first;
        list->m_second = *second;
        list->m_third = *third;
        list->m_fourth = *fourth;
    }
}

int addListDetail(struct EventList *list, const void *detail, const int *id, const int *storage)
{
    int current = getListId(list->m_id);
    if (current == *id && list->m_storage == *storage)
        return appendDetail(list->m_details, detail);
    return current;
}

int addListConfig(struct EventList *list, const void *config, const int *id, const int *storage)
{
    int current = getListId(list->m_id);
    if (current == *id && list->m_storage == *storage)
        return appendConfig(list->m_configs, config);
    return current;
}

int addListEvent(struct EventList *list, const void *event, const int *id, void *unused, const int *storage)
{
    int current = getListId(list->m_id);
    if (current == *id && list->m_storage == *storage)
        return appendEvent(list->m_events, event);
    return current;
}

int addListName(struct EventList *list, const void *name, const int *id, void *unused, const int *storage)
{
    int current = getListId(list->m_id);
    if (current == *id && list->m_storage == *storage)
        return appendName(list->m_names, name);
    return current;
}

void openListPosition(struct Position *position, int kind, int id, int storage, int isRouteChecked)
{
    position->m_storage = 0;
    position->m_f4 = 0;
    position->m_id = id;
    position->m_kind = kind;
    position->m_flags = 99;
    if (storage) {
        int isOnRoute = 0;
        if (tmcGetOnRoute(storage, id, &isOnRoute) && isOnRoute) {
            if (isRouteChecked)
                position->m_flags |= 16;
        }
    }
}
