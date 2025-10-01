/*
** EPITECH PROJECT, 2025
** my_sort_int_array
** File description:
** delivery
*/

void my_sort_int_array(int *tab, int size)
{
    int i = 0;
    int j = 0;
    int temp;

    while (i < size - 1) {
        j = 0;
        while (j < size - i - 1) {
            if (tab[j] > tab[j + 1]) {
                temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
            j++;
        }
        i++;
    }
}
