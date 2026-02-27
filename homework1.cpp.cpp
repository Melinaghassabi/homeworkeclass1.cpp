#include <iostream>

void number(int);

using namespace std;

int main()
{ 
int N;
cout<<"enter N =";
cin>>N;
number(N);
	return 0;
}


void number (int n)
{
	if (n<=1)
	{cout<<"error";
	return;
	}
for (int m=2;m<n;m++)	
  {if (n%m==0)
    {cout<<"add avel nist ";
    return;
	}
  }
cout<<"add avel hast";	
}

