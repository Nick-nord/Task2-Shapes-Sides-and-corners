// Задача 2. Фигуры. Стороны и углы.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
 
#include <iostream>

class Figure {
public:
	virtual void print_details() const = 0; 
	virtual ~Figure() {} 
};

void print_info(const Figure* figure) {
	if (figure) {
		figure->print_details();
		std::cout << std::endl;
	}
	else {
		std::cout << "Mistake: the pointer to the shape is equal to nullptr" << std::endl;
	}
}

class Triangle : public Figure {
private:
	int sideA;
	int sideB;
	int sideC;
	int cornerA;
	int cornerB;
	int cornerC;
	std::string NameTriangle;
public:
	Triangle(int a, int b, int c, int A, int B, int C) // : sideA, sideB, sideC, conorA, conorB, conorC{};
	{
		this->sideA = a;
		this->sideB = b;
		this->sideC = c;
		this->cornerA = A;
		this->cornerB = B;
		this->cornerC = C;
	}; 
	void setNameTriangle()
	{
		if (cornerC == 90) NameTriangle = "right-angled triangle:";
		else if ((sideA == sideB == sideC) && (cornerA == 60) && (cornerB == 60) && (cornerC == 60)) NameTriangle = "equilateral triangle:";
		else if ((sideA == sideC) && (cornerA == cornerC)) NameTriangle = "isosceles triangle:";
		else NameTriangle = "triangle:";
	}
	void print_details() const override {
		std::cout << NameTriangle << std::endl;
		std::cout << "Sides: a =" << sideA << " b = " << sideB << " c = " << sideC << std::endl;
		std::cout << "Corners: a =" << cornerA << " b = " << cornerB << " c = " << cornerC << std::endl;

	}
};

class Quadrilateral :public Figure
{
private:
	int sideA;
	int sideB;
	int sideC;
	int sideD;
	int cornerA;
	int cornerB;
	int cornerC;
	int cornerD;
	std::string NameQuadrilateral;
public:
	Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D)
	{
		this->sideA = a;
		this->sideB = b;
		this->sideC = c;
		this->sideD = d;
		this->cornerA = A;
		this->cornerB = B;
		this->cornerC = C;
		this->cornerD = D;
	};

	void setNameQuadrilateral()
	{
		if ((cornerA == 90) && (cornerB == 90) && (cornerC == 90) && (cornerD == 90))
		{
          if ((sideA == sideB) && (sideA == sideC) && (sideA == sideD)) NameQuadrilateral = "square:";
		  else NameQuadrilateral = "rectangle:";
		}
		else
		{
			if ((cornerA == cornerC) && (cornerB == cornerD))
			{
				if ((sideA == sideB) && (sideA == sideC) && (sideA == sideD)) NameQuadrilateral = "rhomb:";
				else NameQuadrilateral = "parallelogram:";
			}
			else NameQuadrilateral = "Quadrilateral:";
		}
	}

	void print_details() const override {
		std::cout << NameQuadrilateral << std::endl;
		std::cout << "Sides: " << "a = " << sideA << " b = " << sideB << " c = " << sideC << " d = " << sideD << std::endl;
		std::cout << "Corners:: " << "A = " << cornerA << " B = " << cornerB << " C = " << cornerC << " D = " << cornerD << std::endl;
	}
};
 
int main() {
	Triangle triangle(10,20,30,50,60,70);
	triangle.setNameTriangle();
	print_info(&triangle);

	Triangle triangle1(10, 20, 30, 50, 60, 90);
	triangle1.setNameTriangle();
	print_info(&triangle1);

	Triangle triangle2(10, 20, 10, 50, 60, 50);
	triangle2.setNameTriangle();
	print_info(&triangle2);

	Triangle triangle3(30, 30, 30, 60, 60, 60);
	triangle3.setNameTriangle();
	print_info(&triangle3);

	Quadrilateral quadrilateral1(10, 20, 30, 40, 50, 60, 70, 80);
	quadrilateral1.setNameQuadrilateral();
	print_info(&quadrilateral1);

	Quadrilateral quadrilateral2(10, 20, 10, 20, 90, 90, 90, 90);
	quadrilateral2.setNameQuadrilateral();
	print_info(&quadrilateral2);

	Quadrilateral quadrilateral3(20, 20, 20, 20, 90, 90, 90, 90);
	quadrilateral3.setNameQuadrilateral();
	print_info(&quadrilateral3);

	Quadrilateral quadrilateral4(20, 30, 20, 30, 30, 40, 30, 40);
	quadrilateral4.setNameQuadrilateral();
	print_info(&quadrilateral4);

	Quadrilateral quadrilateral5(30, 30, 30, 30, 30, 40, 30, 40);
	quadrilateral5.setNameQuadrilateral();
	print_info(&quadrilateral5);

	return EXIT_SUCCESS;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.