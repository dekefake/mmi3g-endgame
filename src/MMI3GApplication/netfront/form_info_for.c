/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

extern int g_formInfo[] __asm__("d_0977cb5c");

struct FormElement {
    int m_0;
    int m_flags;
};

void formInfoAttach(int *info, int target) __asm__("FUN_08b1b020");
int *formInfoFor(struct FormElement *element, int **info, int target) __asm__("FUN_08b1b1bc");

int *formInfoFor(struct FormElement *element, int **info, int target)
{
    int *result;
    if ((element->m_flags & 2) || !(result = *info))
        result = g_formInfo;
    if (target)
        formInfoAttach(result, target);
    return result;
}
