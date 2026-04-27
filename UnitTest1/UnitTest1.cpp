#include "pch.h"
#include "CppUnitTest.h"


#include"../../lab_3_3_E_oop/lab_3_3_E_oop.cpp"
#include "../Ellipse.h"
#include "../Ellipse.cpp"
#include "../Pair.h"
#include "../Pair.cpp"
#include "../Object.h"
#include "../Object.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace NativeUnitTestProject
{
    TEST_CLASS(PairTests) 
    {
    public:

        TEST_METHOD(TestProductMethod)
        {
            Pair p(3.5, 2.0); 
            double expected = 7.0;

            double actual = p.product();

            
            Assert::AreEqual(expected, actual);
        }
    };
}