class DiningPhilosophers {
public:
    vector<mutex> forks{5};

    void wantsToEat(int philosopher,
                    function<void()> pickLeftFork,
                    function<void()> pickRightFork,
                    function<void()> eat,
                    function<void()> putLeftFork,
                    function<void()> putRightFork) {

		unique_lock lock_r(forks[ philosopher         ], defer_lock);
		unique_lock lock_l(forks[(philosopher + 1) % 5], defer_lock);

        lock(lock_r, lock_l);

        pickLeftFork();
        pickRightFork();
        eat();
        putLeftFork();
        putRightFork();
    }
};