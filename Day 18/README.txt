Learned About Structure :
      =>  Learned about HOw to fing AHB!ENR registers for RCC MOder and ODR register ,using datasheet or using stm32 cube ide .

      => And toggeled Led's successfully by configuring register and setting there value using and , or operations  
      => Next to create a blinkin squece we have introduced a delay function and after that tested the optimization levels for code.
          and it tells me that even though if we optimize and the compiler shows no error the code will not run properly , here it 
          happened on o1 Optimization  and to fix it we used Volatile qualifier to make code running on o1 .