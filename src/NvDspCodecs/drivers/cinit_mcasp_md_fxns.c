extern void mcasp_md_bind_dev(void);
extern void mcasp_md_unbind_dev(void);
extern void mcasp_md_control_chan(void);
extern void mcasp_md_create_chan(void);
extern void mcasp_md_delete_chan(void);
extern void mcasp_md_submit_chan(void);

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
} cinit_mcasp_md_fxns = {
    24U,
    0x8081bf20U,
    {
        .bind_dev = mcasp_md_bind_dev,
        .unbind_dev = mcasp_md_unbind_dev,
        .control_chan = mcasp_md_control_chan,
        .create_chan = mcasp_md_create_chan,
        .delete_chan = mcasp_md_delete_chan,
        .submit_chan = mcasp_md_submit_chan,
    },
};
