// rea decompile_all
// name: cz::acrobits::softphone::tracking::TrackingNative::submit
// address: 0x8ac508
// body: available
// range: 0x8ac508-0x8ac75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::tracking::TrackingNative::submit(cz::acrobits::softphone::tracking::TrackingType
   const&, java::util::Map const&) */

void __thiscall
cz::acrobits::softphone::tracking::TrackingNative::submit
          (TrackingNative *this,TrackingType *param_1,Map *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined4 *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined8 *local_158;
  undefined1 auStack_148 [16];
  undefined **local_138;
  undefined1 auStack_130 [8];
  undefined **local_128;
  undefined8 *puStack_120;
  undefined **local_118;
  long lStack_110;
  undefined1 auStack_108 [8];
  undefined8 *local_100;
  undefined1 auStack_f0 [16];
  long local_e0;
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  long local_b8 [6];
  undefined1 auStack_88 [8];
  long local_80;
  undefined **local_78;
  long local_70;
  
  uVar1 = TrackingType::operator_cast_to_Type(param_1);
  local_138 = (undefined **)(auStack_130 + 4);
  auStack_130 = (undefined1  [8])0x0;
                    /* try { // try from 008ac54c to 008ac567 has its CatchHandler @ 008ac770 */
  FUN_01092bb8(local_b8,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/tracking/TrackingNative.cpp"
               ,0x1400000080,&local_138,uVar1,&PTR_PTR_0141b4c0);
  FUN_0121c4d4(&local_138);
  if (local_b8[0] != 0) {
                    /* try { // try from 008ac578 to 008ac587 has its CatchHandler @ 008ac768 */
    FUN_012df80c(&local_e0,param_2);
                    /* try { // try from 008ac594 to 008ac59b has its CatchHandler @ 008ac760 */
    FUN_012c68f0(auStack_108,(long)&local_e0 + *(long *)(local_e0 + -0x28));
                    /* try { // try from 008ac5e0 to 008ac5e7 has its CatchHandler @ 008ac7f0 */
    while (uVar2 = FUN_012dc014(auStack_108), (uVar2 & 1) != 0) {
                    /* try { // try from 008ac5ec to 008ac5f7 has its CatchHandler @ 008ac7ec */
      FUN_012dc168(&local_160,auStack_108);
                    /* try { // try from 008ac604 to 008ac60f has its CatchHandler @ 008ac7d4 */
      FUN_012702f0(auStack_88,&DAT_014a30c8,auStack_148 + *(long *)(local_160 + -6) + -0x18);
      local_70 = local_80;
      if (local_80 != 0) {
        *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 2;
      }
      local_118 = &PTR_FUN_013a97c0;
      lStack_110 = local_80;
      local_78 = &PTR_FUN_013a9c00;
      local_138 = &PTR_LAB_013a9b88;
      auStack_130 = (undefined1  [8])&PTR_LAB_013a9bb8;
      local_128 = &PTR_LAB_013a9be0;
      puStack_120 = &DAT_014a30c8;
      FUN_0126cb58(&local_78);
      FUN_0126cb58(auStack_88);
      local_158 = &DAT_013a97e0;
      FUN_0126cb58(auStack_148);
                    /* try { // try from 008ac660 to 008ac66f has its CatchHandler @ 008ac7bc */
      FUN_012df3ec(&local_160,param_2,&local_138);
      local_78 = (undefined **)(auStack_148 + *(long *)(local_160 + -6) + -0x18);
                    /* try { // try from 008ac680 to 008ac68b has its CatchHandler @ 008ac7a4 */
      FUN_00675a44(auStack_88,&local_78);
      local_158 = &DAT_013a97e0;
      FUN_0126cb58(auStack_148);
                    /* try { // try from 008ac69c to 008ac6a7 has its CatchHandler @ 008ac794 */
      FUN_00655d98(&local_170,&local_138);
      local_160 = &DAT_002bc31a;
      if (local_170 != (undefined4 *)0x0) {
        local_160 = local_170;
      }
      local_158 = (undefined8 *)CONCAT44(local_158._4_4_,local_168);
      local_78 = (undefined **)&DAT_0029b1fb;
      local_70 = CONCAT44(local_70._4_4_,3);
                    /* try { // try from 008ac6dc to 008ac6ef has its CatchHandler @ 008ac784 */
      FUN_008ad3f0(local_b8,&local_160,&local_78,auStack_88);
      FUN_0121c4d4(&local_170);
      FUN_0121c4d4(auStack_88);
      local_128 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_118);
    }
    local_100 = &DAT_013a97e0;
    FUN_0126cb58(auStack_f0);
    local_d8 = &DAT_013a97e0;
    FUN_0126cb58(auStack_c8);
  }
  FUN_0109275c(local_b8);
  return;
}

