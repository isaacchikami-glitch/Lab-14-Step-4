#ifndef CARH
#define CARH

class Car {
   private:
      int modelYear; 
      double purchasePrice;
      double currentValue;
   
   public:
      void SetModelYear(int userYear);

      int GetModelYear() const;
   
      
      void SetPurchasePrice(int userPrice);
     
      double GetPurchasePrice() const;

      void CalcCurrentValue(int currentYear);
   
      void PrintInfo();
   
};

#endif