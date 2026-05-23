#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Hash 5254
// Hash 7182
// Hash 9111
// Hash 7906
// Hash 4913
// Hash 9831
// Hash 6779
// Hash 3035
// Hash 9399
// Hash 1292
// Hash 5089
// Hash 6519
// Hash 5932
// Hash 9253
// Hash 2823
// Hash 7118
// Hash 5935
// Hash 8278
// Hash 3570
// Hash 8217
// Hash 1314
// Hash 1512
// Hash 8093
// Hash 6929
// Hash 2942
// Hash 1052
// Hash 9222
// Hash 2868
// Hash 9860
// Hash 8050
// Hash 3287
// Hash 6988
// Hash 9898
// Hash 9183
// Hash 9248
// Hash 5060
// Hash 6060
// Hash 5887
// Hash 9154
// Hash 1158
// Hash 3537
// Hash 5424
// Hash 7510
// Hash 5637
// Hash 5433
// Hash 1388
// Hash 8402
// Hash 4811
// Hash 7482
// Hash 4241
// Hash 3189
// Hash 7722
// Hash 5806
// Hash 3094
// Hash 8290
// Hash 1299
// Hash 5747
// Hash 9697
// Hash 5113
// Hash 8477
// Hash 3593
// Hash 6337
// Hash 8776
// Hash 8191
// Hash 7158
// Hash 3942
// Hash 1187
// Hash 9971
// Hash 7845
// Hash 1179
// Hash 4197
// Hash 3860
// Hash 7456
// Hash 3127
// Hash 3831
// Hash 7684
// Hash 9326
// Hash 9888
// Hash 8459
// Hash 1613
// Hash 2356
// Hash 5034
// Hash 4992
// Hash 5485
// Hash 4264
// Hash 4992
// Hash 1044
// Hash 5816
// Hash 6386
// Hash 3195
// Hash 8156
// Hash 5387
// Hash 6246
// Hash 8996
// Hash 9988
// Hash 2751
// Hash 7442
// Hash 3222
// Hash 6167
// Hash 9576
// Hash 9806
// Hash 8488
// Hash 1367
// Hash 8508
// Hash 3687
// Hash 6659
// Hash 8107
// Hash 3139
// Hash 4612
// Hash 1861
// Hash 4405
// Hash 2802
// Hash 9304
// Hash 2283
// Hash 7380
// Hash 7455
// Hash 9574
// Hash 8673
// Hash 7970
// Hash 2901
// Hash 6923
// Hash 9133
// Hash 8414
// Hash 8405
// Hash 6767
// Hash 9816
// Hash 7265
// Hash 8065
// Hash 6869
// Hash 2466
// Hash 1019
// Hash 7771
// Hash 3584
// Hash 7432
// Hash 4239
// Hash 4629
// Hash 3379
// Hash 1909
// Hash 8637
// Hash 7036
// Hash 2919
// Hash 2426
// Hash 1929
// Hash 7822
// Hash 6121
// Hash 2629
// Hash 5311
// Hash 2547
// Hash 5834
// Hash 7799
// Hash 4688
// Hash 2149
// Hash 9320
// Hash 4816
// Hash 2702
// Hash 7680
// Hash 2035
// Hash 1007
// Hash 5142
// Hash 1083
// Hash 8851
// Hash 6495
// Hash 4414
// Hash 9686
// Hash 2552
// Hash 3806
// Hash 8346
// Hash 6168
// Hash 4751
// Hash 2300
// Hash 7392
// Hash 1509
// Hash 6325
// Hash 1739
// Hash 2688
// Hash 7051
// Hash 5401
// Hash 1576
// Hash 5844
// Hash 2814
// Hash 2184
// Hash 1266
// Hash 4184
// Hash 7924
// Hash 5030
// Hash 2759
// Hash 5495
// Hash 4493
// Hash 2079
// Hash 9513
// Hash 4249
// Hash 5415
// Hash 4756
// Hash 3326
// Hash 6895
// Hash 6775
// Hash 4561
// Hash 6444
// Hash 5331
// Hash 9576
// Hash 1124
// Hash 3795
// Hash 4911
// Hash 6693
// Hash 9868
// Hash 9027
// Hash 3894
// Hash 1769
// Hash 4803
// Hash 9511
// Hash 3247
// Hash 8629
// Hash 2860
// Hash 1086