import pytest
from shop import subtotal, discount, delivery


def test_subtotal_empty_list():
    assert subtotal([]) == 0


def test_subtotal_one_item():
    assert subtotal([150]) == 150


def test_subtotal_several_items():
    assert subtotal([100, 250, 50]) == 400


def test_subtotal_zero_price():
    assert subtotal([0, 100, 0]) == 100


def test_subtotal_negative_price_raises():
    with pytest.raises(ValueError):
        subtotal([100, -1, 50])


def test_subtotal_two_items():
    assert subtotal([999, 1]) == 1000


def test_discount_zero_percent():
    assert discount(1000, 0) == 0


def test_discount_full_percent():
    assert discount(1000, 100) == 1000


def test_discount_usual_percent():
    assert discount(1000, 10) == 100

def test_discount_fractional_ruble_truncated():
    assert discount(199, 10) == 19


def test_discount_percent_below_zero_raises():
    with pytest.raises(ValueError):
        discount(1000, -1)


def test_discount_percent_above_100_raises():
    with pytest.raises(ValueError):
        discount(1000, 101)


def test_discount_negative_total_raises():
    with pytest.raises(ValueError):
        discount(-100, 10)


def test_delivery_standard_below_threshold():
    assert delivery(2999) == 200


def test_delivery_standard_at_threshold():
    assert delivery(3000) == 0


def test_delivery_standard_above_threshold():
    assert delivery(3001) == 0


def test_delivery_express_small_amount():
    assert delivery(100, express=True) == 500


def test_delivery_express_large_amount():
    assert delivery(10000, express=True) == 500


def test_delivery_negative_total_raises():
    with pytest.raises(ValueError):
        delivery(-1)
