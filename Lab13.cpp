#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s; // створення стеку цілих чисел4
    int n, sum = 0;

    cout << "Введіть розмір стеку: ";
    cin >> n;

    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        s.push(num); // додавання числа до стеку
    }

    // перевірка кожного елемента на умову > 5
    while (!s.empty()) {
        int num = s.top(); // отримання верхнього елемента стеку
        if (num > 5) {
            sum += num; // додаємо до суми
        }
        s.pop(); // видалення верхнього елемента стеку
    }

    cout << "Сума елементів стеку, які більші 5: " << sum << endl;
    return 0;
}