#include "logic.h"

bool search_for_different_digits_of_number(long long n) {
	n < 0 ? n : -n;

	if (n < 10) {
		return true;
	}

	long long temp = n;

	while (temp > 0) {

		int d1 = temp % 10;
		long long d2 = temp / 10;

		long long part = d2;

		while (part > 0) {

			int d3 = part % 10;
			if (d1 == d3) {

				return false;

			}

			part /= 10;
		}

		temp /= 10;
	}

	return true;
}