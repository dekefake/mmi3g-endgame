/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

enum { WIDGET_LABEL = 0, WIDGET_BUTTON = 1, WIDGET_FIELD = 6, WIDGET_AREA = 10 };

struct WidgetData {
    int m_0[2];
    int m_kind;
    int m_12[3];
    int m_text;
};

struct WidgetData *widgetGetData(void *widget) __asm__("FUN_08a36d3c");
void widgetReleaseData(void *widget) __asm__("FUN_08a36d54");

int widgetGetText(void *widget) __asm__("FUN_08a0e9f0");

int widgetGetText(void *widget)
{
    int text = 0;
    struct WidgetData *data = widgetGetData(widget);

    if (data->m_kind == WIDGET_LABEL || data->m_kind == WIDGET_AREA || data->m_kind == WIDGET_BUTTON || data->m_kind == WIDGET_FIELD) {
        if (data->m_text)
            text = data->m_text;
    }
    widgetReleaseData(widget);
    return text;
}
