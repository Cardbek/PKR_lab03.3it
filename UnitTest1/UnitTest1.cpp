#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.2it/1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		// 1. Тест для порожнього списку
		TEST_METHOD(TestEmptyList)
		{
			Node* head = nullptr;

			int result = countNegativeElements(head);

			Assert::AreEqual(0, result);
		}

		// 2. Тест для списку, де немає від'ємних елементів
		TEST_METHOD(TestNoNegativeElements)
		{
			Node* head = nullptr;
			appendNode(head, 10);
			appendNode(head, 20);
			appendNode(head, 30);

			int result = countNegativeElements(head);

			Assert::AreEqual(0, result);

			freeList(head); // Очищення пам'яті після тесту
		}

		// 3. Тест для списку, де всі елементи від'ємні
		TEST_METHOD(TestOnlyNegativeElements)
		{
			Node* head = nullptr;
			appendNode(head, -5);
			appendNode(head, -15);
			appendNode(head, -25);

			int result = countNegativeElements(head);

			Assert::AreEqual(3, result);

			freeList(head); // Очищення пам'яті після тесту
		}

		// 4. Тест для змішаного списку (як у твоєму завданні)
		TEST_METHOD(TestMixedElements)
		{
			Node* head = nullptr;
			appendNode(head, 10);
			appendNode(head, -5);
			appendNode(head, 24);
			appendNode(head, -3);
			appendNode(head, -1);
			appendNode(head, 7);

			int result = countNegativeElements(head);

			Assert::AreEqual(3, result); // Має знайти 3 від'ємні числа: -5, -3, -1

			freeList(head); // Очищення пам'яті після тесту
		}
	};
}