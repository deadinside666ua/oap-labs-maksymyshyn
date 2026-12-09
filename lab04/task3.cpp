// ЛР04. Розгалуження: if/else і switch. Завдання 3 (Варіант 10: HTTP коди)
// Максимишин Максим, КІ-21, 2026-12-09

#include <iostream>

int main() {
    int code = 0;

    std::cout << "Enter HTTP status code: ";
    if (!(std::cin >> code)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }

    switch (code) {
        case 200:
            std::cout << "OK, success\n";
            break;
        case 201:
            std::cout << "Created, success\n";
            break;
        case 301:
            std::cout << "Moved Permanently, redirect\n";
            break;
        case 400:
            std::cout << "Bad Request, client error\n";
            break;
        case 401:
            std::cout << "Unauthorized, client error\n";
            break;
        case 403:
            std::cout << "Forbidden, client error\n";
            break;
        case 404:
            std::cout << "Not Found, client error\n";
            break;
        case 500:
            std::cout << "Internal Server Error, server error\n";
            break;
        default:
            std::cout << "Error: unknown HTTP status code\n";
            return 1;
    }

    return 0;
}
