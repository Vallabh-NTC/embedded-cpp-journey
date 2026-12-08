#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(const std::vector<double> &student_scores) {
	// TODO: Implement round_down_scores
    std::vector<int> rounded_scores;
    for(double s:student_scores){
	    int rounded = static_cast<int>(s);
	    rounded_scores.push_back(rounded);
    }

    return rounded_scores;
}

// Count the number of failing students out of the group provided.
int count_failed_students(const std::vector<int> &student_scores) {
    // TODO: Implement count_failed_students
    int failed=0;
    for(int s:student_scores){
	if(s<=40) failed++;}

    return failed;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(const int &highest_score) {
    // TODO: Implement letter_grades
    int inter = (highest_score - 40)/4;

    return {41,
    41 + inter,
    41 + 2*inter,
    41 + 3*inter};
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    const std::vector<int> &student_scores, const std::vector<std::string> &student_names) {
    // TODO: Implement student_ranking
	std::vector<std::string> entry;
    for(int i=1;i<=student_scores.size(); i++){
	    entry.push_back(std::to_string(i)+". "+student_names[i-1]+": "+std::to_string(student_scores[i-1]));
    }
    return entry;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(const std::vector<int> &student_scores,
                          const std::vector<std::string> &student_names) {
    // TODO: Implement perfect_score
    int perf_score_student=0;

    for(const int &ss : student_scores){
	    if(ss == 100)
	    {return student_names[perf_score_student];}
            else perf_score_student++;}

    return "";
}
