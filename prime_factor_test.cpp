#include "gmock/gmock.h"

using namespace testing;

std::vector<int> PrimeFactor(int number);

TEST(PrimeFactorTest, Of2ReturnsVectorOf2)
{
	ASSERT_THAT(PrimeFactor(2), ElementsAre(2));
}
