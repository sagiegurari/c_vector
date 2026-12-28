#include "test.h"
#include "vector.h"


void test_impl(void)
{
  struct Vector *vector = vector_new_with_options(2, true);

  assert_true(vector_remove(vector, 200) == NULL);

  assert_true(vector_is_empty(vector));
  assert_num_equal(vector_capacity(vector), 2);

  vector_release(vector);
}


int main(void)
{
  test_run(test_impl);
}

