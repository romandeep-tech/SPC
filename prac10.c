#include <stdio.h> 

int main(){ 

 

  int marks; 

  char grade; 

  printf("Enter marks(0-100):"); 

  scanf("%d",&marks); 

 

  // calculate grade using else if ladder 

  if(marks>=90){ 

    grade='A'; 

  } 

  else if(marks<90 || marks>=80){ 

    grade='B'; 

  } 

  else if(marks<80 || marks>=70){ 

    grade='C'; 

  } 

  else if(marks<70 || marks>=60){ 

    grade='D'; 

  }else{ 

    grade='F'; 

  } 

 

  printf("Grade = %c\n",grade); 

 

  // display remakrs using switch case 

 

  switch(grade){ 

    case 'A': 

    printf("Remarks = Excellent\n"); 

    break; 

   

    case 'B': 

    printf("Remarks = Very Good\n"); 

    break; 

 

    case 'C': 

    printf("Remarks = Good\n"); 

    break; 

 

    case 'D': 

    printf("Remarks = Pass"); 

    break; 

 

    case 'F': 

    printf("Remarks = Fail"); 

    break; 

  } 

return 0; 

}
