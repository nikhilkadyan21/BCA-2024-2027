let tasks= JSON.parse(localStorage.getItem("tasks"))||[];

function renderTasks(){
    const taskList=document.getElementById("taskList")
    taskList.innerHTML="";
    taskList.forEach((task,index)=>{
        const li = document.createElement("li");
        li.textContent=task.text;
        if(task.completed){
            li.classList.add("completed")
        }
        li.onclick=()=>{
            task[index].completed=!tasks
            [index].completed
            saveTasks();
            renderTasks();
        }

        const deletebtn=document.createElement("button")
        deletebtn.textContent="❌"
        deletebtn.classList.add("delete-btn");
        deletebtn.onclick=(e)=>{
            e.stopPropagation();
            task.splice(index,1); 
        }
    })
}