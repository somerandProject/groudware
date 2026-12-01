// rea decompile_all
// name: _INIT_121
// address: 0x7018bc
// body: available
// range: 0x7018bc-0x701ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_121(void)

{
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.internal.voiceunit.AudioMode";
  local_58 = 0x35;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 00701908 to 00701937 has its CatchHandler @ 00701e90 */
  FUN_0065d8d8(&DAT_01437418,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioMode.cpp"
               ,0x60000007c,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00701948 to 0070194f has its CatchHandler @ 00701de0 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00701964 to 0070196b has its CatchHandler @ 00701ddc */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01437418,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437548 = (undefined **)&DAT_013a97e0;
  DAT_01437550 = &DAT_01437418;
  DAT_01437558 = &PTR_FUN_013a97c0;
  DAT_01437560 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x2983eb;
                    /* try { // try from 007019c8 to 007019df has its CatchHandler @ 00701e74 */
  FUN_012c3348(&DAT_01437528,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_01437528 = &PTR_FUN_013b5450;
  DAT_01437548 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_01437528,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437588 = (undefined **)&DAT_013a97e0;
  DAT_01437590 = &DAT_01437418;
  DAT_01437598 = &PTR_FUN_013a97c0;
  DAT_014375a0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x292a7e;
                    /* try { // try from 00701a38 to 00701a4f has its CatchHandler @ 00701e64 */
  FUN_012c3348(&DAT_01437568,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_01437568 = &PTR_FUN_013b5450;
  DAT_01437588 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_01437568,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014375c8 = (undefined **)&DAT_013a97e0;
  DAT_014375d0 = &DAT_01437418;
  DAT_014375d8 = &PTR_FUN_013a97c0;
  DAT_014375e0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x2c8832;
                    /* try { // try from 00701aa0 to 00701ab7 has its CatchHandler @ 00701e54 */
  FUN_012c3348(&DAT_014375a8,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_014375a8 = &PTR_FUN_013b5450;
  DAT_014375c8 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_014375a8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437608 = (undefined **)&DAT_013a97e0;
  DAT_01437610 = &DAT_01437418;
  DAT_01437618 = &PTR_FUN_013a97c0;
  DAT_01437620 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x271ee9;
                    /* try { // try from 00701b0c to 00701b23 has its CatchHandler @ 00701e44 */
  FUN_012c3348(&DAT_014375e8,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_014375e8 = &PTR_FUN_013b5450;
  DAT_01437608 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_014375e8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437648 = (undefined **)&DAT_013a97e0;
  DAT_01437650 = &DAT_01437418;
  DAT_01437658 = &PTR_FUN_013a97c0;
  DAT_01437660 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x2bf63f;
                    /* try { // try from 00701b74 to 00701b8b has its CatchHandler @ 00701e34 */
  FUN_012c3348(&DAT_01437628,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_01437628 = &PTR_FUN_013b5450;
  DAT_01437648 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_01437628,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437688 = (undefined **)&DAT_013a97e0;
  DAT_01437690 = &DAT_01437418;
  DAT_01437698 = &PTR_FUN_013a97c0;
  DAT_014376a0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xf);
  local_90 = (undefined **)0x27ac41;
                    /* try { // try from 00701be0 to 00701bf7 has its CatchHandler @ 00701e24 */
  FUN_012c3348(&DAT_01437668,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_01437668 = &PTR_FUN_013b5450;
  DAT_01437688 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_01437668,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014376c8 = (undefined **)&DAT_013a97e0;
  DAT_014376d0 = &DAT_01437418;
  DAT_014376d8 = &PTR_FUN_013a97c0;
  DAT_014376e0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x29860a;
                    /* try { // try from 00701c48 to 00701c5f has its CatchHandler @ 00701e14 */
  FUN_012c3348(&DAT_014376a8,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_014376a8 = &PTR_FUN_013b5450;
  DAT_014376c8 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_014376a8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437708 = (undefined **)&DAT_013a97e0;
  DAT_01437710 = &DAT_01437418;
  DAT_01437718 = &PTR_FUN_013a97c0;
  DAT_01437720 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_90 = (undefined **)0x2c24a9;
                    /* try { // try from 00701cb4 to 00701ccb has its CatchHandler @ 00701e04 */
  FUN_012c3348(&DAT_014376e8,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_014376e8 = &PTR_FUN_013b5450;
  DAT_01437708 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_014376e8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437748 = (undefined **)&DAT_013a97e0;
  DAT_01437750 = &DAT_01437418;
  DAT_01437758 = &PTR_FUN_013a97c0;
  DAT_01437760 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x15);
  local_90 = (undefined **)0x2aa276;
                    /* try { // try from 00701d1c to 00701d33 has its CatchHandler @ 00701df4 */
  FUN_012c3348(&DAT_01437728,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_01437728 = &PTR_FUN_013b5450;
  DAT_01437748 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_01437728,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01437788 = (undefined **)&DAT_013a97e0;
  DAT_01437790 = &DAT_01437418;
  DAT_01437798 = &PTR_FUN_013a97c0;
  DAT_014377a0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x277e66;
                    /* try { // try from 00701d88 to 00701d9f has its CatchHandler @ 00701de4 */
  FUN_012c3348(&DAT_01437768,&PTR_PTR_013b5490,&DAT_01437418,&local_90);
  DAT_01437768 = &PTR_FUN_013b5450;
  DAT_01437788 = &PTR_FUN_013b5478;
  __cxa_atexit(FUN_007017b4,&DAT_01437768,&PTR_LOOP_013a9710);
  return;
}

