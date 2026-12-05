
const MAX = 3, FARE = 500;
let confirmed = [], waiting = [];
let collected = 0, refunds = 0;

const $ = id => document.getElementById(id);

function message(text) {
    $("message").textContent = text;
}

function showTicket(p) {
    $("ticketSection").hidden = false;
    $("ticketId").textContent = p.id;
    $("ticketName").textContent = p.name;
    $("ticketNumber").textContent = "TKT-" + p.id;
}

function update() {
    $("available").textContent = MAX - confirmed.length;
    $("confirmedCount").textContent = confirmed.length;
    $("waitingCount").textContent = waiting.length;
    $("collected").textContent = collected;
    $("refunds").textContent = refunds;
    $("netAmount").textContent = collected - refunds;

    $("confirmedList").innerHTML = confirmed.length ?
        confirmed.map(p => `<div class="passenger">ID: ${p.id} | ${escapeHTML(p.name)}</div>`).join("") :
        "No confirmed passengers.";

    $("waitingList").innerHTML = waiting.length ?
        waiting.map(p => `<div class="passenger">ID: ${p.id} | ${escapeHTML(p.name)}</div>`).join("") :
        "No waiting passengers.";
}

function escapeHTML(s) {
    return s.replace(/[&<>"']/g, c =>
        ({"&":"&amp;","<":"&lt;",">":"&gt;",'"':"&quot;","'":"&#39;"})[c]);
}

// BOOK TICKET
$("bookingForm").addEventListener("submit", e => {
    e.preventDefault();
    const id = Number($("passengerId").value);
    const name = $("passengerName").value.trim();

    if (!Number.isSafeInteger(id) || id < 1 || !name) {
        message("Enter valid passenger details!");
        return;
    }
    if ([...confirmed, ...waiting].some(p => p.id === id)) {
        message("Passenger ID already exists!");
        return;
    }

    const p = {id, name};
    if (confirmed.length < MAX) {
        confirmed.push(p);
        collected += FARE;
        showTicket(p);
        message("Ticket Confirmed! ₹500 collected.");
    } else {
        waiting.push(p);
        message("Seats Full! Added to Waiting List.");
    }
    e.target.reset();
    update();
});

// CANCEL TICKET
$("cancelForm").addEventListener("submit", e => {
    e.preventDefault();
    const id = Number($("cancelId").value);
    let index = confirmed.findIndex(p => p.id === id);

    if (index !== -1) {
        const p = confirmed.splice(index, 1)[0];
        refunds += FARE;
        let msg = p.name + "'s ticket cancelled. ₹500 refunded.";

        if (waiting.length) {
            const next = waiting.shift();
            confirmed.push(next);
            collected += FARE;
            showTicket(next);
            msg += " " + next.name + " is now confirmed.";
        }
        message(msg);
    } else {
        index = waiting.findIndex(p => p.id === id);
        if (index !== -1) {
            const p = waiting.splice(index, 1)[0];
            message(p.name + " removed from waiting list.");
        } else {
            message("Passenger ID not found!");
        }
    }
    e.target.reset();
    update();
});

update();
