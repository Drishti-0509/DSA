class Solution {
public:
    int minimumBuckets(string hamsters) {
         int n = hamsters.length() ;
         int count =0 ;
         if (n == 1)
    return hamsters[0] == 'H' ? -1 : 0;
         if( hamsters[0] == 'H' && hamsters[1] == '.'){
     hamsters[1] = 'B' ;
    count++ ;


  }
  if( hamsters[0] == 'H' && hamsters[1] == 'H'){
    return -1;
  }
  if( hamsters[n-1] == 'H' && hamsters[n-2] == 'H'){
    return -1 ;
  }


 
         for(int i= 1 ; i<n-1 ;i++){

            if (hamsters[i] != 'H')
    continue;
     if (hamsters[i-1] == 'B' || hamsters[i+1] == 'B')
    continue;


  if( hamsters[i] == 'H' && hamsters[i-1] == 'H' && hamsters[i+1] == 'H'){
    return -1 ;
  }
 
  else if(hamsters[i+1] == '.' && hamsters[i-1] == '.'){
    hamsters[i+1] = 'B' ;
    count++ ;
  }
  else if(hamsters[i-1] != 'B' && hamsters[i+1] == '.'){
    hamsters[i+1] = 'B' ;
    count++ ;
  }
  else if(hamsters[i-1] == '.' && hamsters[i+1] != 'B'){
    hamsters[i-1] = 'B' ;
    count++ ;
  }

         }
         if(hamsters[n-1] == 'H' && hamsters[n-2] == '.'){
    hamsters[n-2] = 'B' ;
    count++ ;
  


  }
  
     
        
return count ;
    }
};