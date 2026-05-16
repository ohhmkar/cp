package main
import (
    "fmt"
)
func main(){
    var n int64
    fmt.Scanf("%d",&n)
		if(n%2==0){
    	fmt.Println((n/2))
		}else{
			fmt.Println(-(n+1)/2)
		}
}

// -1 + 2 - 3 + 4 - 5 + 6
// -1, 1, -2, 2, -3, 3, -4, 4
// (n/2) * (n%2 ? 1:-1)
