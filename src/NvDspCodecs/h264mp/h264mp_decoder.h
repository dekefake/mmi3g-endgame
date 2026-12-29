struct H264Decoder {
    unsigned char unknown_0[4];
    Bitstream *bits;
    SequenceParameterSet *active_sps;
    unsigned char unknown_c[12];
    SequenceParameterSet *sps;
    unsigned char unknown_1c[1056];
    SeiState *sei;
    unsigned char pic_struct;
    unsigned char unknown_441[31];
    void *dma[DMA_CHANNELS];
    unsigned char unknown_4d4[52];
    PocBufferId *poc_buf_id_map;
    unsigned char unknown_50c[100];
    PictureState *picture;
};
