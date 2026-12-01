// rea decompile_all
// name: _INIT_302
// address: 0x893ad4
// body: available
// range: 0x893ad4-0x894d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_302(void)

{
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined4 local_78;
  
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.jni.NativeIPCMediator";
  local_78 = 0x37;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 00893b28 to 00893b5f has its CatchHandler @ 00895088 */
  FUN_0126eae8(cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x1a00000086,1,&DAT_0149e1b8,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00893b70 to 00893b77 has its CatchHandler @ 00894dd8 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00893b8c to 00893b93 has its CatchHandler @ 00894dd4 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = (undefined **)0x2bfbad;
  local_e0 = "send";
  uStack_a8 = 0x1a00000086;
  uStack_d8._0_4_ = 4;
  FUN_00883f0c(&DAT_01455ca8,&local_b0,1,&local_e0,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01455ca8,&PTR_LOOP_013a9710);
  local_b0 = (undefined **)0x2bfbad;
  uStack_a8 = 0x1a00000086;
  local_e0 = "getPerformanceProfile";
  uStack_d8._0_4_ = 0x15;
  FUN_00884030(&DAT_01455cf8,&local_b0,1,&local_e0,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01455cf8,&PTR_LOOP_013a9710);
  local_b0 = (undefined **)0x2bfbad;
  uStack_a8 = 0x1a00000086;
  local_e0 = "onJoiningConference";
  uStack_d8._0_4_ = 0x13;
  FUN_00884154(&DAT_01455d48,&local_b0,1,&local_e0,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01455d48,&PTR_LOOP_013a9710);
  local_b0 = (undefined **)0x2bfbad;
  uStack_a8 = 0x1a00000086;
  local_e0 = "onLeavingConference";
  uStack_d8._0_4_ = 0x13;
  FUN_00884154(&DAT_01455d98,&local_b0,1,&local_e0,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01455d98,&PTR_LOOP_013a9710);
  local_b0 = (undefined **)0x2bfbad;
  uStack_a8 = 0x1a00000086;
  local_e0 = "onOpenURL";
  uStack_d8._0_4_ = 9;
  FUN_00884278(&DAT_01455de8,&local_b0,1,&local_e0,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01455de8,&PTR_LOOP_013a9710);
  local_b0 = (undefined **)0x2bfbad;
  uStack_a8 = 0x1a00000086;
  local_e0 = "onOpenContactPicker";
  uStack_d8 = CONCAT44(uStack_d8._4_4_,0x13);
  FUN_0088439c(&DAT_01455e38,&local_b0,1,&local_e0,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01455e38,&PTR_LOOP_013a9710);
  local_e0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
  ;
  uStack_d8 = 0x1a00000086;
  local_b0 = (undefined **)0x274d7b;
  uStack_a8._0_4_ = 9;
  FUN_0121c414(&local_80,&local_b0);
                    /* try { // try from 00893de0 to 00893e0b has its CatchHandler @ 00895074 */
  FUN_0126d9bc(&DAT_01455e88,&local_e0,&local_80,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,&LAB_0088fea4,0,0);
  DAT_01456e58 = &DAT_01455e88;
  DAT_01455e88 = &PTR_FUN_013c6f60;
  FUN_0121c4d4(&local_80);
  __cxa_atexit(FUN_0126dc08,&DAT_01455e88,&PTR_LOOP_013a9710);
  local_e0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
  ;
  uStack_d8 = 0x1a00000086;
  local_b0 = (undefined **)0x2a79c1;
  uStack_a8._0_4_ = 7;
  FUN_0121c414(&local_80,&local_b0);
                    /* try { // try from 00893e68 to 00893e97 has its CatchHandler @ 00895070 */
  FUN_0126d9bc(&DAT_01455ed0,&local_e0,&local_80,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,&LAB_008907b0,0,0);
  DAT_01456e60 = &DAT_01455ed0;
  DAT_01455ed0 = &PTR_FUN_013c6f98;
  FUN_0121c4d4(&local_80);
  __cxa_atexit(FUN_0126dc08,&DAT_01455ed0,&PTR_LOOP_013a9710);
  local_e0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
  ;
  uStack_d8 = 0x1a00000086;
  local_b0 = (undefined **)0x2812cc;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x15);
  FUN_0121c414(&local_80,&local_b0);
                    /* try { // try from 00893ef4 to 00893f23 has its CatchHandler @ 0089506c */
  FUN_0126d9bc(&DAT_01455f18,&local_e0,&local_80,
               cz::acrobits::softphone::ipc::NativeIPCMediator::theClass,&LAB_00890f48,0,0);
  DAT_01456e68 = &DAT_01455f18;
  DAT_01455f18 = &PTR_FUN_013c6fd0;
  FUN_0121c4d4(&local_80);
  __cxa_atexit(FUN_0126dc08,&DAT_01455f18,&PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.ManagerUsecase";
  local_78 = 0x35;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 00893f88 to 00893fb7 has its CatchHandler @ 00895024 */
  FUN_0065d8d8(&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x8000000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00893fc8 to 00893fcf has its CatchHandler @ 00894dd0 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00893fe4 to 00893feb has its CatchHandler @ 00894dcc */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456090 = (undefined **)&DAT_013a97e0;
  _DAT_01456098 = &cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass;
  _DAT_014560a0 = &PTR_FUN_013a97c0;
  _DAT_014560a8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,7);
  local_b0 = (undefined **)0x26c5da;
                    /* try { // try from 00894050 to 0089406f has its CatchHandler @ 00895018 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::General,&PTR_PTR_013c63b8,
               &cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ManagerUsecaseJNI::General = &PTR_FUN_013c6378;
  DAT_01456090 = &PTR_LAB_013c63a0;
  __cxa_atexit(FUN_008861b8,&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::General,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_014560d0 = (undefined **)&DAT_013a97e0;
  _DAT_014560d8 = &cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass;
  _DAT_014560e0 = &PTR_FUN_013a97c0;
  _DAT_014560e8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xc);
  local_b0 = (undefined **)0x28713b;
                    /* try { // try from 008940d0 to 008940e3 has its CatchHandler @ 00894ffc */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::Conferencing,&PTR_PTR_013c63b8,
               &cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ManagerUsecaseJNI::Conferencing = &PTR_FUN_013c6378;
  DAT_014560d0 = &PTR_LAB_013c63a0;
  __cxa_atexit(FUN_008861b8,&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::Conferencing,
               &PTR_LOOP_013a9710);
  DAT_01456110 = (undefined **)&DAT_013a97e0;
  _DAT_01456118 = &cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass;
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  _DAT_01456120 = &PTR_FUN_013a97c0;
  _DAT_01456128 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,9);
  local_b0 = (undefined **)0x2989b0;
                    /* try { // try from 00894144 to 00894157 has its CatchHandler @ 00894fec */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::Messaging,&PTR_PTR_013c63b8,
               &cz::acrobits::softphone::ipc::ManagerUsecaseJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ManagerUsecaseJNI::Messaging = &PTR_FUN_013c6378;
  DAT_01456110 = &PTR_LAB_013c63a0;
  __cxa_atexit(FUN_008861b8,&cz::acrobits::softphone::ipc::ManagerUsecaseJNI::Messaging,
               &PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.ProviderType";
  local_78 = 0x33;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 008941b0 to 008941df has its CatchHandler @ 00894fa4 */
  FUN_0065d8d8(cz::acrobits::softphone::ipc::ProviderTypeJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x8400000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 008941f0 to 008941f7 has its CatchHandler @ 00894dc8 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0089420c to 00894213 has its CatchHandler @ 00894dc4 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::ipc::ProviderTypeJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456260 = (undefined **)&DAT_013a97e0;
  _DAT_01456268 = cz::acrobits::softphone::ipc::ProviderTypeJNI::theClass;
  _DAT_01456270 = &PTR_FUN_013a97c0;
  _DAT_01456278 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,6);
  local_b0 = (undefined **)0x27826a;
                    /* try { // try from 00894268 to 00894287 has its CatchHandler @ 00894f98 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ProviderTypeJNI::Google,&PTR_PTR_013c6438,
               cz::acrobits::softphone::ipc::ProviderTypeJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ProviderTypeJNI::Google = &PTR_LAB_013c63f8;
  DAT_01456260 = &PTR_LAB_013c6420;
  __cxa_atexit(&LAB_00886e00,&cz::acrobits::softphone::ipc::ProviderTypeJNI::Google,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_014562a0 = (undefined **)&DAT_013a97e0;
  _DAT_014562a8 = cz::acrobits::softphone::ipc::ProviderTypeJNI::theClass;
  _DAT_014562b0 = &PTR_FUN_013a97c0;
  _DAT_014562b8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,9);
  local_b0 = (undefined **)0x2ad380;
                    /* try { // try from 008942e8 to 008942fb has its CatchHandler @ 00894f94 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ProviderTypeJNI::Microsoft,&PTR_PTR_013c6438,
               cz::acrobits::softphone::ipc::ProviderTypeJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ProviderTypeJNI::Microsoft = &PTR_LAB_013c63f8;
  DAT_014562a0 = &PTR_LAB_013c6420;
  __cxa_atexit(&LAB_00886e00,&cz::acrobits::softphone::ipc::ProviderTypeJNI::Microsoft,
               &PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.DevicePerformanceProfile";
  local_78 = 0x3f;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 0089434c to 0089437b has its CatchHandler @ 00894f4c */
  FUN_0065d8d8(&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x8800000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 0089438c to 00894393 has its CatchHandler @ 00894dc0 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 008943a8 to 008943af has its CatchHandler @ 00894dbc */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_014563f0 = (undefined **)&DAT_013a97e0;
  _DAT_014563f8 = &cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass;
  _DAT_01456400 = &PTR_FUN_013a97c0;
  _DAT_01456408 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
  local_b0 = (undefined **)&DAT_00298d89;
                    /* try { // try from 00894404 to 00894423 has its CatchHandler @ 00894f40 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::Low,&PTR_PTR_013c64b8,
               &cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::Low = &PTR_FUN_013c6478;
  DAT_014563f0 = &PTR_LAB_013c64a0;
  __cxa_atexit(FUN_0088792c,&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::Low,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456430 = (undefined **)&DAT_013a97e0;
  _DAT_01456438 = &cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass;
  _DAT_01456440 = &PTR_FUN_013a97c0;
  _DAT_01456448 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
  local_b0 = (undefined **)&DAT_002b9885;
                    /* try { // try from 00894480 to 00894493 has its CatchHandler @ 00894f30 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::Mid,&PTR_PTR_013c64b8,
               &cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::Mid = &PTR_FUN_013c6478;
  DAT_01456430 = &PTR_LAB_013c64a0;
  __cxa_atexit(FUN_0088792c,&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::Mid,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456470 = (undefined **)&DAT_013a97e0;
  _DAT_01456478 = &cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass;
  _DAT_01456480 = &PTR_FUN_013a97c0;
  _DAT_01456488 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,4);
  local_b0 = (undefined **)&DAT_002bf485;
                    /* try { // try from 008944fc to 0089450f has its CatchHandler @ 00894f2c */
  FUN_012c3348(&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::High,&PTR_PTR_013c64b8,
               &cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::High = &PTR_FUN_013c6478;
  DAT_01456470 = &PTR_LAB_013c64a0;
  __cxa_atexit(FUN_0088792c,&cz::acrobits::softphone::ipc::DevicePerformanceProfileJNI::High,
               &PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.ContactType";
  local_78 = 0x32;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 00894568 to 00894597 has its CatchHandler @ 00894ee4 */
  FUN_0065d8d8(cz::acrobits::softphone::ipc::ContactTypeJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x8c00000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 008945a8 to 008945af has its CatchHandler @ 00894db8 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 008945c4 to 008945cb has its CatchHandler @ 00894db4 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::ipc::ContactTypeJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_014565c0 = (undefined **)&DAT_013a97e0;
  DAT_014565c8 = cz::acrobits::softphone::ipc::ContactTypeJNI::theClass;
  DAT_014565d0 = &PTR_FUN_013a97c0;
  DAT_014565d8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xd);
  local_b0 = (undefined **)0x271bb7;
                    /* try { // try from 00894620 to 0089463f has its CatchHandler @ 00894ee0 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ContactTypeJNI::cloudUsername,&PTR_PTR_013c6538,
               cz::acrobits::softphone::ipc::ContactTypeJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ContactTypeJNI::cloudUsername = &PTR_LAB_013c64f8;
  DAT_014565c0 = &PTR_LAB_013c6520;
  __cxa_atexit(&LAB_00888574,&cz::acrobits::softphone::ipc::ContactTypeJNI::cloudUsername,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456600 = (undefined **)&DAT_013a97e0;
  DAT_01456608 = cz::acrobits::softphone::ipc::ContactTypeJNI::theClass;
  DAT_01456610 = &PTR_FUN_013a97c0;
  DAT_01456618 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
  local_b0 = (undefined **)&DAT_0028a69f;
                    /* try { // try from 008946a0 to 008946b3 has its CatchHandler @ 00894edc */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ContactTypeJNI::uri,&PTR_PTR_013c6538,
               cz::acrobits::softphone::ipc::ContactTypeJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ContactTypeJNI::uri = &PTR_LAB_013c64f8;
  DAT_01456600 = &PTR_LAB_013c6520;
  __cxa_atexit(&LAB_00888574,&cz::acrobits::softphone::ipc::ContactTypeJNI::uri,&PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.MessageStreamType";
  local_78 = 0x38;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 00894704 to 00894733 has its CatchHandler @ 00894e94 */
  FUN_0065d8d8(cz::acrobits::softphone::ipc::MessageStreamTypeJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x9000000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00894744 to 0089474b has its CatchHandler @ 00894db0 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00894760 to 00894767 has its CatchHandler @ 00894dac */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::ipc::MessageStreamTypeJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456750 = (undefined **)&DAT_013a97e0;
  DAT_01456758 = cz::acrobits::softphone::ipc::MessageStreamTypeJNI::theClass;
  DAT_01456760 = &PTR_FUN_013a97c0;
  DAT_01456768 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
  local_b0 = (undefined **)0x26f512;
                    /* try { // try from 008947bc to 008947db has its CatchHandler @ 00894e90 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::MessageStreamTypeJNI::Group,&PTR_PTR_013c65b8,
               cz::acrobits::softphone::ipc::MessageStreamTypeJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::MessageStreamTypeJNI::Group = &PTR_LAB_013c6578;
  DAT_01456750 = &PTR_LAB_013c65a0;
  __cxa_atexit(&LAB_008890a0,&cz::acrobits::softphone::ipc::MessageStreamTypeJNI::Group,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456790 = (undefined **)&DAT_013a97e0;
  DAT_01456798 = cz::acrobits::softphone::ipc::MessageStreamTypeJNI::theClass;
  DAT_014567a0 = &PTR_FUN_013a97c0;
  DAT_014567a8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,6);
  local_b0 = (undefined **)0x2aff4c;
                    /* try { // try from 0089483c to 0089484f has its CatchHandler @ 00894e8c */
  FUN_012c3348(&cz::acrobits::softphone::ipc::MessageStreamTypeJNI::Direct,&PTR_PTR_013c65b8,
               cz::acrobits::softphone::ipc::MessageStreamTypeJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::MessageStreamTypeJNI::Direct = &PTR_LAB_013c6578;
  DAT_01456790 = &PTR_LAB_013c65a0;
  __cxa_atexit(&LAB_008890a0,&cz::acrobits::softphone::ipc::MessageStreamTypeJNI::Direct,
               &PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.ContactLabel";
  local_78 = 0x33;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 008948a0 to 008948cf has its CatchHandler @ 00894e44 */
  FUN_0065d8d8(cz::acrobits::softphone::ipc::ContactLabelJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x9400000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 008948e0 to 008948e7 has its CatchHandler @ 00894da8 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 008948fc to 00894903 has its CatchHandler @ 00894da4 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::ipc::ContactLabelJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_014568e0 = (undefined **)&DAT_013a97e0;
  DAT_014568e8 = cz::acrobits::softphone::ipc::ContactLabelJNI::theClass;
  DAT_014568f0 = &PTR_FUN_013a97c0;
  DAT_014568f8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,4);
  local_b0 = (undefined **)&DAT_002b3990;
                    /* try { // try from 00894958 to 00894977 has its CatchHandler @ 00894e40 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ContactLabelJNI::Home,&PTR_PTR_013c6638,
               cz::acrobits::softphone::ipc::ContactLabelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ContactLabelJNI::Home = &PTR_LAB_013c65f8;
  DAT_014568e0 = &PTR_LAB_013c6620;
  __cxa_atexit(&LAB_00889bcc,&cz::acrobits::softphone::ipc::ContactLabelJNI::Home,&PTR_LOOP_013a9710
              );
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456920 = (undefined **)&DAT_013a97e0;
  DAT_01456928 = cz::acrobits::softphone::ipc::ContactLabelJNI::theClass;
  DAT_01456930 = &PTR_FUN_013a97c0;
  DAT_01456938 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,4);
  local_b0 = (undefined **)&DAT_002b0825;
                    /* try { // try from 008949d4 to 008949e7 has its CatchHandler @ 00894e3c */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ContactLabelJNI::Work,&PTR_PTR_013c6638,
               cz::acrobits::softphone::ipc::ContactLabelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ContactLabelJNI::Work = &PTR_LAB_013c65f8;
  DAT_01456920 = &PTR_LAB_013c6620;
  __cxa_atexit(&LAB_00889bcc,&cz::acrobits::softphone::ipc::ContactLabelJNI::Work,&PTR_LOOP_013a9710
              );
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456960 = (undefined **)&DAT_013a97e0;
  DAT_01456968 = cz::acrobits::softphone::ipc::ContactLabelJNI::theClass;
  DAT_01456970 = &PTR_FUN_013a97c0;
  DAT_01456978 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,6);
  local_b0 = (undefined **)0x292fa9;
                    /* try { // try from 00894a50 to 00894a67 has its CatchHandler @ 00894e38 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ContactLabelJNI::Mobile,&PTR_PTR_013c6638,
               cz::acrobits::softphone::ipc::ContactLabelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ContactLabelJNI::Mobile = &PTR_LAB_013c65f8;
  DAT_01456960 = &PTR_LAB_013c6620;
  __cxa_atexit(&LAB_00889bcc,&cz::acrobits::softphone::ipc::ContactLabelJNI::Mobile,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_014569a0 = (undefined **)&DAT_013a97e0;
  DAT_014569a8 = cz::acrobits::softphone::ipc::ContactLabelJNI::theClass;
  DAT_014569b0 = &PTR_FUN_013a97c0;
  DAT_014569b8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
  local_b0 = (undefined **)0x2ad38a;
                    /* try { // try from 00894ac0 to 00894ad3 has its CatchHandler @ 00894e34 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::ContactLabelJNI::Other,&PTR_PTR_013c6638,
               cz::acrobits::softphone::ipc::ContactLabelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::ContactLabelJNI::Other = &PTR_LAB_013c65f8;
  DAT_014569a0 = &PTR_LAB_013c6620;
  __cxa_atexit(&LAB_00889bcc,&cz::acrobits::softphone::ipc::ContactLabelJNI::Other,
               &PTR_LOOP_013a9710);
  local_88 = (long *)0x0;
  local_b8 = (long *)0x0;
  local_80 = "cz.acrobits.softphone.browser.ipc.data.LogMessageLevel";
  local_78 = 0x36;
  uStack_a8 = 0;
  local_b0 = (undefined **)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  uStack_d8 = 0;
  local_e0 = (char *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
                    /* try { // try from 00894b24 to 00894b53 has its CatchHandler @ 00894dec */
  FUN_0065d8d8(cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
               ,0x9800000086,1,&local_80,&local_b0,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00894b64 to 00894b6b has its CatchHandler @ 00894da0 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00894b80 to 00894b87 has its CatchHandler @ 00894d9c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456af0 = (undefined **)&DAT_013a97e0;
  DAT_01456af8 = cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass;
  DAT_01456b00 = &PTR_FUN_013a97c0;
  DAT_01456b08 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
  local_b0 = (undefined **)0x2c2aa8;
                    /* try { // try from 00894bdc to 00894bfb has its CatchHandler @ 00894de8 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Debug,&PTR_PTR_013c66b8,
               cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::LogMessageLevelJNI::Debug = &PTR_LAB_013c6678;
  DAT_01456af0 = &PTR_LAB_013c66a0;
  __cxa_atexit(&LAB_0088a938,&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Debug,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456b30 = (undefined **)&DAT_013a97e0;
  DAT_01456b38 = cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass;
  DAT_01456b40 = &PTR_FUN_013a97c0;
  DAT_01456b48 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,4);
  local_b0 = (undefined **)&DAT_0027b2f8;
                    /* try { // try from 00894c5c to 00894c6f has its CatchHandler @ 00894de4 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Info,&PTR_PTR_013c66b8,
               cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::LogMessageLevelJNI::Info = &PTR_LAB_013c6678;
  DAT_01456b30 = &PTR_LAB_013c66a0;
  __cxa_atexit(&LAB_0088a938,&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Info,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456b80 = &PTR_FUN_013a97c0;
  DAT_01456b88 = 0;
  DAT_01456b70 = (undefined **)&DAT_013a97e0;
  DAT_01456b78 = cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,4);
  local_b0 = (undefined **)&DAT_002bfc72;
                    /* try { // try from 00894cd4 to 00894ceb has its CatchHandler @ 00894de0 */
  FUN_012c3348(&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Warn,&PTR_PTR_013c66b8,
               cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::LogMessageLevelJNI::Warn = &PTR_LAB_013c6678;
  DAT_01456b70 = &PTR_LAB_013c66a0;
  __cxa_atexit(&LAB_0088a938,&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Warn,
               &PTR_LOOP_013a9710);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
  DAT_01456bb0 = (undefined **)&DAT_013a97e0;
  DAT_01456bb8 = cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass;
  DAT_01456bc0 = &PTR_FUN_013a97c0;
  DAT_01456bc8 = 0;
  FUN_0126cb58(&local_b0);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
  local_b0 = (undefined **)0x2accc5;
                    /* try { // try from 00894d44 to 00894d57 has its CatchHandler @ 00894ddc */
  FUN_012c3348(&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Error,&PTR_PTR_013c66b8,
               cz::acrobits::softphone::ipc::LogMessageLevelJNI::theClass,&local_b0);
  cz::acrobits::softphone::ipc::LogMessageLevelJNI::Error = &PTR_LAB_013c6678;
  DAT_01456bb0 = &PTR_LAB_013c66a0;
  __cxa_atexit(&LAB_0088a938,&cz::acrobits::softphone::ipc::LogMessageLevelJNI::Error,
               &PTR_LOOP_013a9710);
  return;
}

