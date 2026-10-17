 class Student{

	int id;
	String name = "name";
	String department="department";


	void StudentInfo(){

		System.out.println("Student ID: " +id+ " Name: " +name+ " Department :"+department);

	}
}

class Student_Info{
	public static void main (String[] args){


		Student s1 = new Student();
		Student s2 = new Student();
		Student s3= new Student ();


		s1.id = 77;
		s1.name= "Supto";
		s1.department= "CSE";

	     s2.id = 79;
		 s2.name="Ramim";
		s2.department="CSE";

		s3.id = 122;
		s3.name="Lamia";
		s3.department="CSE";

				s1.StudentInfo();
				s2.StudentInfo();
				s3.StudentInfo();

	}
}