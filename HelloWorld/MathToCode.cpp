#include <cmath>
#include "Play.h"

float l(float x, float y) {
	return std::sqrt(x * x + y * y);
}

float s(float x) {
	return std::abs(x);
}

int f(int n) {
	int sum = 0;
	for (int i = 0; i <= n; ++i) {
		sum += (i * i) / n;
	}
	return sum;
}

int g(int n) {
	int sum = 0;
	for (int i = 1; i <= n; ++i) {
		int prod = 1;
		for (int j = 1; j <= n; ++j) {
			if (j != i)
				prod *= i * j;
		}
		sum += 3 * i + n * prod;
	}
	return sum;
}

float h(float theta, float x, float y) {
	return std::cos(theta) * (x - (x * y) * x) + std::sin(theta) * (y - x) + std::sqrt((x + y) * x);
}

void Part1Test() {
	float valueno1 = l(5.0, 12.0);
	std::stringstream text1;
	text1 << "l(5.0, 12.0) = " << valueno1;
	Play::DrawDebugText({ 10, 350 }, text1.str().c_str(), Play::cWhite, false);

	float valueno2 = s(-15.5);
	std::stringstream text2;
	text2 << "s(-15.5) = " << valueno2;
	Play::DrawDebugText({ 10, 330 }, text2.str().c_str(), Play::cWhite, false);

	int valueno3 = f(4);
	std::stringstream text3;
	text3 << "f(4) = " << valueno3;
	Play::DrawDebugText({ 10, 310 }, text3.str().c_str(), Play::cWhite, false);

	int valueno4 = g(3);
	std::stringstream text4;
	text4 << "g(3) = " << valueno4;
	Play::DrawDebugText({ 10, 290 }, text4.str().c_str(), Play::cWhite, false);

	float valueno5 = h(0.8, 2.0, 3.0);
	std::stringstream text5;
	text5 << "h(0.8, 2.0, 3.0) = " << valueno5;
	Play::DrawDebugText({ 10, 270 }, text5.str().c_str(), Play::cWhite, false);
}