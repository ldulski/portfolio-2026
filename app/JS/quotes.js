console.log('how did you get here?');

// quote array begins here
const quotes = [
    "˖ ݁♬⋆ Currently Listening to: Wet Leg",
    "✎𓂃 Currently Reading: Dungeon Crawler Carl Book 7",
    "⏯ Currently Watching: Make Some Noise",
    "⋆☀︎ Currently: Photosynthesizing",
    "[+..••] Currently Playing: Moomintroll: Winter's Warmth",
    "˖ ݁♬⋆ Currently Listening to: NADDPOD",
    "✎𓂃 Currently Reading: Critical Writings on Graphic Design",
    "⏯ Currently Watching: SMOSH",
    ".☘︎ ݁˖ Currently: On a plane to Dublin",
    "[+..••] Currently Playing: Roki",
    "˖ ݁♬⋆ Currently Listening to: XG",
    "✎𓂃 Currently Reading: The Bear and the Nightingale",
    "⏯ Currently Watching: Two Idiot Girls",
    "$ Currently: Starting an MLM Scheme",
    "⚂ Currently Playing: Dungeons & Dragons",
];

//Swapping quotes
function randomQuote() {
    const quoteSpan = document.getElementById("quote");
    if (quoteSpan) {
        quoteSpan.innerHTML = quotes[Math.floor(Math.random() * quotes.length)];
    }
}
//Quote Time Intervals
randomQuote();
window.setInterval(randomQuote, 5000);