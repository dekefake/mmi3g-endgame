/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void internStarRec_PAL_free(void *p);

void OTD_FreeConceptArray(void **data) __asm__("FUN_080e61b0");

void OTD_FreeConceptArray(void **data)
{
    if (data == 0 || *data == 0)
        return;
    internStarRec_PAL_free(*data);
    *data = 0;
}
