#include "common.h"

s64 func_80057BA0(f64 arg0);

s64 func_80057B50(f64 arg0)
{
    if (arg0 < 0.0) {
        return -func_80057BA0(-arg0);
    }
    return func_80057BA0(arg0);
}
