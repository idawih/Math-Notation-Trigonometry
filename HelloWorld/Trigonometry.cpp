#include <cmath>
#include <numbers>
#include "Play.h"

void SineAndCosine() {
	for(float theta = 0; theta <= 2 * std::numbers::pi; theta += 0.1) {
		float x1 = std::cos(theta) * 100 + 320;
		float y1 = std::sin(theta) * 100 + 180;
		float x2 = std::cos(theta + 0.1) * 100 + 320;
		float y2 = std::sin(theta + 0.1) * 100 + 180;
		Play::DrawLine({ x1, y1 }, { x2, y2 }, Play::cWhite);
	}
}

void SineWave(float amplitude, float phaseShift, Play::Colour colour) {
	float theta = 0;
	for (float x = 0; x <= 640; x += 1) {
		float y1 = std::sin(theta + phaseShift) * amplitude + 180;
		theta += 0.05;
		float y2 = std::sin(theta + phaseShift) * amplitude + 180;
		Play::DrawLine({ x, y1 }, { x + 1, y2 }, colour);
	}
}

void SpinningPoint(float theta, float radius) {
	float y = std::sin(theta) * radius + 180;
	float x = std::cos(theta) * radius + 320;
	Play::DrawPixel({ x, y }, Play::cWhite);
}

void SpinningSquare(float theta, float size) {
	Play::Point2D p1;
	Play::Point2D p2;
	Play::Point2D p3;
	Play::Point2D p4;
	p1.x = std::cos(theta) * size + 320;
	p1.y = std::sin(theta) * size + 180;
	p2.x = std::cos(theta + std::numbers::pi * 0.5) * size + 320;
	p2.y = std::sin(theta + std::numbers::pi * 0.5) * size + 180;
	p3.x = std::cos(theta + std::numbers::pi) * size + 320;
	p3.y = std::sin(theta + std::numbers::pi) * size + 180;
	p4.x = std::cos(theta + std::numbers::pi * 1.5) * size + 320;
	p4.y = std::sin(theta + std::numbers::pi * 1.5) * size + 180;
	Play::DrawLine(p1, p2, Play::cWhite);
	Play::DrawLine(p2, p3, Play::cWhite);
	Play::DrawLine(p3, p4, Play::cWhite);
	Play::DrawLine(p4, p1, Play::cWhite);
}

Play::Point2D SquarePosition(float x) {
	Play::Point2D SquareCentre;
	SquareCentre.x = x;
	SquareCentre.y = std::sin(x * 0.1) * 50.0 + 180.0;
	return SquareCentre;
}

void MovingSquare(Play::Point2D place, float theta, float size) {
	Play::Point2D p1;
	Play::Point2D p2;
	Play::Point2D p3;
	Play::Point2D p4;
	p1.x = std::cos(theta) * size + place.x;
	p1.y = std::sin(theta) * size + place.y;
	p2.x = std::cos(theta + std::numbers::pi * 0.5) * size + place.x;
	p2.y = std::sin(theta + std::numbers::pi * 0.5) * size + place.y;
	p3.x = std::cos(theta + std::numbers::pi) * size + place.x;
	p3.y = std::sin(theta + std::numbers::pi) * size + place.y;
	p4.x = std::cos(theta + std::numbers::pi * 1.5) * size + place.x;
	p4.y = std::sin(theta + std::numbers::pi * 1.5) * size + place.y;
	Play::DrawLine(p1, p2, Play::cWhite);
	Play::DrawLine(p2, p3, Play::cWhite);
	Play::DrawLine(p3, p4, Play::cWhite);
	Play::DrawLine(p4, p1, Play::cWhite);
}