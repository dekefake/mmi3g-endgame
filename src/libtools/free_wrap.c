extern void internStarRec_PAL_free(void *p);

void free_ptr(void *p);

void free_ptr(void *p)
{
    internStarRec_PAL_free(p);
}
