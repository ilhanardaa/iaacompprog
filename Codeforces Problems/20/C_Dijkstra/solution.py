from queue import PriorityQueue
(nff,csff)=input().split(" ")
n=int(nff)
cs=int(csff)
graph=[[] for i in range(n+5)]
vis=[0 for i in range(n+2)]
ans=[0 for i in range(100005)]
tf=0
for i in range(cs):
    (v1,v2,w)=map(int,input().split(" "))
    graph[v1].append((v2,w))
    graph[v2].append((v1,w))
pq=PriorityQueue()
pq.put((0,(1,1)))
cur=(0,(0,0))
while pq.empty()==False:
    cur=pq.get()
    if(vis[cur[1][0]]==1):
        continue
    ans[cur[1][0]]=cur[1][1]
    if(cur[1][0]==n):
        tf=1
        break
    vis[cur[1][0]]=1
    for i in range(len(graph[cur[1][0]])):
        if(vis[graph[cur[1][0]][i][0]]):
            continue
        pq.put((cur[0]+graph[cur[1][0]][i][1],(graph[cur[1][0]][i][0],cur[1][0])))
if tf==0:
    print("-1")
else:
    rans= []
    yol= []
    v=n
    while ans[v]!=v:
        rans.append(v)
        v=ans[v]
    rans.append(1)
    for i in range(len(rans)-1,-1,-1):
        yol.append(rans[i])
    for i in range(len(yol)):
        print(yol[i],end=" ")