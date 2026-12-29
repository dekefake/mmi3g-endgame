/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void internStarRec_PAL_free(void *p);

int StarRec_Pdb_DeInit(void **pdb) __asm__("FUN_080a4a08");

int StarRec_Pdb_DeInit(void **pdb)
{
    if (pdb != 0) {
        internStarRec_PAL_free(*pdb);
        *pdb = 0;
    }
    return 0;
}
