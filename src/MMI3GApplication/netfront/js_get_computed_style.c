/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int domWindowIsVisible(int window, int object) __asm__("FUN_08a95f94");
int argumentGetElement(int **js, int arguments, int index, int *element) __asm__("FUN_08a9dcf0");
int jsMakeComputedStyle(int **js, int object, int element, int pseudo, int *style) __asm__("FUN_08aa79e0");
int argumentGetText(int **js, int arguments, int index) __asm__("FUN_08bdc93c");
void jsReturnObject(int **js, int object) __asm__("FUN_08be4d14");
void jsReturnNull(int **js) __asm__("FUN_08be4da0");
void jsGetComputedStyle(int **js, int object, int unused, int arguments) __asm__("FUN_08c0c504");

void jsGetComputedStyle(int **js, int object, int unused, int arguments)
{
    int window = **js;
    int element;
    int style;
    int pseudo;
    if (!argumentGetElement(js, arguments, 0, &element))
        return;
    pseudo = argumentGetText(js, arguments, 1);
    if (!pseudo)
        return;
    if (!domWindowIsVisible(window, object)) {
        jsReturnNull(js);
        return;
    }
    if (jsMakeComputedStyle(js, object, element, pseudo, &style))
        return;
    if (style)
        jsReturnObject(js, style);
    else
        jsReturnNull(js);
}
