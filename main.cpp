#include <iostream>
#include <vector>
#include <utility>
void show(const std::vector<int>& a) {
    for(int v:a) std::cout << ' ' << v;
    std::cout << '\n';
}
int main() {
    int n;
    std::cout << "Enter array length (1-20): ";
    if(!(std::cin >> n)||n<1||n>20) {
        std::cout << "Invalid input.\n"; return 1;
    }
    std::vector<int> a(n);
    std::cout << "Enter " << n << " integers: ";
    for(int &v:a) if(!(std::cin >> v)) {
        std::cout << "Invalid input.\n"; return 1;
    }
    for(int i=0;i<n-1;i++) {
        int m=i;
        for(int j=i+1;j<n;j++) if(a[j]<a[m]) m=j;
        std::swap(a[i],a[m]);
        std::cout << "Pass " << i+1 << ':'; show(a);
    }
    std::cout << "Sorted:"; show(a);
    return 0;
}
