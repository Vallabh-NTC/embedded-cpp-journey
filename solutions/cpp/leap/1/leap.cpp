#include "leap.h"

namespace leap {

// TODO: add your solution here
bool is_leap_year(int input)
{ bool leap = (input%4 == 0);

  if((input%100 == 0)&&(input%400 != 0))
	  return false;

  return leap;
}
}  // namespace leap
