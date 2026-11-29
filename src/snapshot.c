#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <fcntl.h>
#include <unistd.h>

static void dump_to_file(const char* fname){
    FILE* f = fopen(fname, "w");
    if(!f) {
        wonk_println("[SNAPSHOT] ERROR: Cannot open file");
        return;
    }
    
    fprintf(f, "=== SNAPSHOT %ld ===\n", time(NULL));
    fclose(f);
    
    fflush(stdout);
    int old_stdout = dup(1);
    int fd = open(fname, O_WRONLY | O_APPEND);
    if(fd < 0) return;
    dup2(fd, 1);
    
    enum_print_all();
    
    fflush(stdout);
    dup2(old_stdout, 1);
    close(fd);
    close(old_stdout);
}

void snapshot_take(void){
    wonk_println("[SNAPSHOT] Taking snapshot to /tmp/wonk.snap1");
    dump_to_file("/tmp/wonk.snap1");
    wonk_println("[SNAPSHOT] Done");
}

void snapshot_diff(void){
    wonk_println("[DIFF] Taking second snapshot to /tmp/wonk.snap2");
    dump_to_file("/tmp/wonk.snap2");
    
    wonk_println("[DIFF] Comparing snap1 vs snap2");
    wonk_println("-----------------------------------");
    int ret = system("diff -u /tmp/wonk.snap1 /tmp/wonk.snap2 2>/dev/null");
    if(ret != 0 && ret != 256) {
        wonk_println("[DIFF] Files differ - see above");
    } else {
        wonk_println("[DIFF] No differences found");
    }
    wonk_println("-----------------------------------");
}
