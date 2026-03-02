#include <stdio.h>

#include "enb.h"

int enb_run(void) {
    puts("eNB C port bootstrap is ready.");
    puts("Next step: map each module from the multi-user branch into C files.");
    return 0;
}

int main(void) {
    return enb_run();
}
