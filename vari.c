const marks =[95,82,76,88,90,67,85,92,78,84];
let pass =0;
let fail =0;
for (let i = 0; i < marks.length; i++) {
    let grade;
    if (marks[i] >= 90) {
        grade ="A";
       } else if (marks[i] >= 75) {
        grade ="B";}
        else if (marks[i] >= 60) {
        grade ="C"; 
        else if (marks[i] >= 50) {
        grade ="D";
        else{
            grade ="F";
        } if (grade === "F") {
            fail++;
        } else {
            pass++;
        }
}