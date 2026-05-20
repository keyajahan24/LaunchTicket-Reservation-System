// C program for the above approach
#include <conio.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Defining Structure
typedef struct mynode {
    char name[20];

    struct mynode* link;
} Node;

Node* start = NULL;

void details(int);
int cabin(int);
int cal(int, int, int);
void bill(int, int);

// Global variables
char source[20], des[20], launch[40];
char sodorghat [40], cla[40];
int time1, time2, a[55];

// Driver Code
void main()
{
    int i, j, a1, a2, b, c, d, e, r; int x = 0;
    char o;
    printf("Enter Number Of Passengers: ");
    fflush(stdin);
    scanf("%d", &j);

    // Calling details() function with
    // argument number of passenger
    details(j);
    printf("Enter The Source Place: ");
    fflush(stdin);
    gets(source);
    printf("Enter The Destination Place: ");
    gets(des);
    printf("\t\tThe Following Launch "
           "Are Available.....\n");
    printf("\t\t1.Parabat 11.."
           ".......8.30:00 "
           "p.m........Dhaka Sodorghat\n");
           printf("\t\t2. Imam Hasan 5 ..."
           ".......06.00:00 "
           "p.m.......Chadpur Sodorghat\n");
    printf("\t\t3. Prince Awlad 10..."
           ".......09.00:00 "
           "p.m.......Barisal Sodorghat"
           " sadorghat\n");
    printf("\t\t4. Sundorbon 12 "
           ".........06.00:00 "
           "p.m........  Jhalakathi Sodorghat\n");
    printf("\t\t5. Karnophulih 13..."
           ".........07.00:00 "
           "p.m.........vola Sodorghat"
           "Station\n");
    scanf("%d", &i);
    do {
        switch (i) {
        case 1: {
            strcpy(launch,
                   "Parabat 11");
            strcpy(sodorghat,
                   "Dhaka Sodorghat");
            time1 = 08.00;
            time2 = 30;
            a1 = 1200;
            a2 = 1500;

            // Calling cal() function
            // with the three argument
            // and return value
            d = cal(a1, a2, j);
            printf("Total Bill Amount:"
                   " %d\n",
                   d);
        }; break;
        case 2: {

strcpy(launch,
                   "Imam Hasan 5");
            strcpy(sodorghat,
                   "Chadpur Sodorghat");
            time1 = 06;
            time2 = 00;
            a1 = 800;
            a2 = 1000;

            // Calling cal() function with
            // three argument & return value
            d = cal(a1, a2, j);
            printf("Total Bill Amount:"
                   "%d\n",
                   d);
        }; break;
        case 3: {
            strcpy(launch,
                   "Prince Awlad 10");
            strcpy(sodorghat,
                   "Barisal Sodorghat");
            time1 = 09.00;
            time2 = 00;
            a1 = 3000;
            a2 = 5000;

            // Calling cal() function with
            // three argument & return value
            d = cal(a1, a2, j);
            printf("Total Bill Amount: %d\n", d);
        }; break;
        case 4: {
            strcpy(launch, "Sundorbon 12");
            strcpy(sodorghat, "Jhalakathi Sodorghat");
            time1 = 06;
            time2 = 00;
            a1 = 1400;
            a2 = 1600;

            // Calling cal() function with
            // three argument & return value
            d = cal(a1, a2, j);
            printf("Total Bill Amount: %d\n", d);
        }; break;
        case 5: {
            strcpy(launch, "Karnophulih 13");
            strcpy(sodorghat, "Vola Sodorghat");
            time1 = 07;
            time2 = 00;
            a1 = 1100;
            a2 = 1480;

            // Calling cal() function with
            // three argument & return value
            d = cal(a1, a2, j);
            printf("Total Bill Amount: %d\n", d);
        }; break;
        default:
            printf("Enter Correct choice.....\n");
            x = 1;
            break;
        }
    } while (x);
    printf("Now Book Your Cabin......\n");

    // Calling seat() function with number
    // of passenger
    seat(j);

    // Calling bill() function with
    // the number of passenger
    // and amount argument
    bill(d, j);
}

// Function for calculation of amount
int cal(int y1, int y2, int h)
{
    int b, c, i, t, r, n;
    printf("\t\tEnter Your Choice......\n");
    printf("\t\t1. Slepper Class....\n");
    printf("\t\t2. A.C Class.......\n");
    scanf("%d", &i);
    switch (i) {
    case 1: {
        strcpy(cla, "Slepper Class");
        b = y2 * h;
        c = b + (b * 0.18);
    } break;
    strcpy(cla, "AC Class");
        b = y2 * h;
        c = b + (b * 0.18);
    break;
    default: {
        printf("\t\tEnter Right Choice......\n");
    }
    }
    return c;
}

// Function for taking details
// of passengers
void details(int k)
{
    int i, a;
    char val[20], gen[6];
    for (i = 1; i <= k; i++) {
        printf("Enter The %dth Passenger Name: ", i);
        fflush(stdin);
        gets(val);


        // Calling addnode() function
        add_node(val, gen, a);
    }
}

// Function to add details in node
// for each passengers
void add_node(char lol[20], char der[6], int b)
{
    Node *newptr = NULL, *ptr;
    newptr = (Node*)malloc(sizeof(Node));
    strcpy(newptr->name, lol);

    newptr->link = NULL;
    if (start == NULL)
        start = newptr;
    else {
        ptr = start;
        while (ptr->link != NULL)
            ptr = ptr->link;
        ptr->link = newptr;
    }
}

// Function for choosing seats
int seat(int p)
{
    int i;
    printf("\t           -:Cabin MATRIX:-        \n");
    printf("\t(S)    (D)     (V)        "
           "    \n\n");
    printf("\t01    02       03\n\n");
    printf("\t04    05       06\n\n");
    printf("\t07    08       09\n\n");
    printf("\t10    11       12\n\n");
    printf("\t13    14       15\n\n");
    printf("\t16    17       18\n\n");

    printf("\tEnter Cabin Numbers: \n");
    for (i = 0; i < p; i++)
        scanf("%d", &a[i]);
}

// Function for printing receipt
void bill(int y, int j)
{
    int i;
    Node* ptr = start;
    for (i = 1; i <= j; i++) {
        printf("\t\t\%dst Passenger Name: ", i);
        puts(ptr->name);

        ptr = ptr->link;
    }
    printf("\t\tSource Place: ");
    puts(source);
    printf("\t\tDestination Place: ");
    puts(des);
    printf("\t\tThe Boarding Sodorghat: ");
    puts(sodorghat);
    printf("\t\tlaunch Name: ");
    puts(launch);
    printf("\t\tAllocated Class: ");
    puts(cla);
    printf("\t\tBoarding Time: %d:%d\n", time1, time2);
    printf("\t\tTotal Bill Amount: %d\n", y);
    printf("\t\tAllocated Cabin Are: \n");
    for (i = 0; i < j; i++) {
        printf("\t\t%d ", a[i]);
    }
    printf("\n");
    printf("\t\t\t\tThank You......\n");
}
