/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void internStarRec_PAL_free(void *p);

int Spellm_FreeOutput(void *data) __asm__("FUN_080d9790");

int Spellm_FreeOutput(void *data)
{
    internStarRec_PAL_free(data);
    return 0;
}
