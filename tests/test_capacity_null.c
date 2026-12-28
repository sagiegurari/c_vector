#include "test.h"
#include "vector.h"


void test_impl(void)
{
  assert_num_equal(vector_capacity(NULL), 0);
}


int main(void)
{
  test_run(test_impl);
}

