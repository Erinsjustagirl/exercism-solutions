// @ts-check

export function timeToMixJuice(name) {
  switch(name) {
    case "Pure Strawberry Joy":
        return 0.5;
    case "Energizer":
    case "Green Garden":
      return 1.5;
    case "Tropical Island":
      return 3;
    case "All or Nothing":
      return 5;
    default:
      return 2.5;
  }
}

// had to ask ai to tell me what was wrong :c - Erin
export function limesToCut(wedgesNeeded, limes) {
  let wedges = 0;
  let result = 0;
  for (let i = 0; i < limes.length && wedges < wedgesNeeded; i++) {
    if (limes[i] === "small") {
      wedges += 6;
    } else if (limes[i] === "medium") {
      wedges += 8;
    } else {
      wedges += 10;
    }
    result++;
  }
  return result;
}

/**
 * Determines which juices still need to be prepared after the end of the shift.
 *
 * @param {number} timeLeft
 * @param {string[]} orders
 * @returns {string[]} remaining orders after the time is up
 */
export function remainingOrders(timeLeft, orders) {
  let currentOrder;
  do {
    currentOrder = orders[0];
    timeLeft -= timeToMixJuice(currentOrder);
    orders.shift();
  } while (timeLeft > 0 && orders.length > 0);
  return orders;
}

