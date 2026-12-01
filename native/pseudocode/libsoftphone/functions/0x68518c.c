// rea decompile_all
// name: _INIT_40
// address: 0x68518c
// body: available
// range: 0x68518c-0x68578b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_40(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.data.BusyLampField";
  local_48 = 0x2b;
  uStack_78 = 0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 006851d4 to 0068520b has its CatchHandler @ 00685878 */
  FUN_0126eae8(&DAT_01428270,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/BusyLampField.cpp"
               ,0x900000072,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0068521c to 00685223 has its CatchHandler @ 00685798 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00685238 to 0068523f has its CatchHandler @ 00685794 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01428270,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x29e201;
  uStack_78 = 0xd00000072;
  FUN_0064b728(&DAT_01428370,&local_80,&DAT_01428270,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01428370,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/BusyLampField.cpp"
  ;
  local_80 = (undefined **)0x28a077;
  uStack_a8 = 0xf00000072;
  uStack_78._0_4_ = 5;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006852d8 to 006852fb has its CatchHandler @ 00685864 */
  FUN_0126b128(&DAT_014283c0,&local_b0,1,0,&local_50,&DAT_01428270);
  DAT_01428400 = &DAT_01428450;
  DAT_014283c0 = &PTR_FUN_013ad848;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014283c0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/BusyLampField.cpp"
  ;
  local_80 = (undefined **)0x29b2b1;
  uStack_a8 = 0x1000000072;
  uStack_78 = CONCAT44(uStack_78._4_4_,0xd);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00685364 to 0068538b has its CatchHandler @ 00685860 */
  FUN_0126b128(&DAT_01428408,&local_b0,1,0,&local_50,&DAT_01428270);
  DAT_01428408 = &PTR_FUN_013a9728;
  DAT_01428448 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01428408,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.data.BusyLampField$State";
  local_48 = 0x31;
  uStack_78 = 0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 006853f4 to 00685423 has its CatchHandler @ 00685818 */
  FUN_0065d8d8(&DAT_01428450,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/BusyLampField.cpp"
               ,0x1600000072,1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00685434 to 0068543b has its CatchHandler @ 00685790 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00685450 to 00685457 has its CatchHandler @ 0068578c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01428450,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428580 = (undefined **)&DAT_013a97e0;
  DAT_01428588 = &DAT_01428450;
  DAT_01428590 = &PTR_FUN_013a97c0;
  DAT_01428598 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = (undefined **)0x286b59;
                    /* try { // try from 006854b4 to 006854cb has its CatchHandler @ 006857fc */
  FUN_012c3348(&DAT_01428560,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_01428560 = &PTR_FUN_013ad730;
  DAT_01428580 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_01428560,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014285c0 = (undefined **)&DAT_013a97e0;
  DAT_014285c8 = &DAT_01428450;
  DAT_014285d0 = &PTR_FUN_013a97c0;
  DAT_014285d8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0x1b);
  local_80 = (undefined **)0x28a07d;
                    /* try { // try from 00685528 to 0068553f has its CatchHandler @ 006857ec */
  FUN_012c3348(&DAT_014285a0,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_014285a0 = &PTR_FUN_013ad730;
  DAT_014285c0 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_014285a0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428600 = (undefined **)&DAT_013a97e0;
  DAT_01428608 = &DAT_01428450;
  DAT_01428610 = &PTR_FUN_013a97c0;
  DAT_01428618 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,8);
  local_80 = (undefined **)0x2a42a6;
                    /* try { // try from 00685590 to 006855a7 has its CatchHandler @ 006857dc */
  FUN_012c3348(&DAT_014285e0,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_014285e0 = &PTR_FUN_013ad730;
  DAT_01428600 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_014285e0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428640 = (undefined **)&DAT_013a97e0;
  DAT_01428648 = &DAT_01428450;
  DAT_01428650 = &PTR_FUN_013a97c0;
  DAT_01428658 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = (undefined **)&DAT_0029b27c;
                    /* try { // try from 006855fc to 00685613 has its CatchHandler @ 006857cc */
  FUN_012c3348(&DAT_01428620,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_01428620 = &PTR_FUN_013ad730;
  DAT_01428640 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_01428620,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428680 = (undefined **)&DAT_013a97e0;
  DAT_01428688 = &DAT_01428450;
  DAT_01428690 = &PTR_FUN_013a97c0;
  DAT_01428698 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = (undefined **)0x2bc40b;
                    /* try { // try from 00685664 to 0068567b has its CatchHandler @ 006857bc */
  FUN_012c3348(&DAT_01428660,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_01428660 = &PTR_FUN_013ad730;
  DAT_01428680 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_01428660,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014286c0 = (undefined **)&DAT_013a97e0;
  DAT_014286c8 = &DAT_01428450;
  DAT_014286d0 = &PTR_FUN_013a97c0;
  DAT_014286d8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xb);
  local_80 = (undefined **)0x2a1831;
                    /* try { // try from 006856d0 to 006856e7 has its CatchHandler @ 006857ac */
  FUN_012c3348(&DAT_014286a0,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_014286a0 = &PTR_FUN_013ad730;
  DAT_014286c0 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_014286a0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428700 = (undefined **)&DAT_013a97e0;
  DAT_01428708 = &DAT_01428450;
  DAT_01428710 = &PTR_FUN_013a97c0;
  DAT_01428718 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,5);
  local_80 = (undefined **)0x2accc5;
                    /* try { // try from 00685738 to 0068574f has its CatchHandler @ 0068579c */
  FUN_012c3348(&DAT_014286e0,&PTR_PTR_013ad770,&DAT_01428450,&local_80);
  DAT_014286e0 = &PTR_FUN_013ad730;
  DAT_01428700 = &PTR_LAB_013ad758;
  __cxa_atexit(FUN_0068463c,&DAT_014286e0,&PTR_LOOP_013a9710);
  return;
}

