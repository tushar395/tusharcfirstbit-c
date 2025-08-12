        function calci(op)
        {
            no1= parseInt(document.getElementById("inp1").value)
            no2= parseInt(document.getElementById("inp2").value)
            if(op=='+')
            {
                res= no1+no2

            }
            else if(op=='-')
            {
                res= no1-no2

            }
            else if(op=='*')
            {
                res= no1*no2

            }
            else (op=='/')
            {
                res= no1/no2

            }

   
        }
        function additon()
        {
            no1= parseInt(document.getElementById("inp1").value)
            no2= parseInt(document.getElementById("inp2").value)

            res = no1+no2

            document.getElementById("result").innerHTML="Addition OF "+no1+  "and "+no2+ "is "+res

        }
        function Substract()
        {
            no1= parseInt(document.getElementById("inp1").value)
            no2= parseInt(document.getElementById("inp2").value)

            res = no1-no2
            
            document.getElementById("result").innerHTML=" Substraction OF "+no1+  "and "+no2+ "is "+res
        }
        function multiply()
        {
            no1= parseInt(document.getElementById("inp1").value)
            no2= parseInt(document.getElementById("inp2").value)

            res = no1*no2
            
            document.getElementById("result").innerHTML="multiply OF "+no1+  "and "+no2+ "is "+res
        }
        function divsion()
        {
            no1= parseInt(document.getElementById("inp1").value)
            no2= parseInt(document.getElementById("inp2").value)

            res = no1/no2
            
            document.getElementById("result").innerHTML="divsion OF "+no1+  "and "+no2+ "is "+res
        }
    