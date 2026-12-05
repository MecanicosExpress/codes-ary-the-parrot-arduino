![Ary the Parrot. No plans? I’ll guide ya! Mecánicos Express, DR.](ary-banner.png)

Meet Ary, a robotic parrot that helps travelers discover Dominican culture.

## Explore Ary’s movements

<p>
<a href="CodeWings.ino"><img src="ary-wings.png" width="31%" alt="Wings Arduino sketch"></a>
<a href="CodeBeak.ino"><img src="ary-beak.png" width="31%" alt="Beak Arduino sketch"></a>
<a href="CodeEyes.ino"><img src="ary-eyes.png" width="31%" alt="Eyes Arduino sketch"></a>
</p>

## How Ary works

```mermaid
flowchart LR
    A("Microphone · A traveler asks Ary a question.") --> B("Raspberry Pi · Runs the conversation and prepares Ary’s reply.") --> C("Speaker & display · The traveler hears Ary’s answer and sees her recommendations.")
    D("Movement sketch · Sets the angles and timing for a movement.") --> E("Arduino Uno · Sends position signals to the servos.") --> F("Servomotors · Move Ary’s wings, beak or eyes.")
    style B fill:#effab4,color:#161616,stroke:#9abb22
    style E fill:#ffe0f1,color:#161616,stroke:#dd69a8
```

[Try ary online!](https://arytheparrot.app)
