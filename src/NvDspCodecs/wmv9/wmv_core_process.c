typedef struct WmvCoreHandle {
    struct {
        void *ialg[9];
        int (*process)(struct WmvCoreHandle *handle, void *in, void *out);
    } *functions;
} WmvCoreHandle;

extern void fn_80737704(WmvCoreHandle *handle);
extern void fn_807376f8(WmvCoreHandle *handle);

int wmv_core_process(WmvCoreHandle *handle, void *in, void *out)
{
    int result;

    fn_80737704(handle);
    result = handle->functions->process(handle, in, out);
    fn_807376f8(handle);
    return result;
}
