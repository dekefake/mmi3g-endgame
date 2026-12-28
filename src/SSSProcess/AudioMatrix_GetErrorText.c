/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

const char *AudioMatrix_GetErrorText(unsigned int err) __asm__("FUN_080f78c0");

const char *AudioMatrix_GetErrorText(unsigned int err)
{
    const char *s = "An internal error occured.";

    switch (err) {
    case 0:
        s = "No error occured.";
        break;
    case 1:
        s = "One or more parameter to the function are invalid.";
        break;
    case 2:
        s = "An internal error occurred.";
        break;
    case 3:
        s = "Specified element not found.";
        break;
    case 4:
        s = "Specified element already set.";
        break;
    case 5:
        s = "Specified element already reset.";
        break;
    case 6:
        s = "No further memory available.";
        break;
    case 7:
        s = "Message queue is actually full.";
        break;
    }
    return s;
}
