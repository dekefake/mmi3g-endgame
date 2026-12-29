typedef struct {
    int exponent;
    int mantissa;
} WmaScaled;

static inline void wma_normalise(WmaScaled *value)
{
    unsigned magnitude = _abs(value->mantissa);
    short shift = _norm(magnitude);

    value->mantissa <<= shift;
    value->exponent += shift;
    if (magnitude == 0) {
        value->exponent = 0;
    }
}
