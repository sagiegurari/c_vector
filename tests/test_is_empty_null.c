#include "test.h"
#include "vector.h"


void test_impl(void)
{
  assert_true(vector_is_empty(NULL));
}


int main(void)
{
  test_run(test_impl);
}

