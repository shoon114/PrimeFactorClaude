#include "gmock/gmock.h"
#include "prime_factor.h"

using namespace testing;

TEST(PrimeFactorTest, Of2ReturnsVectorOf2)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(2), ElementsAre(2));
}

TEST(PrimeFactorTest, Of4ReturnsVectorOf2And2)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(4), ElementsAre(2, 2));
}

TEST(PrimeFactorTest, Of3ReturnsVectorOf3)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(3), ElementsAre(3));
}

TEST(PrimeFactorTest, Of6ReturnsVectorOf2And3)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(6), ElementsAre(2, 3));
}

TEST(PrimeFactorTest, Of12ReturnsVectorOf2And2And3)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(12), ElementsAre(2, 2, 3));
}

TEST(PrimeFactorTest, Of1ReturnsEmptyVector)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(1), IsEmpty());
}

TEST(PrimeFactorTest, Of0ReturnsEmptyVector)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(0), IsEmpty());
}

TEST(PrimeFactorTest, OfNegative6ReturnsEmptyVector)
{
	PrimeFactor primeFactor;
	ASSERT_THAT(primeFactor.Factorize(-6), IsEmpty());
}
