struct H264Decoder {
    unsigned char unknown_0[8];
    SequenceParameterSet *active_sps;
    unsigned char unknown_c[12];
    SequenceParameterSet *sps;
    unsigned char unknown_1c[1056];
    SeiState *sei;
    unsigned char pic_struct;
    unsigned char unknown_441[199];
    PocBufferId *poc_buf_id_map;
    unsigned char unknown_50c[100];
    PictureState *picture;
};
