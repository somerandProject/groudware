// rea decompile_all
// name: _INIT_55
// address: 0x690e90
// body: available
// range: 0x690e90-0x69194f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_55(void)

{
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.libsoftphone.data.CameraInfo";
  local_68 = 0x28;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 00690ee0 to 00690f13 has its CatchHandler @ 00691ac4 */
  FUN_0126eae8(&DAT_0142ad60,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
               ,0x90000006f,1,&DAT_014a2be8,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00690f24 to 00690f2b has its CatchHandler @ 00691964 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00690f40 to 00690f47 has its CatchHandler @ 00691960 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142ad60,&PTR_LOOP_013a9710);
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.libsoftphone.data.CameraInfo$Position";
  local_68 = 0x31;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 00690f98 to 00690fc3 has its CatchHandler @ 00691a7c */
  FUN_0065d8d8(&DAT_0142ae60,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
               ,0xa0000006f,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00690fd4 to 00690fdb has its CatchHandler @ 0069195c */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00690ff0 to 00690ff7 has its CatchHandler @ 00691958 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0142ae60,&PTR_LOOP_013a9710);
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.libsoftphone.data.CameraInfo$Rotation";
  local_68 = 0x31;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 0069104c to 0069107b has its CatchHandler @ 00691a34 */
  FUN_0065d8d8(&DAT_0142af70,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
               ,0xb0000006f,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 0069108c to 00691093 has its CatchHandler @ 00691954 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006910a8 to 006910af has its CatchHandler @ 00691950 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0142af70,&PTR_LOOP_013a9710);
  local_a0 = (undefined **)0x2c5659;
  uStack_98 = 0xd0000006f;
  FUN_0064b728(&DAT_0142b080,&local_a0,&DAT_0142ad60,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142b080,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b0f0 = (undefined **)&DAT_013a97e0;
  DAT_0142b0f8 = &DAT_0142ae60;
  DAT_0142b100 = &PTR_FUN_013a97c0;
  DAT_0142b108 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x286b59;
                    /* try { // try from 0069115c to 00691173 has its CatchHandler @ 00691a18 */
  FUN_012c3348(&DAT_0142b0d0,&PTR_PTR_013ae428,&DAT_0142ae60,&local_a0);
  DAT_0142b0d0 = &PTR_FUN_013ae3e8;
  DAT_0142b0f0 = &PTR_LAB_013ae410;
  __cxa_atexit(FUN_0068e770,&DAT_0142b0d0,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b130 = (undefined **)&DAT_013a97e0;
  DAT_0142b138 = &DAT_0142ae60;
  DAT_0142b140 = &PTR_FUN_013a97c0;
  DAT_0142b148 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,5);
  local_a0 = (undefined **)0x2c887a;
                    /* try { // try from 006911d0 to 006911e7 has its CatchHandler @ 00691a08 */
  FUN_012c3348(&DAT_0142b110,&PTR_PTR_013ae428,&DAT_0142ae60,&local_a0);
  DAT_0142b110 = &PTR_FUN_013ae3e8;
  DAT_0142b130 = &PTR_LAB_013ae410;
  __cxa_atexit(FUN_0068e770,&DAT_0142b110,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b170 = (undefined **)&DAT_013a97e0;
  DAT_0142b178 = &DAT_0142ae60;
  DAT_0142b180 = &PTR_FUN_013a97c0;
  DAT_0142b188 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,4);
  local_a0 = (undefined **)&DAT_002b0165;
                    /* try { // try from 00691238 to 0069124f has its CatchHandler @ 006919f8 */
  FUN_012c3348(&DAT_0142b150,&PTR_PTR_013ae428,&DAT_0142ae60,&local_a0);
  DAT_0142b150 = &PTR_FUN_013ae3e8;
  DAT_0142b170 = &PTR_LAB_013ae410;
  __cxa_atexit(FUN_0068e770,&DAT_0142b150,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b1b0 = (undefined **)&DAT_013a97e0;
  DAT_0142b1b8 = &DAT_0142ae60;
  DAT_0142b1c0 = &PTR_FUN_013a97c0;
  DAT_0142b1c8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x27a9dc;
                    /* try { // try from 006912a4 to 006912bb has its CatchHandler @ 006919e8 */
  FUN_012c3348(&DAT_0142b190,&PTR_PTR_013ae428,&DAT_0142ae60,&local_a0);
  DAT_0142b190 = &PTR_FUN_013ae3e8;
  DAT_0142b1b0 = &PTR_LAB_013ae410;
  __cxa_atexit(FUN_0068e770,&DAT_0142b190,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b1f0 = (undefined **)&DAT_013a97e0;
  DAT_0142b1f8 = &DAT_0142af70;
  DAT_0142b200 = &PTR_FUN_013a97c0;
  DAT_0142b208 = 0;
  FUN_0126cb58(&local_a0);
  local_a0 = (undefined **)0x286b59;
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
                    /* try { // try from 00691300 to 00691317 has its CatchHandler @ 006919d8 */
  FUN_012c3348(&DAT_0142b1d0,&PTR_PTR_013ae4a8,&DAT_0142af70,&local_a0);
  DAT_0142b1d0 = &PTR_FUN_013ae468;
  DAT_0142b1f0 = &PTR_LAB_013ae490;
  __cxa_atexit(FUN_0068e7a8,&DAT_0142b1d0,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b230 = (undefined **)&DAT_013a97e0;
  DAT_0142b238 = &DAT_0142af70;
  DAT_0142b240 = &PTR_FUN_013a97c0;
  DAT_0142b248 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x27a9e4;
                    /* try { // try from 00691374 to 0069138b has its CatchHandler @ 006919c8 */
  FUN_012c3348(&DAT_0142b210,&PTR_PTR_013ae4a8,&DAT_0142af70,&local_a0);
  DAT_0142b210 = &PTR_FUN_013ae468;
  DAT_0142b230 = &PTR_LAB_013ae490;
  __cxa_atexit(FUN_0068e7a8,&DAT_0142b210,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b270 = (undefined **)&DAT_013a97e0;
  DAT_0142b278 = &DAT_0142af70;
  DAT_0142b280 = &PTR_FUN_013a97c0;
  DAT_0142b288 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x28ce44;
                    /* try { // try from 006913dc to 006913f3 has its CatchHandler @ 006919b8 */
  FUN_012c3348(&DAT_0142b250,&PTR_PTR_013ae4a8,&DAT_0142af70,&local_a0);
  DAT_0142b250 = &PTR_FUN_013ae468;
  DAT_0142b270 = &PTR_LAB_013ae490;
  __cxa_atexit(FUN_0068e7a8,&DAT_0142b250,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b2b0 = (undefined **)&DAT_013a97e0;
  DAT_0142b2b8 = &DAT_0142af70;
  DAT_0142b2c0 = &PTR_FUN_013a97c0;
  DAT_0142b2c8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  local_a0 = (undefined **)0x283a4e;
                    /* try { // try from 00691448 to 0069145f has its CatchHandler @ 006919a8 */
  FUN_012c3348(&DAT_0142b290,&PTR_PTR_013ae4a8,&DAT_0142af70,&local_a0);
  DAT_0142b290 = &PTR_FUN_013ae468;
  DAT_0142b2b0 = &PTR_LAB_013ae490;
  __cxa_atexit(FUN_0068e7a8,&DAT_0142b290,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0142b2f0 = (undefined **)&DAT_013a97e0;
  DAT_0142b2f8 = &DAT_0142af70;
  DAT_0142b300 = &PTR_FUN_013a97c0;
  DAT_0142b308 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98._0_4_ = 10;
  local_a0 = (undefined **)0x29b2d5;
                    /* try { // try from 006914ac to 006914c3 has its CatchHandler @ 00691998 */
  FUN_012c3348(&DAT_0142b2d0,&PTR_PTR_013ae4a8,&DAT_0142af70,&local_a0);
  DAT_0142b2d0 = &PTR_FUN_013ae468;
  DAT_0142b2f0 = &PTR_LAB_013ae490;
  __cxa_atexit(FUN_0068e7a8,&DAT_0142b2d0,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)0x2b6428;
  uStack_c8 = 0x190000006f;
  uStack_98._0_4_ = 9;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00691518 to 00691547 has its CatchHandler @ 00691984 */
  FUN_0126d9bc(&DAT_0142b310,&local_d0,&local_70,&DAT_0142af70,&LAB_0068fe8c,0,0);
  DAT_0142b540 = &DAT_0142b310;
  DAT_0142b310 = &PTR_FUN_013ae670;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142b310,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)0x280be9;
  uStack_c8 = 0x1a0000006f;
  uStack_98._0_4_ = 0xb;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 006915ac to 006915df has its CatchHandler @ 00691980 */
  FUN_0126d9bc(&DAT_0142b358,&local_d0,&local_70,&DAT_0142af70,&LAB_00690374,0,0);
  DAT_0142b548 = &DAT_0142b358;
  DAT_0142b358 = &PTR_FUN_013ae6a8;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142b358,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)&DAT_00286a4e;
  uStack_c8 = 0x1c0000006f;
  uStack_98._0_4_ = 2;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00691644 to 0069166b has its CatchHandler @ 0069197c */
  FUN_0126b128(&DAT_0142b3a0,&local_d0,1,0,&local_70,&DAT_0142ad60);
  DAT_0142b3a0 = &PTR_FUN_013a9728;
  DAT_0142b3e0 = &DAT_014a30c8;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0142b3a0,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)&DAT_0028ce4e;
  uStack_c8 = 0x1d0000006f;
  uStack_98._0_4_ = 4;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 006916d4 to 006916fb has its CatchHandler @ 00691978 */
  FUN_0126b128(&DAT_0142b3e8,&local_d0,1,0,&local_70,&DAT_0142ad60);
  DAT_0142b428 = &DAT_014a30c8;
  DAT_0142b3e8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0142b3e8,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)0x2928aa;
  uStack_98._0_4_ = 8;
  uStack_c8 = 0x1e0000006f;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00691754 to 0069177b has its CatchHandler @ 00691974 */
  FUN_0126b128(&DAT_0142b430,&local_d0,1,0,&local_70,&DAT_0142ad60);
  DAT_0142b470 = &DAT_0142ae60;
  DAT_0142b430 = &PTR_FUN_013ae6e0;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0142b430,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  uStack_98._0_4_ = 8;
  uStack_c8 = 0x1f0000006f;
  local_a0 = (undefined **)0x271ce4;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 006917d8 to 006917ff has its CatchHandler @ 00691970 */
  FUN_0126b128(&DAT_0142b478,&local_d0,1,0,&local_70,&DAT_0142ad60);
  DAT_0142b478 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0142b478,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)0x2aa1ab;
  uStack_c8 = 0x200000006f;
  uStack_98._0_4_ = 8;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 0069185c to 00691883 has its CatchHandler @ 0069196c */
  FUN_0126b128(&DAT_0142b4b8,&local_d0,1,0,&local_70,&DAT_0142ad60);
  DAT_0142b4b8 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0142b4b8,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
  ;
  local_a0 = (undefined **)0x29849d;
  uStack_c8 = 0x210000006f;
  uStack_98 = CONCAT44(uStack_98._4_4_,0xb);
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 006918d8 to 006918ff has its CatchHandler @ 00691968 */
  FUN_0126b128(&DAT_0142b4f8,&local_d0,1,0,&local_70,&DAT_0142ad60);
  DAT_0142b538 = &DAT_0142af70;
  DAT_0142b4f8 = &PTR_FUN_013ae728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0142b4f8,&PTR_LOOP_013a9710);
  return;
}

