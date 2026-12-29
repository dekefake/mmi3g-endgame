extern void mcbsp_codec_md_bind_dev(void);
extern void mcbsp_codec_md_create_chan(void);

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
} cinit_mcbsp_codec_md_fxns = {
    24U,
    0x8081cc2cU,
    {
        .bind_dev = mcbsp_codec_md_bind_dev,
        .unbind_dev = 0,
        .control_chan = 0,
        .create_chan = mcbsp_codec_md_create_chan,
        .delete_chan = 0,
        .submit_chan = 0,
    },
};
