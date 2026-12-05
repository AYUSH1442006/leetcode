
class LFUCache {
public:
    struct holder {
        int val;
        int counter;
        int time;
    };

    unordered_map<int, holder> mp;

    int cap;
    int timer = 0;

    LFUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {
        if(mp.find(key) != mp.end()) {

            mp[key].counter++;
            mp[key].time = ++timer;

            return mp[key].val;
        }

        return -1;
    }

    void put(int key, int value) {
        if(cap == 0) return;

        // Key already exists
        if(mp.find(key) != mp.end()) {
            mp[key].val = value;
            mp[key].counter++;
            mp[key].time = ++timer;
            return;
        }

        // Cache is full
        if(mp.size() == cap) {

            int lfu = INT_MAX;
            int oldest = INT_MAX;
            int removeKey = -1;

            for(auto &it : mp) {

                int k = it.first;
                holder h = it.second;

                if(h.counter < lfu ||
                  (h.counter == lfu && h.time < oldest)) {

                    lfu = h.counter;
                    oldest = h.time;
                    removeKey = k;
                }
            }

            mp.erase(removeKey);
        }

        // Insert new key
        mp[key] = {value, 1, ++timer};
    }
};
