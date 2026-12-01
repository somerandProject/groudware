// rea decompile_all
// name: FUN_00702550
// address: 0x702550
// body: available
// range: 0x702550-0x702897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00702550(undefined8 param_1)

{
  bool bVar1;
  uint uVar2;
  undefined **local_e0;
  undefined8 local_d8;
  undefined7 uStack_d0;
  undefined1 local_c9;
  undefined7 uStack_c8;
  bool local_c1;
  undefined **local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  long local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined **local_90;
  long local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  
  local_68 = *(undefined8 *)(&DAT_014375b0 + *(long *)(DAT_014375a8 + -0x18));
  local_58 = *(long *)(&DAT_014375c0 + *(long *)(DAT_014375a8 + -0x18));
  uVar2 = *(uint *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_88 = 0;
  uStack_80 = 0;
  local_70 = &PTR_FUN_013b54f8;
  local_60 = &PTR_FUN_013a97c0;
  local_90 = &PTR_FUN_013b54d0;
  local_79 = 0;
  uStack_78._0_7_ = 0;
  uStack_78._7_1_ = 1;
  bVar1 = DAT_014375c7 == '\0';
  if (bVar1) {
                    /* try { // try from 007025f8 to 0070260b has its CatchHandler @ 007028bc */
    FUN_0121c350(&local_88,&DAT_014375b0,0,0x7fffffff);
  }
  uStack_78._7_1_ = !bVar1;
  local_90 = &PTR_FUN_013b5450;
  local_70 = &PTR_FUN_013b5478;
  if (6 < uVar2) {
LAB_00702744:
    local_98 = 0x19;
    local_a0 = "Unknown Controller mode.\n";
                    /* try { // try from 00702758 to 0070275f has its CatchHandler @ 00702898 */
    FUN_00c30fe4(&local_a0);
    goto LAB_00702778;
  }
  if ((1 << (ulong)(uVar2 & 0x1f) & 0x55U) == 0) {
    if (uVar2 == 1) {
      FUN_0127a5f4(&local_70,(long)&DAT_01437668 + *(long *)(DAT_01437668 + -0x18));
      if (DAT_01437687 != '\0') goto LAB_00702664;
      if (uStack_78._7_1_ == '\0') {
        FUN_0121cbc8(&local_88,&DAT_01437670,0,0x7fffffff);
        goto LAB_00702778;
      }
      FUN_0121c350(&local_88,&DAT_01437670,0,0x7fffffff);
      uStack_78._7_1_ = '\0';
    }
    else {
      if (uVar2 != 3) goto LAB_00702744;
      FUN_0127a5f4(&local_70,(long)&DAT_014375e8 + *(long *)(DAT_014375e8 + -0x18));
      if (DAT_01437607 != '\0') goto LAB_00702664;
      if (uStack_78._7_1_ == '\0') {
                    /* try { // try from 00702868 to 00702893 has its CatchHandler @ 007028f0 */
        FUN_0121cbc8(&local_88,&DAT_014375f0,0,0x7fffffff);
        goto LAB_00702778;
      }
      FUN_0121c350(&local_88,&DAT_014375f0,0,0x7fffffff);
      uStack_78._7_1_ = '\0';
    }
  }
  else {
                    /* try { // try from 00702654 to 00702737 has its CatchHandler @ 007028f0 */
    FUN_0127a5f4(&local_70,(long)&DAT_014375a8 + *(long *)(DAT_014375a8 + -0x18));
    if (DAT_014375c7 == '\0') {
      if (uStack_78._7_1_ == '\0') {
                    /* try { // try from 00702764 to 00702777 has its CatchHandler @ 007028f0 */
        FUN_0121cbc8(&local_88,&DAT_014375b0,0,0x7fffffff);
        goto LAB_00702778;
      }
      FUN_0121c350(&local_88,&DAT_014375b0,0,0x7fffffff);
      uStack_78._7_1_ = '\0';
    }
    else {
LAB_00702664:
      if (uStack_78._7_1_ != '\0') goto LAB_00702778;
      FUN_0121c4d4(&local_88);
      uStack_78._7_1_ = '\x01';
    }
  }
LAB_00702778:
  local_b8 = *(undefined8 *)((long)&local_88 + (long)local_90[-3]);
  local_a8 = *(long *)((long)&uStack_78 + (long)local_90[-3]);
  if (local_a8 != 0) {
    *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
  }
  local_d8 = 0;
  uStack_d0 = 0;
  local_b0 = &PTR_FUN_013a97c0;
  local_c0 = &PTR_FUN_013b54f8;
  local_e0 = &PTR_FUN_013b54d0;
  local_c9 = 0;
  uStack_c8 = 0;
  local_c1 = true;
  bVar1 = uStack_78._7_1_ == '\0';
  if (bVar1) {
                    /* try { // try from 007027d8 to 007027e7 has its CatchHandler @ 0070289c */
    FUN_0121c350(&local_d8,&local_88,0,0x7fffffff);
  }
  local_c1 = !bVar1;
  local_e0 = &PTR_FUN_013b5450;
  local_c0 = &PTR_FUN_013b5478;
                    /* try { // try from 007027f8 to 00702807 has its CatchHandler @ 007028e0 */
  FUN_00702118(param_1,&local_e0);
  FUN_012c2f94(&local_e0,&PTR_PTR_013b5490);
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b0);
  FUN_012c2f94(&local_90,&PTR_PTR_013b5490);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  return;
}

