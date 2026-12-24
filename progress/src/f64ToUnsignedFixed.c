typedef long long DI;
typedef unsigned long long UDI;
s32 compareInt64(DI, DI);
f64 int64ToDouble(DI);
UDI f64ToUnsignedFixed(f64 a)
{
  f64 b;
  UDI v;

  if (a < 0)
    return 0;
  b = a / (((UDI) 1) << 32);
  v = (u32) b;
  v <<= 32;
  a -= (f64) v;
  if (a < 0)
    v -= (u32) (-a);
  else
    v += (u32) a;
  return v;
}
