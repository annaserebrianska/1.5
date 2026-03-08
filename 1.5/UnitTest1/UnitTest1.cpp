#include "pch.h"
#include "CppUnitTest.h"
#include "../1.5/Car.h"
#include "../1.5/Bus.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace SimpleTest
{
    TEST_CLASS(SimpleTest)
    {
    public:

        // Найпростіший тест
        TEST_METHOD(TestCarBrand)
        {
            Car c;
            c.Init("BMW", 4, 200);   // Ініціалізація
            Assert::AreEqual("BMW", c.getBrand().c_str());  // Перевірка марки
        }

        TEST_METHOD(TestBusSeats)
        {
            Car c;
            c.Init("Mercedes", 6, 300);

            Bus b;
            b.Init(c, 50);           // Ініціалізація автобуса
            Assert::AreEqual(50, b.getSeats());  // Перевірка кількості місць
        }
    };
}