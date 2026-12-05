#include "global.h"
#include "sample.h"
void f()
{
    global = 5;
}
void p()
{
    sample s;
    s.setData(10);
    global=s.getData();
}
