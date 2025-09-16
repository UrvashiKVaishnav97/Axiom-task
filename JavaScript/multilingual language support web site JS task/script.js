const translations = {
  en: {
    heroTitle: "Welcome to MultiLang Site",
    heroText: "Explore global services with ease and clarity.",
    heroBtn: "Get Started",

    serviceTitle: "Our Services",
    service1Title: "Web Design",
    service1Desc: "Modern, user-friendly websites for every business.",
    service2Title: "Mobile App Development",
    service2Desc: "Native & hybrid apps for Android and iOS.",
    service3Title: "SEO Optimization",
    service3Desc: "Improve visibility and grow your organic traffic.",
    service4Title: "Cloud Hosting",
    service4Desc: "Secure and scalable cloud solutions.",
    service5Title: "Digital Marketing",
    service5Desc: "Reach the right audience with targeted ads.",

    footerText: "© 2025 MultiLang. All rights reserved."
  },

  hi: {
    heroTitle: "मल्टीलैंग साइट में आपका स्वागत है",
    heroText: "आसान और स्पष्ट सेवाओं के साथ वैश्विक दुनिया में कदम रखें।",
    heroBtn: "शुरू करें",

    serviceTitle: "हमारी सेवाएं",
    service1Title: "वेब डिज़ाइन",
    service1Desc: "हर व्यवसाय के लिए आधुनिक और यूज़र-फ्रेंडली वेबसाइट।",
    service2Title: "मोबाइल ऐप डेवलपमेंट",
    service2Desc: "एंड्रॉइड और iOS के लिए नेटिव और हाइब्रिड ऐप्स।",
    service3Title: "SEO अनुकूलन",
    service3Desc: "ऑर्गेनिक ट्रैफिक बढ़ाएं और रैंकिंग सुधारें।",
    service4Title: "क्लाउड होस्टिंग",
    service4Desc: "सुरक्षित और स्केलेबल क्लाउड समाधान।",
    service5Title: "डिजिटल मार्केटिंग",
    service5Desc: "लक्षित विज्ञापनों से सही दर्शकों तक पहुँचें।",

    footerText: "© 2025 मल्टीलैंग। सर्वाधिकार सुरक्षित।"
  },

  fr: {
    heroTitle: "Bienvenue sur MultiLang",
    heroText: "Accédez facilement à des services mondiaux fiables.",
    heroBtn: "Commencer",

    serviceTitle: "Nos Services",
    service1Title: "Conception Web",
    service1Desc: "Sites modernes et conviviaux pour toutes les entreprises.",
    service2Title: "Développement Mobile",
    service2Desc: "Applications natives et hybrides pour Android et iOS.",
    service3Title: "Optimisation SEO",
    service3Desc: "Améliorez votre visibilité et votre trafic naturel.",
    service4Title: "Hébergement Cloud",
    service4Desc: "Solutions cloud sécurisées et évolutives.",
    service5Title: "Marketing Numérique",
    service5Desc: "Touchez votre public avec des annonces ciblées.",

    footerText: "© 2025 MultiLang. Tous droits réservés."
  }
};

function changeLanguage() {
  const lang = document.getElementById("language").value;
  localStorage.setItem("selectedLang", lang);
  const t = translations[lang];

  document.getElementById("hero-title").textContent = t.heroTitle;
  document.getElementById("hero-text").textContent = t.heroText;
  document.getElementById("hero-button").textContent = t.heroBtn;

  document.getElementById("service-title").textContent = t.serviceTitle;
  document.getElementById("service1-title").textContent = t.service1Title;
  document.getElementById("service1-desc").textContent = t.service1Desc;
  document.getElementById("service2-title").textContent = t.service2Title;
  document.getElementById("service2-desc").textContent = t.service2Desc;
  document.getElementById("service3-title").textContent = t.service3Title;
  document.getElementById("service3-desc").textContent = t.service3Desc;
  document.getElementById("service4-title").textContent = t.service4Title;
  document.getElementById("service4-desc").textContent = t.service4Desc;
  document.getElementById("service5-title").textContent = t.service5Title;
  document.getElementById("service5-desc").textContent = t.service5Desc;

  document.getElementById("footer-text").textContent = t.footerText;
}

window.onload = () => {
  const savedLang = localStorage.getItem("selectedLang") || "en";
  document.getElementById("language").value = savedLang;
  changeLanguage();
};
