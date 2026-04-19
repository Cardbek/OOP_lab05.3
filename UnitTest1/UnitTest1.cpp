#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.3/A.h" 
#include "../lab5.3/B.h" 
#include "../lab5.3/A.cpp" 
#include "../lab5.3/B.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestInitBWithA_ThrowsExceptionA)
		{
			// Створюємо об'єкт базового класу А
			A a(10);

			// Використовуємо лямбда-вираз для інкапсуляції дії, 
			// яка має викликати виняткову ситуацію
			auto func = [&] {
				B b(a);
				};

			// Перевіряємо, чи дійсно ця дія викидає виняток типу A
			Assert::ExpectException<A>(func);
		}
	};
}