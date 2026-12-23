Pod::Spec.new do |s|
  s.name = 'TiCloudRTC'
  s.version = '4.2.21.26122301'
  s.summary = 'TiCloudRTC iOS 实时语音呼叫 SDK（滴滴版）'
  s.homepage = 'https://github.com/ti-net/TiCloud-RTC-iOS'
  s.author = 'zhupeng'
  s.license = { :type => 'MIT' }
  s.source = { :git => "#{s.homepage}.git", :tag => s.version.to_s }
  s.ios.deployment_target = '12.0'
  s.vendored_frameworks = 'TiCloudRTC.xcframework'
  s.resources = 'TiCloudRTCBundle.bundle'

  s.subspec 'VideoComponents' do |video|
    video.vendored_frameworks = %w[Agoraffmpeg.xcframework aosl.xcframework video_dec.xcframework video_enc.xcframework]
  end
  s.subspec 'AgoraRtm' do |rtm|
    rtm.vendored_frameworks = 'AgoraRtmKit.xcframework'
  end
end
