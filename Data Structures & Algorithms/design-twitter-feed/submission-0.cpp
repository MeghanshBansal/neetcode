class Twitter {
public:
    int time = 0;
    unordered_map<int, vector<pair<int, int>>> posts;
    unordered_map<int, unordered_set<int>> followers;

    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        posts[userId].push_back({time, tweetId});
        time++;
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

        for (auto &post: posts[userId])
        {
            pq.push(post);
        }

        if (followers.find(userId) != followers.end())
        {
            for (auto &follower: followers[userId])
            {
                for (auto &post: posts[follower])
                {
                    pq.push(post);
                }
            }
        }


        vector<int> recent_posts;
        for (int i = 0; i < 10 && !pq.empty(); i++)
        {
            pair<int, int> post = pq.top();
            pq.pop();

            recent_posts.push_back(post.second);
        }
        reverse(recent_posts.begin(), recent_posts.end());
        return recent_posts;
    }
    
    void follow(int followerId, int followeeId) {
        followers[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followers[followerId].erase(followeeId);
    }
};
