/* COTIGA Andrei Mihnea - 314CD */
#include "declarari.h"

int main(int argc, char *argv[])
{
    int x, n, m, ok = 0, k;
    char str[100], *cerinta, *c;
    FILE *in, *out;
    Tree root = createTree();

    if (argc == 4)
    { // task-urile normale
        cerinta = argv[1];
        in = fopen(argv[2], "r");
        out = fopen(argv[3], "w");
    }

    if (argc == 5)
    { // task 2
        cerinta = argv[1];
        c = argv[2];
        k = atoi(c); // convertesc k-ul
        in = fopen(argv[3], "r");
        out = fopen(argv[4], "w");
    }

    if (strcmp(cerinta, "-c1") == 0)
    {
        fscanf(in, "%d", &x); // pt nr. de cuvinte
        fgets(str, sizeof(str), in);
        while (x)
        {
            fgets(str, sizeof(str), in);
            str[strlen(str) - 1] = '\0'; // inchid cuvantul
            insertWord(root, str);
            str[0] = '\0'; // golesc sirul
            x--;
        }
        printLevels(root, out); // afisez arborele
    }

    if (strcmp(cerinta, "-c2") == 0)
    {
        fscanf(in, "%d", &x);
        fgets(str, sizeof(str), in);
        while (x)
        {
            fgets(str, sizeof(str), in);
            str[strlen(str) - 1] = '\0';
            insertWord(root, str);
            str[0] = '\0';
            x--;
        } // pana aici la fel
        int nr1 = 0, nr2 = 0, nr3 = 0;
        leavesNumber(root, &nr1);
        nrsuffix(root, k + 1, &nr2);
        getMaxDescendants(root, &nr3);
        fprintf(out, "%d\n", nr1);
        fprintf(out, "%d\n", nr2);
        fprintf(out, "%d\n", nr3); // aici o simpla apelare si afisare
    }

    if (strcmp(cerinta, "-c3") == 0)
    {
        fscanf(in, "%d%d", &n, &m);
        fgets(str, sizeof(str), in);
        while (n)
        {
            fgets(str, sizeof(str), in);
            str[strlen(str) - 1] = '\0';
            insertWord(root, str);
            n--;
        } // while pentru introducerea cuvintelor
        while (m)
        {
            ok = 0;
            fgets(str, sizeof(str), in);
            str[strlen(str) - 1] = '\0';
            contains(root, str, &ok);
            fprintf(out, "%d\n", ok);
            m--;
        } // while pentru verificarea apartenentei cuvinetelor
    }

    if (strcmp(cerinta, "-c4") == 0)
    {
        // TODO
        // didn't :(
    }

    fclose(in);
    fclose(out);
    freeLevels(root);
    return 0;
}