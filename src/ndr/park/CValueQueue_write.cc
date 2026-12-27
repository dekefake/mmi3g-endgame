inline void CValueQueue::moved(int n)
{
    for (int i = 0; i < 10; i++)
        if (mRead[i] != -1)
            mPos[i] += n;
}

int CValueQueue::write(const void *buf, unsigned n)
{
    if (strnicmp((const char *)name().payload(), "MSQ", 3) == 0) {
        CValue *v = &mValue;
        v->setBytes(buf, n);
        int r = put(v->header(), v->totalSize());
        moved(v->totalSize());
        return r;
    }
    int r = put(buf, n);
    moved(n);
    return r;
}
