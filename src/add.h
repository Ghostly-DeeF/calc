/**
 * @file add.h
 * @brief Арифметическая операция сложения.
 */

#pragma once

/**
 * @brief Складывает два целых числа.
 *
 * @param a Первое слагаемое.
 * @param b Второе слагаемое.
 * @return Сумма @p a и @p b.
 *
 * @code
 * add(2, 3); // 5
 * @endcode
 */
inline int add(int a, int b) {
    return a + b;
}
