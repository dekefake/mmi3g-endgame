/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int BssPbftp_fromStr(const char *s, int *out) __asm__("FUN_0808a1b0");

int sDD_BssPBFTPDisconnect_respDataDecompFunc(int *pRespGCFStruct, int *pResult) __asm__("FUN_080891fc");

int sDD_BssPBFTPDisconnect_respDataDecompFunc(int *pRespGCFStruct, int *pResult)
{
    int ret = 0;
    const char *error = 0;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pResult == 0)
        ret = 2;
    else if (*pRespGCFStruct != 2
             || GCFStruct_GetIdentifier(pRespGCFStruct, "error", &error) != 0
             || BssPbftp_fromStr(error, pResult) != 0)
        ret = 1;
    return ret;
}
