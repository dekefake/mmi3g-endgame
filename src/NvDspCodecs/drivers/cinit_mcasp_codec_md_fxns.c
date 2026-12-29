extern void mcasp_codec_md_bind_dev(void);
extern void mcasp_codec_md_control_chan(void);
extern void mcasp_codec_md_create_chan(void);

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
} cinit_mcasp_codec_md_fxns = {
    24U,
    0x8081cf84U,
    {
        .bind_dev = mcasp_codec_md_bind_dev,
        .unbind_dev = 0,
        .control_chan = mcasp_codec_md_control_chan,
        .create_chan = mcasp_codec_md_create_chan,
        .delete_chan = 0,
        .submit_chan = 0,
    },
};
