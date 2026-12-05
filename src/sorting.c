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

void SelectionSort(int array[], int sizeArray)
{
    for (int last = sizeArray - 1; last > 0; last--)    //двигаемся от конца массива к началу
    {
        int max = 0;                            //считаем первый элемент максимальным
        for (int i = 1; i <= last; i++)         //ищем максимальный элемент
        {
            if (array[i] > array[max])              //если нашли число больше максимального
            {
                max = i;                    //запоминаем его номер
            }
        }
        int temp = array[last];                     //сохраняем последний элемент
        array[last] = array[max];                   //ставим максимум в конец
        array[max] = temp;                      //переносим сохр число на место максимума
    }
}

void MergeSort(int array[], const int sizeArray)
{
    int surrogateArray[sizeArray];

    for (int i = 0; i < sizeArray; ++i)
    {
        surrogateArray[i] = array[i];
    }

    int size = 1;                               //сначала каждая серия - один элемент
    while (size < sizeArray)                        //пока серия короче всего массива
    {
        int left = 0;                           //первая серия начинается с начала массива
        while (left < sizeArray - size)             //пока есть пара серий для слияния
        {
            int middle = left + size - 1;       //конец первой серии
            int right = left + 2 * size - 1;    //конец второй серии
            if (right > sizeArray - 1)              //если вышли за конец массива
            {
                right = sizeArray - 1;              //то вторая серия кончается на последнем элементе
            }

            int i = left;                       //начало первой серии
            int j = middle + 1;                 //начало второй серии
            int k = left;                       //место в массиве aux

            while (i <= middle && j <= right)   //пока обе серии не закончились
            {
                if (array[i] <= array[j])           //если в первой серии меньше или равно
                {
                    surrogateArray[k] = array[i];          //переписываем число из первой серии
                    i++;                    //следующий элемент первой серии
                }
                else                        //иначе меньше во второй серии
                {
                    surrogateArray[k] = array[j];          //переписываем число из второй серии
                    j++;                    //следующий элемент второй серии
                }
                k++;                        //следующее место в aux
            }
            while (i <= middle)             //дописываем остаток первой серии
            {
                surrogateArray[k] = array[i];
                i++;
                k++;
            }
            while (j <= right)              //дописываем остаток второй серии
            {
                surrogateArray[k] = array[j];
                j++;
                k++;
            }
            for (k = left; k <= right; k++) //копируем слитую серию обратно в e
            {
                array[k] = surrogateArray[k];
            }

            left = left + 2 * size;         //переходим к следующей паре серий
        }
        size = size * 2;                    //серии становятся вдвое длиннее
    }
}