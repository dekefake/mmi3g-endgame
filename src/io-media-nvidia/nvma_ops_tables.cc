/* asmtree-cflags: -gcc=q3.3 -O2 */
struct nvma_ops {
    int (*open)();
    int (*close)();
    int (*layer_open)();
    int (*dec_destroy)();
    int (*dec_submit)();
    int (*dec_set_state)();
    int (*heap_alloc)();
    int (*heap_alloc_pitched)();
    int (*heap_free)();
    int (*rm_time)();
    int (*spare0)();
    int (*dec_reset)();
    int (*return_false)();
    int (*spare1)();
    int (*spare2)();
    int (*spare3)();
};

struct nv_fifo_ops {
    int (*yield)();
    int (*vid_alloc)();
    int (*sys_mem_alloc)();
    int (*vid_free)();
    int (*chan_request)();
    int (*chan_alloc)();
    int (*rm_obj_destroy)();
    int (*rm_heap_create)();
    int (*rm_heap_destroy)();
    int (*rm_pool_alloc)();
    int (*rm_map)();
    int (*rm_unmap)();
    int (*rm_bind)();
    int (*rm_query)();
    int (*return_true)();
};

struct nvma_disp_ops {
    int (*dec_set_field)();
    int (*dec_set_size)();
    int (*spare0)();
    int (*spare1)();
    int (*spare2)();
    int (*spare3)();
    int (*disp_init)();
    int (*disp_release)();
    int (*disp_set_mode)();
    int (*spare4)();
    int (*spare5)();
    int (*spare6)();
};

int nvma_dev_open() __asm__("FUN_0814e040");
int nvma_dev_close() __asm__("FUN_0814e540");
int nvma_layer_open() __asm__("FUN_0814e580");
int nvma_dec_destroy() __asm__("FUN_0814eb80");
int nvma_dec_submit() __asm__("FUN_0814ea00");
int nvma_dec_set_state() __asm__("FUN_0814ebe0");
int nvma_heap_alloc() __asm__("FUN_0814ef40");
int nvma_heap_alloc_pitched() __asm__("FUN_0814f060");
int nvma_heap_free() __asm__("FUN_0814f2a0");
int nvma_rm_time() __asm__("FUN_0814f9c0");
int nvma_dec_reset() __asm__("FUN_0814eb20");
int nvma_return_false() __asm__("FUN_0814fa20");
int nvma_yield() __asm__("FUN_0814fa40");
int nvma_vid_alloc() __asm__("FUN_0814ec40");
int nvma_sys_mem_alloc() __asm__("FUN_0814ed80");
int nvma_vid_free() __asm__("FUN_0814eea0");
int nvma_chan_request() __asm__("FUN_0814dfa0");
int nvma_chan_alloc() __asm__("FUN_0814f320");
int nvma_rm_obj_destroy() __asm__("FUN_0814f5c0");
int nvma_rm_heap_create() __asm__("FUN_0814fa60");
int nvma_rm_heap_destroy() __asm__("FUN_0814fbc0");
int nvma_rm_pool_alloc() __asm__("FUN_0814f680");
int nvma_rm_map() __asm__("FUN_0814f880");
int nvma_rm_unmap() __asm__("FUN_0814f900");
int nvma_rm_bind() __asm__("FUN_0814f940");
int nvma_rm_query() __asm__("FUN_0814fc40");
int nvma_return_true() __asm__("FUN_0814e020");
int nvma_dec_set_field() __asm__("FUN_0814fca0");
int nvma_dec_set_size() __asm__("FUN_0814fd40");
int nvma_disp_init() __asm__("FUN_0814fde0");
int nvma_disp_release() __asm__("FUN_08150160");
int nvma_disp_set_mode() __asm__("FUN_081502c0");

struct nvma_ops nvma_ops_obj = {
    nvma_dev_open, nvma_dev_close, nvma_layer_open, nvma_dec_destroy, nvma_dec_submit,
    nvma_dec_set_state, nvma_heap_alloc, nvma_heap_alloc_pitched, nvma_heap_free, nvma_rm_time, 0,
    nvma_dec_reset, nvma_return_false, 0, 0, 0
};

struct nv_fifo_ops nv_fifo_ops_obj = {
    nvma_yield, nvma_vid_alloc, nvma_sys_mem_alloc, nvma_vid_free, nvma_chan_request,
    nvma_chan_alloc, nvma_rm_obj_destroy, nvma_rm_heap_create, nvma_rm_heap_destroy,
    nvma_rm_pool_alloc, nvma_rm_map, nvma_rm_unmap, nvma_rm_bind, nvma_rm_query, nvma_return_true
};

struct nvma_disp_ops nvma_disp_ops_obj = {
    nvma_dec_set_field, nvma_dec_set_size, 0, 0, 0, 0, nvma_disp_init, nvma_disp_release,
    nvma_disp_set_mode, 0, 0, 0
};
