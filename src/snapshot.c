#include "kernel.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

static void dump_to_file(const char* fname){
    FILE* f = fopen(fname, "w");
    if(!f) return;
    
    fprintf(f, "=== SNAPSHOT %ld ===\n", time(NULL));
    
    // Capture enum output to file
    fflush(stdout);
    int old_stdout = dup(1);
    int fd = open(fname, O_WRONLY | O_APPEND);
    dup2(fd, 1);
    
    enum_print_all();
    
    fflush(stdout);
    dup2(old_stdout, 1);
    close(fd);
    close(old_stdout);
    fclose(f);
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
    system("diff -u /tmp/wonk.snap1 /tmp/wonk.snap2 || echo 'No differences found'");
    wonk_println("-----------------------------------");
}
