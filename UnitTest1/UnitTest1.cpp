#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_1.4/Set.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			Set s;
			
			for (int i = 0; i < 100; i++) {
				Assert::AreEqual(0, (int)s.getElement(i)); // Усі елементи мають бути чітко 0

			}
		};

		// 2. Тест додавання та вилучення (перевірка 1 та 0)
		TEST_METHOD(TestMethod2)
		{
			Set s;

			s.AddElement(50);
			Assert::AreEqual(1, (int)s.getElement(50)); // Має бути рівно 1

			s.RemoveElement(50);
			Assert::AreEqual(0, (int)s.getElement(50)); // Має бути рівно 0
		}

		// 3. Тест об'єднання множин (Union) з явною логікою 1/0
		TEST_METHOD(TestMethod3)
		{
			Set A, B;
			A.AddElement(1); // A = {1}
			B.AddElement(2); // B = {2}

			Set res = Set::Union(A, B);

			Assert::AreEqual(1, (int)res.getElement(1)); // 1 або 1 = 1
			Assert::AreEqual(1, (int)res.getElement(2)); // 0 або 1 = 1
			Assert::AreEqual(0, (int)res.getElement(3)); // 0 або 0 = 0
		}

	};
}