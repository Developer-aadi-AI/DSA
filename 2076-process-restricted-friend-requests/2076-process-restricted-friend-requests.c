int find(int* parent, int i) {
    if (parent[i] == i) {
        return i;
    }
    return parent[i] = find(parent, parent[i]);
}

void unite(int* parent, int i, int j) {
    int rootI = find(parent, i);
    int rootJ = find(parent, j);
    if (rootI != rootJ) {
        parent[rootI] = rootJ;
    }
}
bool* friendRequests(int n, int** restrictions, int restrictionsSize, int* restrictionsColSize, int** requests, int requestsSize, int* requestsColSize, int* returnSize) {
    int* parent = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        parent[i] = i;
    }

    bool* result = (bool*)malloc(requestsSize * sizeof(bool));
    *returnSize = requestsSize;

    for (int i = 0; i < requestsSize; i++) {
        int rootU = find(parent, requests[i][0]);
        int rootV = find(parent, requests[i][1]);

        if (rootU == rootV) {
            result[i] = true;
            continue;
        }

        bool canConnect = true;
        for (int j = 0; j < restrictionsSize; j++) {
            int rootX = find(parent, restrictions[j][0]);
            int rootY = find(parent, restrictions[j][1]);
            if ((rootU == rootX && rootV == rootY) || (rootU == rootY && rootV == rootX)) {
                canConnect = false;
                break;
            }
        }

        if (canConnect) {
            unite(parent, rootU, rootV);
            result[i] = true;
        } else {
            result[i] = false;
        }
    }

    free(parent);
    return result;
}