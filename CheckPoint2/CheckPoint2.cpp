#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int solution(vector<int>& client)
{
	size_t clientIdx = 0;
	size_t shelfMax = 0;

	unordered_set<int> shelf;

    for (size_t pckgIdx = 1; pckgIdx < client.size(); ++pckgIdx)
    {
		if (client[clientIdx] == pckgIdx)
		{
			++clientIdx;

			while (clientIdx <= pckgIdx) {
				auto pckg = shelf.find(clientIdx);
				if (pckg != shelf.end()) {
					shelf.erase(pckg);
					++clientIdx;
				}
				else {
					break;
				}
			}
			continue;
		}
		else {
			shelf.insert(pckgIdx);
			shelfMax = max(shelfMax, shelf.size());
		}
    }

    return shelfMax;
}

int main()
{
	vector<int> vector = { 3, 2, 4, 5, 1};
	//vector<int> vector = { 3, 2, 4, 5, 1, 10, 6, 8, 9, 7};
	//vector<int> vector = { 1, 2, 3, 4, 5};
    std::cout << solution(vector);
	return 0;
}

