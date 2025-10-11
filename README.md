# Ride-Sharing
A cpp program to simulate a Ride-Sharing Platform(like uber or ola). The program should allow users to book rides, calculate fares dynamically based on ride type, and apply coupons or luxury tax where applicable.
# Program Flow:
1.Input  
2.Ride Type ( BikeRide/ AutoRide/ CarRide/ LuxuryRide)  
3.Distance( in km )  
4.Do You have coupon?(y/n)  
5.If y, read coupon code and call the overloaded function.  
6.Display: Ride details, distance and fare(including discount or luxury tax if applicable)  
# Output Format:
1.for a valid ride without coupon:  
  Ride Type: <RideType>, Base Fare: <basefare>, Fare per Km: <fareperKm>  
  Distance:<Distance> Km  
  Total Fare: ₹<fare>  
2.for a valid ride with coupon:  
  Ride Type: <RideType>, Base Fare: <basefare>, Fare per Km: <fareperKm>  
  Distance:<Distance> Km  
  Total Fare before discount: ₹<farebeforediscount>  
  Coupon'<couponcode>' applied! Final Fare: ₹<finalfare>  
3.for a valid LuxuryRide:  
  Ride Type: <RideType>, Base Fare: <basefare>, Fare per Km: <fareperKm>  
  Distance:<Distance> Km  
  Total Fare before Tax: ₹<farebeforetax>  
  Luxury Tax(20%): ₹<tax>  
  Final Fare: ₹<final fare>  
4.for invalid coupon:  
  Ride Type: <RideType>, Base Fare: <basefare>, Fare per Km: <fareperKm>  
  Distance:<Distance> Km  
  Total Fare before discount: ₹<farebeforediscount>  
  Invalid coupon code. Final Fare: ₹<finalfare>  
5.for invalid ride type:  
  invalid ride type.
