let total = 0;

function addExpense(){

  const name = document.getElementById("expenseName").value;
  const amount = document.getElementById("expenseAmount").value;
  const category = document.getElementById("expenseCategory").value;
  const date = document.getElementById("expenseDate").value;

  if(name === "" || amount === "" || category === "" || date === ""){
    alert("Please fill all fields");
    return;
  }

  const table = document.getElementById("expenseList");

  const row = document.createElement("tr");

  row.innerHTML = `
    <td>${name}</td>
    <td>$${amount}</td>
    <td>${category}</td>
    <td>${date}</td>
    <td>
      <button class="edit-btn">Edit</button>
      <button class="delete-btn" onclick="deleteExpense(this, ${amount})">Delete</button>
    </td>
  `;

  table.appendChild(row);

  total += Number(amount);

  document.getElementById("totalAmount").innerText = total;

  document.getElementById("expenseName").value = "";
  document.getElementById("expenseAmount").value = "";
  document.getElementById("expenseCategory").value = "";
  document.getElementById("expenseDate").value = "";
}

function deleteExpense(button, amount){

  button.parentElement.parentElement.remove();

  total -= Number(amount);

  document.getElementById("totalAmount").innerText = total;
}

function filterExpenses(){

  const filter = document.getElementById("filterCategory").value;

  const rows = document.querySelectorAll("#expenseList tr");

  rows.forEach(row => {

    const category = row.children[2].innerText;

    if(filter === "All" || category === filter){
      row.style.display = "";
    }
    else{
      row.style.display = "none";
    }

  });
}