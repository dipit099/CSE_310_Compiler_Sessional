#!/bin/bash
fileName=input5
inputFile="input/${fileName}.txt"
logFile="input/${fileName}_log.txt"
generatedLog="output/2105050_log.txt"

# Compile scanner
flex 2105050.l
g++ lex.yy.c

# Run scanner
./a.out "$inputFile"

# # Normalize line endings to avoid mismatch (esp. on WSL or Windows)
# dos2unix "$logFile" "$generatedLog" > /dev/null 2>&1

# # Compare files
# diff "$generatedLog" "$logFile"
# matched=$?

# echo "Matching $generatedLog $logFile"
# if [[ $matched -eq 0 ]]
# then
#     echo "____________________________________________________ Log file matched"
# else
#     echo "____________________________________________________Log file Not matched!!!"
# fi


# file=("input1" "input2" "input3")

# for index in ${file[@]}
# do
#     fileName=$index
#     echo "$fileName"
#     inputFile="input/${fileName}.txt"


#     flex 2105050.l
#     g++ lex.yy.c 
#     ./a.out $inputFile

#     echo "____________Lets pass in diff checker___________"

#     tokenFile="input/${fileName}_token.txt"
#     logFile="input/${fileName}_log.txt"

#     echo "Token file path=$tokenFile" 
#     echo "Log path=$logFile" 


#     diff "output/2105050_token.txt" "$tokenFile"  
#     matched=$?  

#     if [[ $matched -eq 0 ]]
#     then
#         echo "____________________________________________________ Token file matched"
#     else
#         echo "____________________________________________________ Token file Not matched!!!"
#     fi
        
#     diff "output/2105050_log.txt" "$logFile"  
#     matched=$? 
#     if [[ $matched -eq 0 ]]
#     then
#         echo "____________________________________________________ Log file matched"

#     else
#         echo "____________________________________________________Log file Not matched!!!"
#     fi
        

#     echo "_______________Done_____________"
# done


