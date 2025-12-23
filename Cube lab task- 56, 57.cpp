#include<bits/stdc++.h>
using namespace std;
 void Move(int n, char c ,char s1[2][2], char s2[2][2], char s3[2][2], char  s4[2][2],char s5[2][2], char s6[2][2])
 {
     char tem[2];
  if(n==1){
    if(c=='U'){

        tem[0]=s3[0][1];
        tem[1]=s3[1][1];
         //s3-s1  shifting
        s3[0][1]=s1[0][1];
        s3[1][1]=s1[0][1];

        //s1-s3 prime shifting
        s1[0][1]=s6[0][1];
        s1[1][1]=s6[0][1];

        //s3 prime-s1 prime shifting
        s6[0][1]=s4[0][1];
        s6[1][1]=s4[0][1];

        //s1 prime-s3 shifting
        s4[0][1]=tem[0];
        s4[1][1]=tem[1];

    }
    else if(c=='D'){

        tem[0]=s1[0][1];
        tem[1]=s1[1][1];
         //s1-s3  shifting
        s1[0][1]=s3[0][1];
        s1[1][1]=s3[0][1];


        //s3 -s1 prime shifting
        s3[0][1]=s4[0][1];
        s3[1][1]=s4[0][1];

          //s1 prime-s3 prime shifting
        s4[0][1]=s6[0][1];
        s4[1][1]=s6[0][1];


        //s3 prime-s1 shifting
        s6[0][1]=tem[0];
        s6[1][1]=tem[1];
    }
     else if(c=='R'){

        tem[0]=s1[1][0];
        tem[1]=s1[1][1];
         //s1-s2  shifting
        s1[1][0]=s2[1][0];
        s1[1][1]=s2[1][1];


        //s2 -s1 prime shifting
        s2[1][0]=s4[1][0];
        s2[1][1]=s4[1][1];

          //s1 prime-s2 prime shifting
        s4[1][0]=s5[1][0];
        s4[1][1]=s5[1][1];


        //s3 prime-s1 shifting
        s5[1][0]=tem[0];
        s5[1][1]=tem[1];
    }
     else if(c=='L'){

        tem[0]=s1[1][0];
        tem[1]=s1[1][1];

         //s1-s2 prime shifting
        s1[1][0]=s5[1][0];
        s1[1][1]=s5[1][1];


        //s2 prime -s1 prime shifting
        s5[1][0]=s4[1][0];
        s5[1][1]=s4[1][1];

          //s1 prime-s2 shifting
        s4[1][0]=s2[1][0];
        s4[1][1]=s2[1][1];


        //s2-s1 shifting
        s2[1][0]=tem[0];
        s2[1][1]=tem[1];
    }
    else{
        cout<< "Wrong Input error"<< endl;
        return;
    }

  }
  else if( n==2){
    char temp[2][2];
    if(c=='U'){

        temp[0][0]=s3[0][0];
        temp[0][1]=s3[0][1];
         temp[1][0]=s3[1][0];
        temp[1][1]=s3[1][1];

         //s3-s1  shifting
        s3[0][0]=s1[0][0];
        s3[0][1]=s1[0][1];
        s3[1][0]=s1[1][0];
        s3[1][1]=s1[1][1];

        //s1-s3 prime shifting
        s1[0][0]=s6[0][0];
        s1[0][1]=s6[0][1];
        s1[1][0]=s6[1][0];
        s1[1][1]=s6[1][1];

        //s3 prime-s1 prime shifting
        s6[0][0]=s4[0][0];
        s6[0][1]=s4[0][1];
        s6[1][0]=s4[1][0];
        s6[1][1]=s4[0][1];

        //s1 prime-s3 shifting
        s4[0][0]=temp[0][0];
        s4[0][1]=temp[0][1];
        s4[1][0]=temp[1][0];
        s4[1][1]=temp[1][1];

    }
    else if(c=='D'){
         temp[0][0]=s3[0][0];
        temp[0][1]=s3[0][1];
         temp[1][0]=s3[1][0];
        temp[1][1]=s3[1][1];

          //s1-s3  shifting
        s1[0][1]=s3[0][1];
        s1[1][1]=s3[0][1];
        s1[0][0]=s3[0][0];
        s1[1][0]=s3[1][0];

        //s3-s1 prime shifting
        s3[0][0]=s4[0][0];
        s3[0][1]=s4[0][1];
        s3[1][0]=s4[1][0];
        s3[1][1]=s4[1][1];

        //s1 prime-s3 prime shifting
        s4[0][0]=s6[0][0];
        s4[0][1]=s6[0][1];
        s4[1][0]=s6[1][0];
        s4[1][1]=s6[0][1];

        //s1 prime-s3 shifting
        s6[0][0]=temp[0][0];
        s6[0][1]=temp[0][1];
        s6[1][0]=temp[1][0];
        s6[1][1]=temp[1][1];

    }
     else if(c=='R'){

           temp[0][0]=s1[0][0];
        temp[0][1]=s1[0][1];
         temp[1][0]=s1[1][0];
        temp[1][1]=s1[1][1];

          //s1-s2 shifting
        s1[0][1]=s2[0][1];
        s1[1][1]=s2[0][1];
        s1[0][0]=s2[0][0];
        s1[1][0]=s2[1][0];

        //s3-s1 prime shifting
        s2[0][0]=s4[0][0];
        s2[0][1]=s4[0][1];
        s2[1][0]=s4[1][0];
        s2[1][1]=s4[1][1];

        //s1 prime-s2 prime shifting
        s4[0][0]=s5[0][0];
        s4[0][1]=s5[0][1];
        s4[1][0]=s5[1][0];
        s4[1][1]=s5[0][1];

        //s1 prime-s3 shifting
        s5[0][0]=temp[0][0];
        s5[0][1]=temp[0][1];
        s5[1][0]=temp[1][0];
        s5[1][1]=temp[1][1];


    }
     else if(c=='L'){
           temp[0][0]=s1[0][0];
        temp[0][1]=s1[0][1];
         temp[1][0]=s1[1][0];
        temp[1][1]=s1[1][1];

          //s1-s3  shifting
        s1[0][1]=s5[0][1];
        s1[1][1]=s5[0][1];
        s1[0][0]=s5[0][0];
        s1[1][0]=s5[1][0];

        //s3-s1 prime shifting
        s5[0][0]=s4[0][0];
        s5[0][1]=s4[0][1];
        s5[1][0]=s4[1][0];
        s5[1][1]=s4[1][1];

        //s1 prime-s3 prime shifting
        s4[0][0]=s2[0][0];
        s4[0][1]=s2[0][1];
        s4[1][0]=s2[1][0];
        s4[1][1]=s2[0][1];

        //s1 prime-s3 shifting
        s2[0][0]=temp[0][0];
        s2[0][1]=temp[0][1];
        s2[1][0]=temp[1][0];
        s2[1][1]=temp[1][1];


    }
    else{
        cout<< "Wrong Input error"<< endl;
        return;
    }

  }
 }
int main(){
  char s1[2][2]={'W','W','W','W'};
  char s2[2][2]={'R','R','R','R'};
  char s3[2][2]={'O','O','O','O'};
  char s4[2][2]={'G','G','G','G'}; //s1 prime
  char s5[2][2]={'B','B','B','B'}; //s2 prime
  char s6[2][2]={'Y','Y','Y','Y'};  //s3 prime

  int n;
  char c;

  cout<<"Provide move number and char:";

  while(cin>>n>>c){

  Move(n,c,s1,s2,s3,s4,s5,s6);
  cout<<"\nS1:\n";
  for(int i=0;i<2;i++)
  {
      for(int j=0;j<2;j++)
        cout<<s1[i][j]<<" ";
      cout<<endl;
  }

  cout<<"\nS1`:\n";
  for(int i=0;i<2;i++)
  {
      for(int j=0;j<2;j++)
        cout<<s4[i][j]<<" ";
      cout<<endl;
  }

  cout<<"\nS2:\n";
  for(int i=0;i<2;i++)
  {
      for(int j=0;j<2;j++)
        cout<<s2[i][j]<<" ";
      cout<<endl;
  }

  cout<<"\nS2`:\n";
  for(int i=0;i<2;i++)
  {
      for(int j=0;j<2;j++)
        cout<<s5[i][j]<<" ";
      cout<<endl;
  }

  cout<<"\nS3:\n";
  for(int i=0;i<2;i++)
  {
      for(int j=0;j<2;j++)
        cout<<s3[i][j]<<" ";
      cout<<endl;
  }

  cout<<"\nS3`:\n";
  for(int i=0;i<2;i++)
  {
      for(int j=0;j<2;j++)
        cout<<s6[i][j]<<" ";
      cout<<endl;
  }
  cout<<endl;
  }
  return 0;

}
