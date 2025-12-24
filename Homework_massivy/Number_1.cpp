#include <iostream>
using namespace std;

int main(void)
{
    char scr[] = "Some string";
    char dst[11];

    const char* psrc = scr;
    char* pdst = dst;
    while (*pdst++ = *psrc++);
    *pdst = 0;
    cout << pdst << endl;
    return 0;
}
