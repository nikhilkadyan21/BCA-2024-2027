const questions = [
    {
        question: "What is JavaScript?",
        options: ["Programming Language", "Database", "Server", "OS"],
        answer: "Programming Language"
    },
    {
        question: "Which keyword is used for variable?",
        options: ["var", "int", "string", "define"],
        answer: "var"
    },
    {
        question: "Which company developed JS?",
        options: ["Microsoft", "Netscape", "Google", "IBM"],
        answer: "Netscape"
    },
    {
        question: "Which symbol is used for comments?",
        options: ["//", "##", "**", "!!"],
        answer: "//"
    },
    {
        question: "Which method prints in console?",
        options: ["print()", "log()", "console.log()", "echo()"],
        answer: "console.log()"
    }
    
];

let currentIndex = 0;
let score = 0;

const questionEl = document.getElementById("question");
const optionsBtns = document.querySelectorAll(".option-btn");
const nextBtn = document.getElementById("nextBtn");
const progress = document.getElementById("progress");
const quizBox = document.querySelector(".quiz-box");
const resultBox = document.querySelector(".result-box");
const scoreText = document.getElementById("Scoretext");
const restartBtn = document.getElementById("restartBtn");

function loadQuestion() {
    resetstate(); // reset before loading new question

    let currentQ = questions[currentIndex];
    questionEl.innerText = currentQ.question;

    optionsBtns.forEach((btn, index) => {
        btn.innerText = currentQ.options[index];
        btn.onclick = () => selectAnswer(btn, currentQ.answer);
    });

    progress.innerText = `${currentIndex + 1}/${questions.length}`;
}

function resetstate() {
    nextBtn.style.display = "none";
    optionsBtns.forEach(btn => {
        btn.classList.remove("correct", "wrong");
        btn.disabled = false;
    });
}

function selectAnswer(btn, correctAnswer) {
    let selected = btn.innerText;

    if (selected === correctAnswer) {
        btn.classList.add("correct");
        score++;
    } else {
        btn.classList.add("wrong");
    }

    optionsBtns.forEach(button => {
        if (button.innerText === correctAnswer) {
            button.classList.add("correct");
        }
        button.disabled = true;
    });

    nextBtn.style.display = "block";
}

nextBtn.onclick = () => {
    currentIndex++;
    if (currentIndex < questions.length) {
        loadQuestion();
    } else {
        showresult();
    }
};

function showresult() {
    quizBox.classList.add("hide");
    resultBox.classList.remove("hide");
    scoreText.innerText = `You scored ${score} out of ${questions.length}`;
}

restartBtn.onclick = () => {
    currentIndex = 0;
    score = 0;
    quizBox.classList.remove("hide");
    resultBox.classList.add("hide");
    loadQuestion();
};

loadQuestion();