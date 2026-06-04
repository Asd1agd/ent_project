#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include "main.h"
#include "my_utils.h"


#include <stdlib.h>
#include <math.h>

#define EPSILON 0.0001

void arr_print(char* arr[]) {
    int size = 0;
//    print_log("here");
    while (strcmp(arr[size], "#") != 0) {
        size++;
//        char log[50];
//        snprintf(log, sizeof(log),"%s",arr[size]);
//        print_log("--");
//        print_log(arr[size]);
//        print_log("++");
    }
    if(size == 0){print_log("array is empty");return;}
    char show_arr[1000] = "[";
    for (int i = 0; i < size; i++) {
//    	print_log("in");
        strcat(show_arr, arr[i]);  // Append string
        if (i != size - 1) {
            strcat(show_arr, ", ");
        }
    }
//    print_log("out");
    strcat(show_arr, "]");  // Closing bracket
    print_log(show_arr);
//    print_log("return");
}

void pop(char* arr[]) {
    int size = 0;
    while(strcmp(arr[size], "#") != 0){size++;}
    if(size == 0){print_log("array is empty");return;}
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i+1];
    }
    arr_print(arr);
}

void pop_all(char* arr[]) {
    int size = 0;
    while(strcmp(arr[size], "#") != 0){size++;}
    if(size == 0){print_log("array is empty");return;}
    arr[0] = arr[size];
    // free rest of arr
    for (int i = 1; i < size; i++) {
        free(arr[i]);
        arr[i] = NULL;
    }
}


void del(char* arr[],int index) {
    int size = 0;
    while(strcmp(arr[size], "#") != 0){size++;}
    int end = size - index;
    if(end <= 0){print_log("index out of range");return;}
    for (int i = index; i < size; i++) {
        arr[i] = arr[i+1];
    }

}

void apend(char* arr[],char* val) {
    int size = 0;
    while(strcmp(arr[size], "#") != 0){size++;}
//    arr[size + 1] = "#";
    arr[size] = strdup(val); // strdup() allocates new memory and copies the string, so future changes to temp won’t affect already stored entries.
    arr[size + 1] = "#";
}



int is_colinear(float p1[2], float p2[2], float p3[2]) {
    float area = fabs(p1[0]*(p2[1] - p3[1]) +
                      p2[0]*(p3[1] - p1[1]) +
                      p3[0]*(p1[1] - p2[1])) / 2.0;
    return area < EPSILON;
}

// Helper function to convert qr name to ID
int qr_to_id(char* qr) {
     print_log("qr_id");
     print_log(qr);
	if (strcmp(qr, "qr0") == 0) return 0;
    if (strcmp(qr, "qr1") == 0) return 1;
    if (strcmp(qr, "qr2") == 0) return 2;
    if (strcmp(qr, "qr3") == 0) return 3;
    if (strcmp(qr, "qr4") == 0) return 4;
    if (strcmp(qr, "qr5") == 0) return 5;
    if (strcmp(qr, "qr6") == 0) return 6;
    if (strcmp(qr, "qr7") == 0) return 7;
    if (strcmp(qr, "qr8") == 0) return 8;
    if (strcmp(qr, "qr9") == 0) return 9;
    if (strcmp(qr, "qr10") == 0) return 10;
    if (strcmp(qr, "qr11") == 0) return 11;
    if (strcmp(qr, "qr12") == 0) return 12;
    if (strcmp(qr, "qr13") == 0) return 13;
    if (strcmp(qr, "qr14") == 0) return 14;
    if (strcmp(qr, "qr15") == 0) return 15;
    if (strcmp(qr, "qr16") == 0) return 16;
    if (strcmp(qr, "qr17") == 0) return 17;
    if (strcmp(qr, "qr18") == 0) return 18;
    if (strcmp(qr, "qr19") == 0) return 19;
    if (strcmp(qr, "qr20") == 0) return 20;
    if (strcmp(qr, "qr21") == 0) return 21;
    if (strcmp(qr, "qr22") == 0) return 22;
    if (strcmp(qr, "qr23") == 0) return 23;
    if (strcmp(qr, "qr24") == 0) return 24;
    if (strcmp(qr, "qr25") == 0) return 25;
    return -1;  // default case for unknown
}

// Replace the original get_qr_xy with this:
void get_qr_xy(char* qr, float arr[]) {
    // print_log("qr_switch");
    // print_log(qr);
    switch (qr_to_id(qr)) {
        case 1:  arr[0] = -4.0;  arr[1] =  4.0;  break;
        case 2:  arr[0] = -2.0;  arr[1] =  4.0;  break;
        case 3:  arr[0] =  0.0;  arr[1] =  2.0;  break;
        case 4:  arr[0] =  2.0;  arr[1] =  2.0;  break;
        case 5:  arr[0] =  4.0;  arr[1] =  2.0;  break;

        case 6:  arr[0] = -4.0;  arr[1] =  2.0;  break;
        case 7:  arr[0] = -2.0;  arr[1] =  2.0;  break;
        case 8:  arr[0] =  0.0;  arr[1] =  0.0;  break;
        case 9:  arr[0] =  2.0;  arr[1] =  0.0;  break;
        case 10: arr[0] =  4.0;  arr[1] =  0.0;  break;

        case 11: arr[0] = -4.0;  arr[1] =  0.0;  break;
        case 12: arr[0] = -2.0;  arr[1] =  0.0;  break;
        case 13: arr[0] =  0.0;  arr[1] =  -2.0;  break;
        case 14: arr[0] =  2.0;  arr[1] =  -2.0;  break;
        case 15: arr[0] =  4.0;  arr[1] =  -2.0;  break;

        case 16: arr[0] = -4.0;  arr[1] = -2.0;  break;
        case 17: arr[0] = -2.0;  arr[1] = -2.0;  break;
        case 18: arr[0] =  0.0;  arr[1] = -2.0;  break;
        case 19: arr[0] =  2.0;  arr[1] = -2.0;  break;
        case 20: arr[0] =  4.0;  arr[1] = -2.0;  break;

        case 21: arr[0] = -4.0;  arr[1] = -4.0;  break;
        case 22: arr[0] = -2.0;  arr[1] = -4.0;  break;
        case 23: arr[0] =  0.0;  arr[1] = -4.0;  break;
        case 24: arr[0] =  2.0;  arr[1] = -4.0;  break;
        case 25: arr[0] =  4.0;  arr[1] = -4.0;  break;
        default:
            arr[0] = 0.0; arr[1] = 0.0;
            char msg[100];
            snprintf(msg, sizeof(msg), "Unknown QR name: %s", qr);
            print_log(msg);
            break;
    }
}

void arr_trimer(char* arr[]) {
    int size = 0;
    while (strcmp(arr[size], "#") != 0) size++;

    int i = 0;
    while (i < size - 2) {
        float p1[2], p2[2], p3[2];
        get_qr_xy(arr[i], p1);
        get_qr_xy(arr[i+1], p2);
        get_qr_xy(arr[i+2], p3);

        if (is_colinear(p1, p2, p3)) {
            del(arr, i + 1);
            size--;
        } else {
            i++;
        }
    }
}


void string_to_arr(char* arr[], char qr_string[]) {
    int i = 0;
    char temp[100] = "";

    // pop_all(arr);
    while (qr_string[i] != '.' && qr_string[i] != '\0') {
        if (qr_string[i] == ',') {
            apend(arr, temp);
            temp[0] = '\0';  // reset
            // j = 0;
        } else {
            int len = strlen(temp);
            temp[len] = qr_string[i];
            temp[len + 1] = '\0';
            // print_log(temp);
        }
        i++;
    }
    if (strlen(temp) > 0) {
        apend(arr, temp);
    }
    // arr_print(arr);
    // arr_trimer(arr);
    // print_log("hooray!...................");

}
