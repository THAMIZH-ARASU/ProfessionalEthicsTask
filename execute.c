#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int num;
    char filepath[256], command[512];
    const char *extensions[] = {".pas", ".c", ".cpp", ".java"};
    const char *compile_cmds[] = {
        "fpc \"%s\" -o\"./temp_exe\"",    // Pascal
        "gcc \"%s\" -o \"./temp_exe\"",   // C
        "g++ \"%s\" -o \"./temp_exe\"",   // C++
        "javac \"%s\""                    // Java
    };
    const char *run_cmds[] = {
        "./temp_exe",                     // Pascal
        "./temp_exe",                     // C
        "./temp_exe",                     // C++
        "java -cp programs %s"            // Java (add -cp programs)
    };

    printf("Enter program number to execute: ");
    scanf("%d", &num);

    int found = 0;
    for (int i = 0; i < 4; i++) {
        snprintf(filepath, sizeof(filepath), "programs/Program%d%s", num, extensions[i]);
        FILE *file = fopen(filepath, "r");
        if (file) {
            fclose(file);
            printf("Found: %s\n", filepath);

            // Compile
            snprintf(command, sizeof(command), compile_cmds[i], filepath);
            printf("Compiling...\n");
            if (system(command) != 0) {
                printf("Compilation failed!\n");
                return 1;
            }

            // Run
            printf("Running...\n");
            if (i == 3) { // Java special case: remove .java to get class name
                char classname[128];
                snprintf(classname, sizeof(classname), "Program%d", num);
                snprintf(command, sizeof(command), run_cmds[i], classname);
            } else {
                snprintf(command, sizeof(command), "%s", run_cmds[i]);
            }
            system(command);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("No program found with number %d in Pascal/C/C++/Java formats.\n", num);
    }

    // Cleanup temporary files
    system("rm -rf programs/*.class");
    system("rm -rf *.o");
    //system("rm -rf *.out");
    system("rm -f temp_exe");

    return 0;
}
