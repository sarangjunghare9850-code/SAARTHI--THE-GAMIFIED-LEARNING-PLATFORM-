# SAARTHI: AI Learning Platform 📚

A comprehensive Progressive Web App (PWA) for interactive learning with AI-powered features, YouTube video integration, and multi-role dashboards for students, parents, and teachers.

## 🚀 Features

### For Students
- **Interactive Learning**: 6 subject areas with engaging content
- **YouTube Integration**: Real educational videos for each lesson
- **Gamified Experience**: XP system, levels, and achievements
- **AI Tutor**: Personalized learning assistance
- **Progress Tracking**: Visual progress indicators and badges

### For Parents
- **Real-time Monitoring**: Track child's learning progress
- **Activity Feed**: See completed lessons and achievements
- **Progress Reports**: Detailed analytics and insights
- **Achievement Gallery**: Visual display of accomplishments

### For Teachers
- **Classroom Management**: Monitor multiple students
- **Assignment Creation**: Create and manage learning tasks
- **Analytics Dashboard**: Class-wide performance metrics
- **Student Progress**: Individual student tracking

## 📱 Installation Options

### Option 1: Install as PWA (Recommended)
1. Open the website in Chrome, Edge, or Safari
2. Look for the "📱 Install App" button in the header
3. Click "Install" when prompted
4. The app will be added to your home screen/app launcher

### Option 2: Manual Installation
1. **Chrome/Edge**: Click the install icon in the address bar
2. **Safari (iOS)**: Tap Share → Add to Home Screen
3. **Firefox**: Click the install icon in the address bar

### Option 3: Mobile Installation
1. Open the website on your mobile device
2. Look for "Add to Home Screen" in your browser menu
3. Follow the prompts to install

## 🎯 Subject Areas

1. **🔢 Math Magic Adventures** - Multiplication, addition, times tables
2. **🔬 Science Explorer** - Gravity, photosynthesis, water cycle, animals
3. **📚 English Mastery** - Parts of speech, storytelling, rhyming
4. **🏛️ History Heroes** - Ancient civilizations, inventors, explorers
5. **🌍 Geography Explorer** - Continents, oceans, countries
6. **🎨 Art & Creativity** - Color theory, music, drawing

## 🛠️ Technical Features

- **Progressive Web App (PWA)**: Works offline, installable
- **Service Worker**: Caches resources for offline use
- **Responsive Design**: Works on all devices
- **Real YouTube Videos**: Educational content integration
- **Local Storage**: Saves progress locally
- **Social Sharing**: Share achievements and progress
- **Multi-Role System**: Student, Parent, Teacher dashboards

## 📂 File Structure

```
saarthi/
├── index.html          # Main application file
├── manifest.json       # PWA manifest
├── sw.js              # Service worker
├── icons/             # App icons
│   └── icon-192x192.svg
├── screenshots/       # App screenshots
└── README.md         # This file
```

## 🌐 Deployment

### Local Development
1. Clone or download the files
2. Serve the files using a local server:
   ```bash
   # Using Python
   python -m http.server 8000
   
   # Using Node.js
   npx serve .
   
   # Using PHP
   php -S localhost:8000
   ```
3. Open `http://localhost:8000` in your browser

### Web Hosting
1. Upload all files to your web server
2. Ensure HTTPS is enabled (required for PWA)
3. The app will be accessible at your domain

## 🔧 Configuration

### Firebase Setup (Optional)
To enable cloud features, update the Firebase configuration in `index.html`:
```javascript
const __firebase_config = {
    apiKey: "your-api-key",
    authDomain: "your-project.firebaseapp.com",
    projectId: "your-project-id",
    // ... other config
};
```

### Customization
- **Colors**: Edit the CSS variables in the `<style>` section
- **Content**: Modify the `quests` array to add/remove subjects
- **Videos**: Update YouTube links in the mission objects
- **Branding**: Change the title, description, and icons

## 📱 App Capabilities

Once installed, the app provides:
- **Full Screen Experience**: No browser UI
- **Offline Access**: Core features work without internet
- **Home Screen Icon**: Easy access from device home screen
- **Push Notifications**: Future feature for learning reminders
- **Background Sync**: Sync progress when connection restored

## 🎨 Customization

### Changing Colors
Edit the CSS in `index.html`:
```css
.gradient-bg { background: linear-gradient(135deg, #your-colors); }
```

### Adding New Subjects
Add to the `quests` array:
```javascript
{
    id: 'new-subject',
    title: '🎨 New Subject',
    description: 'Description here',
    icon: '🎨',
    color: 'subject-gradient',
    level: 1,
    missions: [...]
}
```

## 🔒 Privacy & Security

- **Local Storage**: All progress saved locally on device
- **No Tracking**: No external analytics or tracking
- **Secure**: HTTPS required for PWA features
- **Privacy First**: No personal data collection

## 🆘 Support

### Common Issues
1. **Install button not showing**: Try refreshing the page
2. **Videos not playing**: Check internet connection
3. **Progress not saving**: Ensure local storage is enabled

### Browser Compatibility
- ✅ Chrome (Android, Desktop)
- ✅ Edge (Android, Desktop)
- ✅ Safari (iOS, macOS)
- ✅ Firefox (Limited PWA support)

## 📄 License

This project is open source and available under the MIT License.

## 🤝 Contributing

Feel free to contribute by:
- Adding new educational content
- Improving the UI/UX
- Adding new features
- Fixing bugs
- Creating translations

---

**Made with ❤️ for education**

*SAARTHI - Making learning fun and interactive for everyone!*

