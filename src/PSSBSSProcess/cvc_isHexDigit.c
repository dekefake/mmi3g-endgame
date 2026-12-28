/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int cvc_isHexDigit(char c) __asm__("FUN_08200e08");

char cvc_hexDigits[] __asm__("d_083b7064") = { 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 69, 70 };

int cvc_isHexDigit(char c)
{
    int i;

    for (i = 0; i <= 15; i++) {
        if (cvc_hexDigits[i] == c)
            return 1;
    }
    return 0;
}
