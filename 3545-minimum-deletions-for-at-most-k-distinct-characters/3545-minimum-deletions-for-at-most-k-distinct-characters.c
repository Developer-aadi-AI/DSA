int minDeletion(char* s, int k) {
    int freq[26] = {0}, distinct = 0;
    for (int i = 0; s[i]; i++) {
        if (freq[s[i] - 'a']++ == 0) distinct++;
    }
    int remove = distinct - k;
    if (remove <= 0) return 0;

    int cnt[17] = {0};
    for (int i = 0; i < 26; i++) if (freq[i]) cnt[freq[i]]++;

    int ans = 0;
    for (int f = 1; remove > 0; f++) {
        int take = cnt[f] < remove ? cnt[f] : remove;
        ans += take * f;
        remove -= take;
    }
    return ans;
}