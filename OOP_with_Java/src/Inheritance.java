class Person{

	int age;

	String name= "name";


   Person(int age, String name){

	 this.age = age;
	 this.name=name;
}
	 void displayInfo(){

	System.out.println("Age : "+age+"  Name: "+name);


   }
}
class UniversityStudent extends Person{

     int  StudentID;
	 String department = "department";


	 UniversityStudent (int age, String name,String department, int  StudentID){

 super (age,name);


this.department = department;
this.StudentID= StudentID;

	 }




  void displayInfo(){

	  super.displayInfo();

	  System.out.println(" Department: "+department+" StudentID : "+StudentID);

	}
}
	class Inheritance   {
		public static void main (String [] args){

			UniversityStudent s1 = new UniversityStudent(22,"Supto","CSE",77);

  s1.displayInfo();


		}
}
