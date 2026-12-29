/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPersistencyDataSetStreams {
public:
    virtual ~CPersistencyDataSetStreams();
};


class CPersistencyDataSetStreamsBase {
};

void deletePersistencyDataSetStreams(CPersistencyDataSetStreams *object) __asm__("FUN_0851fb14");
void deletePersistencyDataSetStreams(CPersistencyDataSetStreams *object)
{
    delete object;
}
