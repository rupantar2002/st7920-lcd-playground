#include "st7920.h"
#include <stdio.h>

void s7920_Init (void) {
    printf (" %s : %s : %d : Hello ST7920\r\n",
            __FILE__,
            __func__,
            __LINE__);
}
