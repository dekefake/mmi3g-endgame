extern void mcbsp_md_bind_dev(void);
extern void mcbsp_md_unbind_dev(void);
extern void L_8097ae80(void);
extern void mcbsp_md_create_chan(void);
extern void mcbsp_md_delete_chan(void);
extern void mcbsp_md_submit_chan(void);

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        void (*bind_dev)(void);
        void (*unbind_dev)(void);
        void (*control_chan)(void);
        void (*create_chan)(void);
        void (*delete_chan)(void);
        void (*submit_chan)(void);
    } data;
} cinit_mcbsp_md_fxns = {
    24U,
    0x8081c4f8U,
    {
        .bind_dev = mcbsp_md_bind_dev,
        .unbind_dev = mcbsp_md_unbind_dev,
        .control_chan = L_8097ae80,
        .create_chan = mcbsp_md_create_chan,
        .delete_chan = mcbsp_md_delete_chan,
        .submit_chan = mcbsp_md_submit_chan,
    },
};
