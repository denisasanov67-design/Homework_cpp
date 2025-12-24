void HeapSort(int* arr, int size) {
    int buf;  // буфер для обмена элементов
    for (int i = size; i > 1; i--) {  // i - размер текущей неотсортированной части
        bool flag = false;  // флаг: была ли перестановка?
        int sh = 0;  // смещение (шаги возврата)

        // Построение двоичного дерева (max-heap)
        for (int j = 0; j < i / 2; ) {  // j - индекс текущего родителя
            int left = 2 * j + 1, largest = j, right = 2 * j + 2;      // левый потомок

            // Проверка левого потомка
            if (arr[left] > arr[largest]) {
                buf = arr[left];
                arr[left] = arr[largest];
                arr[largest] = buf;
                flag = true;
            }

            // Проверка правого потомка (если существует)
            if (right < i) {
                if (arr[right] > arr[largest]) {
                    buf = arr[right];
                    arr[right] = arr[largest];
                    arr[largest] = buf;
                    flag = true;
                }
            }

            // Логика перемещения по дереву
            if (flag && j > 0) {
                // Возвращаемся к родителю для проверки цепочки
                j = (j - 1) / 2;
                sh++;
                flag = false;
            }
            else {
                // Идем к следующему узлу
                j = j + 1 + sh;
                sh = 0;
            }
        }

        // Переносим максимум (корень) в конец
        buf = arr[i - 1];
        arr[i - 1] = arr[0];
        arr[0] = buf;
    }
}