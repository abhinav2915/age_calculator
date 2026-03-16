function calculateAge() {
    const dobInput = document.getElementById('dob').value;
    const resultDiv = document.getElementById('result');

    if (!dobInput) {
        resultDiv.innerHTML = "Please select a date!";
        return;
    }

    const dob = new Date(dobInput);
    const today = new Date();

    let years = today.getFullYear() - dob.getFullYear();
    let months = today.getMonth() - dob.getMonth();
    let days = today.getDate() - dob.getDate();

    // If current month is before birth month, or same month but before birth day
    if (months < 0 || (months === 0 && days < 0)) {
        years--;
        months += 12;
    }

    // If current day is before birth day
    if (days < 0) {
        // Get the number of days in the previous month
        const prevMonth = new Date(today.getFullYear(), today.getMonth(), 0).getDate();
        days += prevMonth;
        months--;
    }

    resultDiv.innerHTML = `
        <p>You are <span class="highlight">${years}</span> years, 
        <span class="highlight">${months}</span> months, and 
        <span class="highlight">${days}</span> days old.</p>
    `;
}