/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int elementGetTag(int element) __asm__("FUN_08b3bc94");
int dispatchElementTag(int a, int b, int element, int d) __asm__("FUN_08b755c8");
int handleElementTag(int a, int b, int element, int d) __asm__("FUN_08b756ac");

int handleElementTag(int a, int b, int element, int d)
{
    switch (elementGetTag(element)) {
    case 5:
    case 14:
        return dispatchElementTag(a, b, element, d);
    case 15:
        return 0;
    default:
        return 0;
    }
}
