/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct WindowData;

struct WindowData {
    char m_pad0[12];
    int m_flags;
    char m_pad10[4];
    int m_minimum;
    char m_pad18[96];
    int m_colors[4];
};

struct Window {
    struct WindowData *m_data;
};

int windowGetColor0(struct Window *window) __asm__("FUN_08a36e64");
int windowGetColor1(struct Window *window) __asm__("FUN_08a36ea2");

int windowSetStyle16(struct Window *window, int isSet) __asm__("FUN_08a20458");
int windowSetStyle1(struct Window *window, int isSet) __asm__("FUN_08a3725c");
int windowSetStyle2(struct Window *window, int isSet) __asm__("FUN_08a37298");
int windowSetStyle4(struct Window *window, int isSet) __asm__("FUN_08a3730a");
int windowSetStyle8(struct Window *window, int isSet) __asm__("FUN_08a373ac");
int windowSetStyle32(struct Window *window, int isSet) __asm__("FUN_08a373d2");
void windowSetMinimum(struct Window *window, int minimum) __asm__("FUN_08a372d6");
int windowSetColor0(struct Window *window, int color) __asm__("FUN_08a36e3c");
int windowSetColor1(struct Window *window, int color) __asm__("FUN_08a36e7a");
int windowSetColor2(struct Window *window, int color) __asm__("FUN_08a36eb8");
int windowSetColor3(struct Window *window, int color) __asm__("FUN_08a36ef0");

int windowSetStyle16(struct Window *window, int isSet)
{
    int flags = window->m_data->m_flags;
    if (isSet)
        return window->m_data->m_flags = flags | 16;
    window->m_data->m_flags = flags & ~16;
    return flags;
}

int windowSetStyle1(struct Window *window, int isSet)
{
    int flags = window->m_data->m_flags;
    if (isSet)
        return window->m_data->m_flags = flags | 1;
    window->m_data->m_flags = flags & ~1;
    return flags;
}

int windowSetStyle2(struct Window *window, int isSet)
{
    int flags = window->m_data->m_flags;
    if (isSet)
        return window->m_data->m_flags = flags | 2;
    window->m_data->m_flags = flags & ~2;
    return flags;
}

int windowSetStyle4(struct Window *window, int isSet)
{
    int flags = window->m_data->m_flags;
    if (isSet)
        return window->m_data->m_flags = flags | 4;
    window->m_data->m_flags = flags & ~4;
    return flags;
}

int windowSetStyle8(struct Window *window, int isSet)
{
    int flags = window->m_data->m_flags;
    if (isSet)
        return window->m_data->m_flags = flags | 8;
    window->m_data->m_flags = flags & ~8;
    return flags;
}

int windowSetStyle32(struct Window *window, int isSet)
{
    int flags = window->m_data->m_flags;
    if (isSet)
        return window->m_data->m_flags = flags | 32;
    window->m_data->m_flags = flags & ~32;
    return flags;
}

void windowSetMinimum(struct Window *window, int minimum)
{
    if (minimum < 0)
        window->m_data->m_minimum = 0;
    else
        window->m_data->m_minimum = minimum;
}

int windowSetColor0(struct Window *window, int color)
{
    if ((unsigned)color >> 24 == 255)
        return 0;
    window->m_data->m_colors[0] = color;
    return 1;
}

int windowSetColor1(struct Window *window, int color)
{
    if ((unsigned)color >> 24 == 255)
        return 0;
    window->m_data->m_colors[1] = color;
    return 1;
}

int windowSetColor2(struct Window *window, int color)
{
    int result;

    if ((unsigned)color >> 24 != 255)
        result = color;
    else
        result = windowGetColor0(window);
    window->m_data->m_colors[2] = result;
    return result;
}

int windowSetColor3(struct Window *window, int color)
{
    int result;

    if ((unsigned)color >> 24 != 255)
        result = color;
    else
        result = windowGetColor1(window);
    window->m_data->m_colors[3] = result;
    return result;
}
