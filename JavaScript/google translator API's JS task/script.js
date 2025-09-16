const customTranslations = {
  "en:hi": {
    "hello": "नमस्ते",
    "how are you": "आप कैसे हैं",
    "thank you": "धन्यवाद",
    "good morning": "सुप्रभात"
  },
  "hi:en": {
    "नमस्ते": "hello",
    "आप कैसे हैं": "how are you",
    "धन्यवाद": "thank you",
    "सुप्रभात": "good morning"
  },
  "en:de": {
    "hello": "hallo",
    "how are you": "wie geht's",
    "thank you": "danke",
    "good morning": "guten Morgen"
  },
  "en:fr": {
    "hello": "bonjour",
    "thank you": "merci",
    "how are you": "comment ça va",
    "good morning": "bonjour"
  }
  // ➕ Add more translations like "fr:es": { ... } etc.
};

document.getElementById("translateBtn").addEventListener("click", translateText);
document.getElementById("copyBtn").addEventListener("click", copyText);
document.getElementById("swapBtn").addEventListener("click", swapLanguages);
document.getElementById("modeToggle").addEventListener("click", toggleDarkMode);

function translateText() {
  const input = document.getElementById("inputText").value.trim().toLowerCase();
  const source = document.getElementById("sourceLang").value;
  const target = document.getElementById("targetLang").value;
  const output = document.getElementById("translatedText");

  const langPair = `${source}:${target}`;
  const dict = customTranslations[langPair];

  if (!input) {
    output.innerText = "Please enter some text.";
    return;
  }

  if (!dict || !dict[input]) {
    output.innerText = "Translation not found. Add it in the dictionary.";
    return;
  }

  output.innerText = dict[input];
}

function copyText() {
  const text = document.getElementById("translatedText").innerText;
  if (text && text !== "...") {
    navigator.clipboard.writeText(text)
      .then(() => alert("Copied to clipboard!"))
      .catch(() => alert("Copy failed."));
  }
}

function swapLanguages() {
  const source = document.getElementById("sourceLang");
  const target = document.getElementById("targetLang");
  [source.value, target.value] = [target.value, source.value];
}

function toggleDarkMode() {
  document.body.classList.toggle("dark-mode");
  const icon = document.getElementById("modeToggle");
  icon.textContent = document.body.classList.contains("dark-mode") ? "☀️" : "🌙";
}
