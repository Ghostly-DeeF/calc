/**
 * @file add.h

 * @author Ghostly-DeeF (moleg200@yandex.ru)
 * @brief Файл содержит описание функции add
 * @version 0.1.0
 * @date 2026-12-03
 * 
 * @copyright Copyright (c) 2026
 * 
 * Файл содержит описание функции add, которая складывает 2 числа.
 */

#pragma once

/**
 * @brief Складывает два целых числа.
 *
 * @param first Первое слагаемое.
 * @param second Второе слагаемое.
 * @return Сумма @p first и @p second.
 *
 * @code
 * add(2, 3); // 5
 * @endcode
 */
inline int add(int first, int second) {
    return first + second;
}
