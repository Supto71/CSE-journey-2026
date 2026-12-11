class Book{

	String title;
	String author;
	double price;

	Book(){
		this.title ="unknown";
		this.author="unknown";
		this.price = 0;

	}
	Book(String title,String author){

		this.title =title;
		this.author=author;
		this.price = 0;

	}
	Book(String title,String author,double price){

			this.title =title;
			this.author=author;
		    this.price = price;
		}
		void display(){

		System.out.println("BOOK name "+title+" Author name: " +author+" Price: "+price);

		}
}

class Constructor{
		public static void main (String[] args){

		Book b1 = new Book();
		Book b2 = new Book("Devdas","Sharatchandra");
		Book b3 = new Book("Misir ALi","Humayun Ahmed",500);



		b1.display();
		b2.display();
		b3.display();
	}
}

