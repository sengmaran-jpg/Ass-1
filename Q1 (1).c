#include <cs50.h>
#include <stdio.h>

int main(void)
{
  int n=get_int("Enter batter percentege: ");
  if(n>80)
  {
    int stutus=get_int("Is charger connecting?: ");
    {

      if(stutus==1)
      {
        printf("Unplug charger to save battery health");
      }
    }
  }
  else if(n>=20 && n<=80)

  {
   printf("Battery level normal");

  }
 else

  {
    int stutus=get_int("Is charger connecting?: ");

    {
     if(stutus!=1)
       {
         printf("Connect charger immedietely");
       }
    }
    return 0;
  }


}
