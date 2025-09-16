const data = {
  India: {
    Maharashtra: [
      { name: "Mumbai", population: "20,411,000" },
      { name: "Pune", population: "7,400,000" },
      { name: "Nagpur", population: "2,940,000" },
      { name: "Akola", population: "537,000" }
    ],
    Gujarat: [
      { name: "Ahmedabad", population: "8,059,000" },
      { name: "Surat", population: "7,185,000" },
      { name: "Vadodara", population: "2,167,000" },
      { name: "Rajkot", population: "1,920,000" }
    ],
    Rajasthan: [
      { name: "Jaipur", population: "4,107,000" },
      { name: "Udaipur", population: "662,000" },
      { name: "Jodhpur", population: "1,558,000" },
      { name: "Ajmer", population: "551,000" }
    ],
    Karnataka: [
      { name: "Bengaluru", population: "13,193,000" },
      { name: "Mysuru", population: "1,001,000" },
      { name: "Hubli", population: "943,000" },
      { name: "Mangalore", population: "623,000" }
    ]
  },
  USA: {
    California: [
      { name: "Los Angeles", population: "3,898,747" },
      { name: "San Francisco", population: "815,201" },
      { name: "San Diego", population: "1,386,932" },
      { name: "Sacramento", population: "525,041" }
    ],
    Texas: [
      { name: "Houston", population: "2,304,580" },
      { name: "Dallas", population: "1,304,379" },
      { name: "Austin", population: "978,908" },
      { name: "San Antonio", population: "1,434,625" }
    ],
    Florida: [
      { name: "Miami", population: "442,241" },
      { name: "Orlando", population: "316,081" },
      { name: "Tampa", population: "398,173" },
      { name: "Tallahassee", population: "196,169" }
    ],
    NewYork: [
      { name: "New York City", population: "8,336,817" },
      { name: "Buffalo", population: "278,349" },
      { name: "Rochester", population: "205,077" },
      { name: "Albany", population: "99,224" }
    ]
  },
  Canada: {
    Ontario: [
      { name: "Toronto", population: "2,794,356" },
      { name: "Ottawa", population: "1,017,449" },
      { name: "Mississauga", population: "721,599" },
      { name: "Brampton", population: "656,480" }
    ],
    Alberta: [
      { name: "Calgary", population: "1,306,784" },
      { name: "Edmonton", population: "1,010,899" },
      { name: "Red Deer", population: "100,418" },
      { name: "Lethbridge", population: "101,482" }
    ],
    BritishColumbia: [
      { name: "Vancouver", population: "662,248" },
      { name: "Victoria", population: "91,867" },
      { name: "Richmond", population: "209,937" },
      { name: "Kelowna", population: "144,576" }
    ],
    Quebec: [
      { name: "Montreal", population: "1,762,949" },
      { name: "Quebec City", population: "542,298" },
      { name: "Laval", population: "443,192" },
      { name: "Gatineau", population: "291,041" }
    ]
  },
  Australia: {
    NewSouthWales: [
      { name: "Sydney", population: "5,312,163" },
      { name: "Newcastle", population: "322,278" },
      { name: "Wollongong", population: "302,739" },
      { name: "Dubbo", population: "38,943" }
    ],
    Victoria: [
      { name: "Melbourne", population: "5,235,000" },
      { name: "Geelong", population: "268,277" },
      { name: "Ballarat", population: "113,183" },
      { name: "Bendigo", population: "103,034" }
    ],
    Queensland: [
      { name: "Brisbane", population: "2,472,222" },
      { name: "Gold Coast", population: "721,687" },
      { name: "Cairns", population: "152,729" },
      { name: "Toowoomba", population: "142,163" }
    ],
    WesternAustralia: [
      { name: "Perth", population: "2,125,114" },
      { name: "Fremantle", population: "29,959" },
      { name: "Bunbury", population: "75,628" },
      { name: "Broome", population: "14,660" }
    ]
  },
  UK: {
    England: [
      { name: "London", population: "8,982,000" },
      { name: "Manchester", population: "553,230" },
      { name: "Birmingham", population: "1,140,500" },
      { name: "Liverpool", population: "498,042" }
    ],
    Scotland: [
      { name: "Edinburgh", population: "548,206" },
      { name: "Glasgow", population: "635,640" },
      { name: "Aberdeen", population: "198,280" },
      { name: "Dundee", population: "148,210" }
    ],
    Wales: [
      { name: "Cardiff", population: "362,756" },
      { name: "Swansea", population: "246,466" },
      { name: "Newport", population: "159,587" },
      { name: "Wrexham", population: "65,692" }
    ],
    NorthernIreland: [
      { name: "Belfast", population: "343,542" },
      { name: "Derry", population: "110,734" },
      { name: "Lisburn", population: "120,165" },
      { name: "Newtownabbey", population: "66,063" }
    ]
  },
  Bangladesh: {
    Dhaka: [
      { name: "Dhaka", population: "21,741,000" },
      { name: "Chittagong", population: "2,592,000" },
      { name: "Khulna", population: "1,523,000" },
      { name: "Rajshahi", population: "899,000" }
    ],
    Chittagong: [
      { name: "Cox's Bazar", population: "223,522" },
      { name: "Bandarban", population: "388,335" },
      { name: "Rangamati", population: "595,979" },
      { name: "Fatikchhari", population: "388,013" }
    ],
    Khulna: [
      { name: "Jessore", population: "742,898" },
      { name: "Satkhira", population: "1,033,115" },
      { name: "Bagerhat", population: "1,515,000" },
      { name: "Magura", population: "918,419" }
    ],
    Rajshahi: [
      { name: "Bogura", population: "1,200,000" },
      { name: "Naogaon", population: "2,600,000" },
      { name: "Joypurhat", population: "1,170,000" },
      { name: "Natore", population: "1,859,000" }
    ]
  }
};
 
const countrySelect = document.getElementById('country');
const stateSelect = document.getElementById('state');
const citySelect = document.getElementById('city');
 
window.onload = function () {
  Object.keys(data).forEach(country => {
    const option = document.createElement('option');
    option.value = country;
    option.text = country;
    countrySelect.add(option);
  });
};
 
countrySelect.onchange = function () {
  stateSelect.innerHTML = '<option value="">--Select State--</option>';
  citySelect.innerHTML = '<option value="">--Select City--</option>';
  citySelect.disabled = true;
 
  if (this.value === '') {
    stateSelect.disabled = true;
    return;
  }
 
  stateSelect.disabled = false;
  const states = Object.keys(data[this.value]);
  states.forEach(state => {
    const option = document.createElement('option');
    option.value = state;
    option.text = state;
    stateSelect.add(option);
  });
};
 
stateSelect.onchange = function () {
  citySelect.innerHTML = '<option value="">--Select City--</option>';
 
  if (this.value === '') {
    citySelect.disabled = true;
    return;
  }
 
  citySelect.disabled = false;
  const cities = data[countrySelect.value][this.value];
  cities.forEach(city => {
    const option = document.createElement('option');
    option.value = city.name;
    option.text = city.name;
    option.setAttribute('data-population', city.population);
    citySelect.add(option);
  });
};
 
document.getElementById('locationForm').onsubmit = function (e) {
  e.preventDefault();
  if (!countrySelect.value || !stateSelect.value || !citySelect.value) {
    alert("Please select country, state, and city.");
    return;
  }
 
  // Find selected city object
  const cities = data[countrySelect.value][stateSelect.value];
  const selectedCity = cities.find(city => city.name === citySelect.value);
 
  // Show modal
  const modal = document.getElementById('locationModal');
  const modalLocation = document.getElementById('modalLocation');
  const modalMap = document.getElementById('modalMap');
  modalLocation.innerHTML = `
    <strong>${countrySelect.value} > ${stateSelect.value} > ${citySelect.value}</strong><br>
    Population: ${selectedCity ? selectedCity.population : 'N/A'}
  `;
 
  // Embed Google Maps for the selected city (fullscreen)
  const mapQuery = encodeURIComponent(`${citySelect.value}, ${stateSelect.value}, ${countrySelect.value}`);
  modalMap.innerHTML = `<iframe width="100%" height="100%" style="border:0; min-height:70vh;" loading="lazy"
    src="https://www.google.com/maps?q=${mapQuery}&output=embed"></iframe>`;
 
  modal.style.display = "flex";
};
 
// Close modal on click
document.getElementById('closeModal').onclick = function () {
  document.getElementById('locationModal').style.display = "none";
};
 
// Optional: Close modal when clicking outside the modal content
document.getElementById('locationModal').onclick = function (e) {
  if (e.target === this) {
    this.style.display = "none";
  }
};

 