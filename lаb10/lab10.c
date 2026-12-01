#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

const double PI = 3.14159265358979323846;
float alpha1, alpha2;
int b1, b2;

float leg_a(float a, float b);
float area_triangle(float a, float b);
float compare_triangle(float a1, float b1, float a2, float b2);
void draw_triangle(int b, int h, char sym);
void show_area(float a, int b);
void print_definition(void);
void show_figure(float a, int b, char sym);
void show_compare(float a1, int b1, float a2, int b2);
float input_angle(void);
int input_leg(void);
char input_params(void);
void print_menu(void);

int main(void)
{
    int choice;
    char sym;
    setlocale(LC_ALL, "Russian");
    sym = input_params();
    do
    {
        print_menu();
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            show_area(alpha1, b1);
            break;
        case 2:
            print_definition();
            break;
        case 3:
            show_figure(alpha1, b1, sym);
            break;
        case 4:
            show_compare(alpha1, b1, alpha2, b2);
            break;
        case 5:
            sym = input_params();
            break;
        case 0:
            printf("Выход из программы.\n");
            break;
        default:
            printf("Неверный пункт меню, попробуйте ещё раз.\n");
        }
    } while (choice != 0);
    return 0;
