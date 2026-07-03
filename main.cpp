#include <iostream>
#include <fstream>
#include <string>
using namespace std;
string caesar(string text, int shift, bool encrypt){
if(!encrypt) shift = -shift;
for(char &c: text){
if(c>='A'&&c<='Z')
c = char((c-'A'+shift+26)%26+'A');
else if(c>='a'&&c<='z')
c = char((c-'a'+shift+26)%26+'a');
}
return text;
}
int main(){
int choice, shift;
string inFile,outFile,line;
cout<<"1. Encrypt\n2. Decrypt\nChoice: ";
cin>>choice;
cout<<"Shift: ";
cin>>shift;
cout<<"Input file: ";
cin>>inFile;
cout<<"Output file: ";
cin>>outFile;
ifstream fin(inFile);
ofstream fout(outFile);
if(!fin){ cout<<"Cannot open input file."; return 1; }
while(getline(fin,line)){
fout<<caesar(line,shift,choice==1)<<"\n";
}
fin.close(); fout.close();
cout<<"Done!";
return 0;
}