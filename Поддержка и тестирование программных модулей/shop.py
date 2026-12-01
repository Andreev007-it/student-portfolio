def subtotal(prices):
    total = 0
    for price in prices:
        if price < 0:
            raise ValueError("Цена не может быть отрицательной")
        total += price
    return total


def discount(total, percent):
    if total < 0:
        raise ValueError("Сумма не может быть отрицательной")
    if percent < 0 or percent > 100:
        raise ValueError("Недопустимый процент")
    return total * percent // 100


def delivery(total, express=False):
    if total < 0:
        raise ValueError("Сумма не может быть отрицательной")
    if express:
        return 500
    if total >= 3000:
        return 0
    return 200
