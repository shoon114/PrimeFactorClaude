#include "gmock/gmock.h"

using namespace testing;

std::vector<int> PrimeFactor(int number);

TEST(PrimeFactorTest, Of2ReturnsVectorOf2)
{
	ASSERT_THAT(PrimeFactor(2), ElementsAre(2));
}

TEST(PrimeFactorTest, Of4ReturnsVectorOf2And2)
{
	ASSERT_THAT(PrimeFactor(4), ElementsAre(2, 2));
}

TEST(PrimeFactorTest, Of3ReturnsVectorOf3)
{
	ASSERT_THAT(PrimeFactor(3), ElementsAre(3));
}

TEST(PrimeFactorTest, Of6ReturnsVectorOf2And3)
{
	ASSERT_THAT(PrimeFactor(6), ElementsAre(2, 3));
}

TEST(PrimeFactorTest, Of12ReturnsVectorOf2And2And3)
{
	ASSERT_THAT(PrimeFactor(12), ElementsAre(2, 2, 3));
}

TEST(PrimeFactorTest, Of1ReturnsEmptyVector)
{
	ASSERT_THAT(PrimeFactor(1), IsEmpty());
}

TEST(PrimeFactorTest, Of0ReturnsEmptyVector)
{
	ASSERT_THAT(PrimeFactor(0), IsEmpty());
}

TEST(PrimeFactorTest, OfNegative6ReturnsEmptyVector)
{
	ASSERT_THAT(PrimeFactor(-6), IsEmpty());
}
