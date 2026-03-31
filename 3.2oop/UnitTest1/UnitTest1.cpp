#include "pch.h"
#include "CppUnitTest.h"
#include "../3.2oop/Student.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestStudentProject
{
	TEST_CLASS(UnitTestStudentProject)
	{
	public:

		TEST_METHOD(StudentAssignmentTest)
		{
			Student s1("Artem Lebedynskyi", 18, "LPNU", 1);
			Student s2;

			s2 = s1;

			Assert::IsTrue(s2.getName() == "Artem Lebedynskyi");
			Assert::AreEqual(18, s2.getAge());
			Assert::IsTrue(s2.getUniversity() == "LPNU");
			Assert::AreEqual(1, s2.getCourse());
		}
	};
}