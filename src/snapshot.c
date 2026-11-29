#include <stdio.h>
#include "snapshot.h"

void snapshot_save(const char* name){ 
    printf("[SNAP] Saved %s\n", name); 
}

void snapshot_load(const char* name){ 
    printf("[SNAP] Loaded %s\n", name); 
}
