#include <iostream>
using namespace std;
class Bakery{
 string Flavor; float PricePerPound,Price;int Weight;
 float calculateTotalPrice()
   { return PricePerPound * Weight;}
public:
  Bakery(){ Flavor="Plain"; PricePerPound=100;}
  Bakery(string F, float PPP)
   { Flavor = F;   PricePerPound = PPP;}
 void setFlavor(string F) { Flavor = F;}
 void setPricePerPound(float P){ PricePerPound=P;}
 string getFlavor( ) { return Flavor;}
 float getPricePerPound( ){ return PricePerPound;}
 void setOrder(int W)
   {  Weight = W; Price = calculateTotalPrice( );}
 void ApplyDiscount()
   { Price=Price>500?Price-((Price*10)/100):Price;}
 void displayOrder(){
   cout<<"------------ Your Order ------------\n";
   cout<<"Flavor: "<< Flavor <<endl;
   cout<<"Weight: "<< Weight << " pound" <<endl;
   cout<<"Price/Pound: "<< PricePerPound <<endl;
   cout<<"Total Price: "<< Price <<endl;
    ApplyDiscount();
   cout<<"Price After Discount: "<< Price <<endl;
   cout<<"--------------- END -----------------\n";
   }
};
int main(){
    Bakery B("Vanilla", 250);
    B.setOrder( 5 );
    B.displayOrder( );
   return 0;
}