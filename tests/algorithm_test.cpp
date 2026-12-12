#include <map>
#include <vector>
#include <set>
#include <string>
void trace(const std::map<std::string,std::vector<std::string>>& g,const std::string& s,std::set<std::string>& seen){if(!seen.insert(s).second)return;auto it=g.find(s);if(it!=g.end())for(auto& p:it->second)trace(g,p,seen);}
int main(){std::map<std::string,std::vector<std::string>> g{{"out",{"a","b"}},{"a",{"in"}},{"in",{"a"}}};std::set<std::string> s;trace(g,"out",s);return s.size()!=4;}