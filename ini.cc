#include <iostream>
#include <cstring>
#include <math.h>
using namespace std;

class alpha
{
public:
  int a;
  const int b;

  alpha() : a(5), b(6) {}
};

struct abc
{
  int a, b;
};
typedef struct SneklangVar
{
  char type;
  //   char *name;
  int value;
  double weight;
  //   char is_constant;
  //   int scope_level;
} sneklang_var_t;

unsigned long size_of_addr(long long i)
{
  unsigned long sizeof_snek_version = sizeof(&i);
  return sizeof_snek_version;
}
typedef struct Hello
{
  int a = 1;
  int b = 3;
  int c = 4;
} hello_t;

void concat_strings(char *str1, const char *str2)
{
  char *null_terminator = str1 + strlen(str1);
  for (int i = 0; i < strlen(str2); i++)
  {
    *(null_terminator + i) = str2[i];
  }
  *(null_terminator + 1) = '\0';

  cout << str1;
}
int main()
{

  hello_t hel[3] = {{1, 2, 3},
                    {4, 5, 6},
                    {7, 8, 9}};

  int *p = &hel[0].a;

  while(*p != 9){
    cout<<*p;
    p++;
  }
  cout<<*p;
  return 0;
}