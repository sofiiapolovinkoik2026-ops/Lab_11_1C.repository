// Unit-тест перевіряє функцію пошуку трьох знаків оклику поспіль ("!!!") у текстовому файлі.
#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11_1_C/Lab_11_1_C.cpp" // підключи свій основний .cpp файл

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab111
{
    TEST_CLASS(UnitTestLab111)
    {
    public:
        TEST_METHOD(TestHasThree)
        {
            FILE* f = nullptr;
            fopen_s(&f, "t1.txt", "w");
            fputs("Hello!!!", f);
            fclose(f);

            Assert::IsTrue(hasThreeExclamations("t1.txt"));
        }

        TEST_METHOD(TestNoThree)
        {
            FILE* f = nullptr;
            fopen_s(&f, "t2.txt", "w");
            fputs("Hello!!", f);
            fclose(f);

            Assert::IsFalse(hasThreeExclamations("t2.txt"));
        }
    };
}