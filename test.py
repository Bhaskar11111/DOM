class A:
    def showA(self):
        print("This is parent class")

        Class B(A):
        def showB(self):
            print("This is child class")


obj=B()
obj.showA()


class A:
    def showA(self): print("A")

    Class B(A):
    def showB(self): print("B")

    Class C(B)
    def showB(self): print("C")

    obj=C()
    obj.showA()



Class A:
def showA(self): print("A")

Class B(A):
def showB(self): print("B")

Class C(A,B)
def showC(self): print("B")

obj=C()
obj.showA()
obj.showB()



Class A:
def showA(self): print("A")

Class B(A):
pass

Class C(A):
pass

obj1=B()
obj2=C()
obj1.showA
obj1.showA


Class A:
def showA(self): print("A")

Class B(A):
def showB(self): print("B")

Class C(B):
def showC(self): print("C")

Class D(B,C)
def showC(self): print("C")

obj=D()
obj.showA()


Class Point:
def init(self,x,y):
    self.x=x
    self.y=y

    def__add__(self,other):
        return Point(self.x+other.x+self.y+other.y)

        p1=Point(3,4)
        p2=Point(5,6)
        p3=p1+p2
        print(p3.x, p3.y)


Class Person:
def __init__(self,name):
    self._name=name
    
    @property
    def name(self):
        return self._name

        @name.setter
        def name(self,value):
            self._name=value

            p1=Person("abc")
            print(p1.name)
            p2=Person("xyz")
            print(p2.name)


Class Book:
def __init__(self,title,pages):
    self.title=title
    self.pages=pages

    def __str__(self):
        return f"{self.title} has {self.pages} pages"

        b=Book("Python Guide",350)
        print(b)