#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::string;

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    string gender{""}; string zodiac{ "" }; int age{ 0 };
    cout << "Введите пол: ";
    cin >> gender;
    cout << "Введите знак зодиака: ";
    cin >> zodiac;
    cout << "Введите возраст: ";
    cin >> age;
    cout << "Ваше предсказание: ";
    if (gender == "м" && age < 40 && (zodiac == "рак" || zodiac == "скорпион" || zodiac == "рыбы"))
        cout << "Сегодня очень плодотворный день. Можно добиться того, что прежде казалось почти невозможным.\n"; 
    else if (gender == "ж" && (age >= 15 && age <= 30) && (zodiac == "телец" || zodiac == "дева" || zodiac == "козерог"))
    {
        cout << "Сегодняшний вечер подходит для общения с друзьями, проведения домашних праздников и импровизированных вечеринок.\n"
             << "Будет не только весело, но и интересно: найдётся дело, которое увлечёт всех.\n";
    }
    else cout << "Гороскоп для вас находится в разработке. Приходите чуточку позже ;)\n";
}