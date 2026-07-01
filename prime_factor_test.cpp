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
