# 2026.12 算法题笔记&总结

---

## /2022Change major to computer science

| 【2022年真题】 | 输入&输出 |
| --- | --- |
| 最长回文子串：求给定字符串的最长回文子串 | 样例输入：abcddcde 样例输出：cddc |
| ②解质因数：给定一个正整数，给出因数分解式 | 样例输入：18 样例输出：18=2*3*3 |
| N+1：给定一个整数，求这个整数+1的结果 | 样例输入：999 样例输出：1000 |
| 回文数猜想：给定一个整数，求多次反转求和得回文数的过程 | 样例输入：68 样例输出：<br>68+86=154<br>154+451=605<br>605+506=1111 |


- `No1.c`
  1. Progress: 扫回文串的基本思路是对的
  2. Drawback: 回文串中,奇回文串与偶回文串应该 **一起被计算并比较长度**; **length_now的计算逻辑** 一开始是有问题的(一开始应该是 `++` ,实际上应使用 `+= 2`); 
  3. Reflection: 在WA之后,要着重审查 **计算逻辑** (实际上,之前`Digit()`函数中也出现过 / 与 % 使用错误的问题); 

- `No2.c`
  1. Progress: `Prime()`函数的复用是没问题的，背下来很好

- `No3.c`

- `No4.c`
  1. Progress: 这题检测是否回文的思路正确: 判断`Reverse(n) == n`,若成立即为回文数
  2. Drawback: 这题就是出现了 **/ 与 %** 使用错误的问题; 取第一位数应该使用 **x % 10**

---

## /2023Change major to computer science

| 【2023年真题】 | 输入&输出 |
| --- | --- |
| 最小重组和：给定四位正整数，拆分后重组为两个两位数，求重组两个两位数的最小和 | 样例输入：0764 样例输出：53 |
| 最小因数差：给定一个正整数x，num=x+1或x+2，将num分解为两个因数的积，求这两个因数的最小差 | 样例输入：17 样例输出：3 |
| 统计展开：给一个数字串和一个正整数变换次数，按统计个数规则展开：<br>如初始为13，变换后<br>1113(1个1,1个3)，变换后<br>3113(3个1,3个3)，变换后<br>132113(1个3,2个1,1个3) | 样例输入：13 3 样例输出：132113 |
| 校门外的树：第一行输入两个正整数n和m。n表示从0到n的数轴上每个整数点都有一棵树，包括端点<br>接下来m行两个整数，表示第m个区间的两端，铲除该范围内的所有树，包括端点<br>求剩下树的数量 | 样例输入：<br>500 3<br>150 300<br>100 200<br>470 471 样例输出：298 |

- `No1.c`
  1. `cmp()`函数背的正确,`qsort(list,length,sizeof(type),cmp)`格式也记住了

```C

int cmp(const void *a,const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (y - x);
}
```

- `No2.c`

- `No3.c`
  1. Progress: 使用`sprintf(list,"%type",num)`将数字转换为字符串,后续可复用此思维,将数据 -> 字符串处理
  2. Drawback: 字符串没办法边读取处理边写入的,应该使用两个char数组 **一个用来处理当前数据,一个用来保存下一阶段的数据,最后使用`strcpy(cur,nxt)`复制处理**; `strlen()`耗内存,可以在函数 **开头int一个len** 进行后续调用; **数组里面写`p++`** 以进行下标后移; 数字 -> 字符串的处理记得`(char)`; 使用完`nxt[]`后，记得`nxt[0] = '\0'`清空;

- `No4.c`
  1. Progress: 使用`#include <stdlib.h>`中的 **`malloc(n * sizeof(type))`构建动态数组** ; 用`bool tree`构建的`tree[]`数组来进行砍树的模拟

```C

int *x = (int*)malloc(n * sizeof(int));
```

  2. Reflection: 使用动态数组 **一定要记得`free(list_name)`**

---

## /2024Change major to computer science

| 【2024年真题】 | 输入&输出 |
| --- | --- |
| 分解质因数：给定一个正整数，给出因数分解式 | 样例输入：18<br>样例输出：18=2*3*3 |
| 统计展开：给一个数字串和一个正整数变换次数，按统计个数规则展开：<br>如初始为13，变换后<br>1113(1个1,1个3)，变换后<br>3113(3个1,3个3)，变换后<br>132113(1个3,2个1,1个3) | 样例输入：13 3 样例输出：132113 |
| 盛水最多的容器：给定一个数组h，数组里每个数表示一条(i,0)到(i,h[i])的垂线。找出其中两条线，使其与x轴构成的容器可以容纳最多的水。 | 样例输入：<br>9<br>1 8 6 2 5 4 8 3 7 样例输出：49 |
| 数位排序：两个数中，数位和更小的数排前面；若数位和相等，则更小的数排前面。给定两个数n和m，求1到n用这种方法排序时，排在第m位的元素。 | 样例输入：13 5 样例输出：3 |

- `No1.c`

- `No2.c`

- `No3.c`
  1. Progress: 有的题不需要构建动态数组, **开一个足够大的数组** 就可以
  2. Drawback: 相乘的数据可能会非常大, 在之后的算法题中可以将 **int -> long long** , 配套的`"%d"`也要变成`"%lld"`

- `No4.c`
  1. Progress: 这题的`cmp()`函数写的尤其好, `qsort()`函数的一个优势是可以自定义排序顺序(本题中: 先比较数位和`Sum()`, 数位和较小的放前面, 若数位和相等, 则大小较小的数放前面)

```C

int cmp(const void *a,const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    if(Sum(x) == Sum(y)){
        return (x > y) - (y - x);
    }
    return (Sum(x) > Sum(y)) - (Sum(y) > Sum(x));
}
```

  2. Reflection: 数列下标 - 1 == 数组下标

---

## /2025Spring_change major to computer science

| 【2025年春真题】 | 输入&输出 |
| --- | --- |
| 分数加减：输入a/b@c/d，@是+或-，abcd为数字，输出分数加减运算的结果。提示: scanf("%d/%d%c%d/%d",&a,&b,&signal,&c,&d); | 输入：1/100+3/100 输出：1/25 |
| 数的拆分：a₁＝1，a₂＝2，an＝an-1+an-2<br>输入一个N，是否存在i，j，k，使得N＝ai+aj+ak，0<i<j<k，不可拆分则输出-1。<br>注: 有多种组合时，输出ai最小的一种，ai都相同时，输出aj最小的一种 | 输入：100 输出：100=3+8+89 |
| 版本号：版本号是由被.分开的修订号组成，修订号可能有多位数字，可能包含前导零，每个版本号至少包含一个修订号且＜65535，比较版本号，从左往右比较修订号，输出＞＝＜的个数 | 输入：<br>2<br>1.1 2.1<br>1.1 1.1.1 输出：0 0 2 |
| 毕业合影：同学对称排序，高的中间，矮的两边，左右两边对称位置要求左边不比右边高，身高若相同，左边名字的字典序也要不比右边高 | 输入：<br>3<br>Zhang 170<br>Li 182<br>Wang 170 输出：<br>(Wang,170)(Li,182)(Zhang,170) |

- `No1.c`
  1. Progress: `GCD()`函数背下来了

```C

int GCD(int a, int b){
    while(b != 0){
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}
```

- `No2.c`

- `No3.c`
  1. Progress: char二维数组的动态构建是成功的(使用`buf[100005]`作为输入的缓冲数组); 使用``- '0'``作为字符 -> 数字的转化

```C

char buf[100005];
char **left = (char**)malloc(n * sizeof(char*));
char **right = (char**)malloc(n * sizeof(char*));
for(int i = 0;i < n;i++){
    scanf("%s",buf);
    left[i] = (char*)malloc((strlen(buf) + 1) * sizeof(char));
    strcpy(left[i],buf);
    buf[0] = '\0';
    scanf("%s",buf);
    right[i] = (char*)malloc((strlen(buf) + 1) * sizeof(char));
    strcpy(right[i],buf);
}
```
  2. Drawback: for循环的停止条件没搞懂, 应该独立bool一个flag判断字符串处理结束后是否出结果


- `No4.c`
  1. Progress: 定义struct结构与struct结构中的cmp函数正确, 这个经验值得背下来, 其中还运用到了新学的`strcmp(x,y)`; 在 **对称排序中, 我们先输出偶数下标的数据, 再输出奇数的** , 有效解决了正常对称排序的问题

```C

typedef struct student{
    char name[100];
    int height;
} Student;


int cmp(const void *a,const void *b){
    const Student *x = (const Student*)a;
    const Student *y = (const Student*)b;
    if(x->height == y->height){
        return strcmp(x->name,y->name);
    }
    else{
        return (x->height > y->height) - (x->height < y->height);
    }
}

qsort(people,n,sizeof(Student),cmp);
```

  2. Drawback: 栈内存中用于name的个数(原先是)100005 * 100005, 超过10G, 应限制name数组长度