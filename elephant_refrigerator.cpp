#include <iostream>
#include <string>
using namespace std;


class Elephant {
private:
	string name;
	double weight;
public:
	Elephant(string n, double w) : name(n), weight(w) {}
	string getName() { return name; }
	double getWeight() { return weight; }
	void show() {
		cout << "大象：" << name << "，重量：" << weight << "kg" << endl;
	}
};


class Refrigerator {
private:
	string brand;
	double maxWeight;
	bool isOpen;
public:
	Refrigerator(string b, double mw) : brand(b), maxWeight(mw), isOpen(false) {}
	void openDoor() {
		isOpen = true;
		cout << brand << "冰箱门打开了" << endl;
	}
	void closeDoor() {
		isOpen = false;
		cout << brand << "冰箱门关上了" << endl;
	}
	void putElephant(Elephant& elephant) {
		if (!isOpen) {
			cout << "请先打开冰箱门！" << endl;
			return;
		}
		if (elephant.getWeight() <= maxWeight) {
			cout << "成功把" << elephant.getName() << "装进冰箱！" << endl;
		}
		else {
			cout << elephant.getName() << "太重了，装不进冰箱！" << endl;
		}
	}
};

int main() {
	cout << "=== 大象装冰箱程序 ===" << endl;

	Elephant elephant("胖墩墩", 3500);
	Elephant smallElephant("小可爱", 600);
	Refrigerator fridge("美的", 2000);

	elephant.show();
	smallElephant.show();

	cout << "\n尝试装胖墩墩：" << endl;
	fridge.openDoor();
	fridge.putElephant(elephant);
	fridge.closeDoor();

	cout << "\n尝试装小可爱：" << endl;
	fridge.openDoor();
	fridge.putElephant(smallElephant);
	fridge.closeDoor();

	return 0;
}
