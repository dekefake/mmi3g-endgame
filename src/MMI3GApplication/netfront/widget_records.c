/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int DropDownIsOpen(int) __asm__("FUN_08a22ffc");
int DropDownOpen(int, int) __asm__("FUN_08a239bc");
int widgetCall(int) __asm__("FUN_08a25a1c");
int widgetCall2(int, int) __asm__("FUN_08a25a34");

int widgetGet(int value) __asm__("FUN_08a23d4c");
int widgetGet2(int value) __asm__("FUN_08a25cd4");

int widgetGet(int value)
{
    int result;

    result = DropDownIsOpen(value);
    if (!result)
        return DropDownOpen(value, 1);
    return result;
}

int widgetGet2(int value)
{
    int result;

    result = widgetCall(value);
    if (!result)
        return widgetCall2(value, 1);
    return result;
}
