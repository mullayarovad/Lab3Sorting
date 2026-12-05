#include <stdio.h>
#include "sorting.h"

void SimpleSort(int array[], int sizeArray)
{
    int i = 0;
    while (i < sizeArray - 1)
    {
        if (array[i] > array[i + 1])                //если текущий элемент больше след., то меняем местами
        {
            int temp = array[i];                    //сохраняем первое число
            array[i] = array[i + 1];                //ставим меньшее число на первое место
            array[i + 1] = temp;                //ставим сохраненное число на второе место
            i = 0;                          //начинаем проверку массива с начала
        }
        else                                //если числа стоят правильно
        {
            i++;                            //переходим к след паре
        }
    }
}

void InterchangeSort(int array[], int sizeArray)
{
    for (int i = 0; i < sizeArray - 1; i++)             //слева до i-го элемента всё уже упорядочено
    {
        int j = i;                              //сравнение начинаем с i-го элемента
        while (j >= 0 && array[j] > array[j + 1])   //пока слева число больше, чем справа
        {
            int temp = array[j];                    //сохраняем левое число
            array[j] = array[j + 1];                //ставим меньшее число влево
            array[j + 1] = temp;                //ставим сохраненное число вправо
            j--;                            //двигаемся на шаг к началу массива
        }
    }
}

void InsertionSort(int array[], int sizeArray)
{
    for (int i = 1; i < sizeArray; i++)                 //начинаем со второго элемента
    {
        int temp = array[i];                        //запоминаем текущий элемент
        int j = 0;                              //начинаем поиск с начала массива
        while (j < i && array[j] <= temp)       //ищем место для текущего элемента
        {
            j++;                            //переходим к след элементу
        }
        for (int k = i; k > j; k--)             //сдвигаем элементы вправо
        {
            array[k] = array[k - 1];                //копируем предыдущий элемент на место текущего
        }
        array[j] = temp;                        //вставляем число на найденное место
    }
}