   union Value
   {
       int interger;
       float decemal;
       char string[100];
   };
   typedef struct
   {
       char name[100];
       int type;
       union Value value;

   }Table;
