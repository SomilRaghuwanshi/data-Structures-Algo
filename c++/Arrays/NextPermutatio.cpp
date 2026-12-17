#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void reverse(vector<int> &v, int i, int j)
{
  while (i < j)
  {
    int temp = v[i];
    v[i] = v[j];
    v[j] = temp;
    i++;
    j--;
  }
  return;
}

void permutation(vector<int> &v)
{
  int x = v.size();
  // finding pivot index
  int idx = -1;
  for (int i = x - 2; i >= 0; i--)
  {
    if (v[i] < v[i + 1])
    {
      idx = i; // i is pivot
      break;
    }
  }
  if (idx == -1)
  { // no pivot index found
    reverse(v, 0, x - 1);
    return;
  }
  //  2)sorting after reverse
  reverse(v.begin() + idx + 1, v.begin() + x - 1 + 1);

  // finding just greater element than idx
  int j = -1;
  for (int i = idx + 1; i < x; i++)
  {
    if (v[i] > v[idx])
    {
      j = i;
      break;
    }
  }

  // 3)swapping idx andj
  int temp = v[idx];
  v[idx] = v[j];
  v[j] = temp;
}
int main()
{
  vector<int> v;
  int n;
  cout << "enter no. of elements : ";
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    int q;
    cin >> q;
    v.push_back(q);
  }
  permutation(v);
  cout << "next permutation is : ";
  for (int i = 0; i < v.size(); i++)
  {
    cout << v[i] << " ";
  }
}