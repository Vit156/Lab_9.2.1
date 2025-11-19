#include "pch.h"
#include "CppUnitTest.h"
#include "../macro.h"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSQR)
        {
            int res = SQR(2);
            Assert::AreEqual(4, res);
        }

    };
}