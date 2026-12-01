// rea decompile_all
// name: FUN_00c5eab0
// address: 0xc5eab0
// body: available
// range: 0xc5eab0-0xc5ed53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5eab0(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 uVar4;
  long *local_d0;
  undefined1 auStack_c8 [8];
  long *local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined7 local_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined ***local_70;
  undefined **local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  undefined ***local_40;
  undefined4 local_34;
  
  uVar4 = *param_1;
  local_34 = 0;
  local_a0 = operator_new(0x30);
  *local_a0 = (long)&PTR_LAB_013e10a8;
  *(undefined4 *)(local_a0 + 5) = 0;
  *(undefined4 *)((long)local_a0 + 0x2b) = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a8 = local_a0 + 2;
  *local_a8 = (long)&PTR_LAB_013e2e38;
  local_a0[1] = 0x100000001;
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_98 = &PTR_LAB_013e10d0;
  local_40 = &local_68;
  local_70 = &local_98;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_49 = 0;
  uStack_48 = 0;
  local_68 = &PTR_LAB_013e1110;
  uStack_60 = 0;
                    /* try { // try from 00c5eb54 to 00c5eb63 has its CatchHandler @ 00c5ee3c */
  FUN_00c5ee58(uVar4,&local_34,&local_a8);
  if (local_40 != (undefined ***)0x0) {
                    /* try { // try from 00c5eb7c to 00c5eb7f has its CatchHandler @ 00c5ed64 */
    (*(code *)(*local_40)[3])(local_40,&local_68);
    local_40 = (undefined ***)0x0;
  }
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00c5eb9c to 00c5eb9f has its CatchHandler @ 00c5ed60 */
    (*(code *)(*local_70)[3])(local_70,&local_98);
    local_70 = (undefined ***)0x0;
  }
  plVar3 = local_a0;
  if ((local_a0 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_a0 + 1), iVar1 == 1)) {
                    /* try { // try from 00c5ebc8 to 00c5ebcf has its CatchHandler @ 00c5ed5c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = local_b0;
  if ((local_b0 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_b0 + 1), iVar1 == 1)) {
                    /* try { // try from 00c5ec18 to 00c5ec1f has its CatchHandler @ 00c5ed58 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  uVar4 = *param_1;
  pvVar2 = operator_new(0x30);
                    /* try { // try from 00c5ec54 to 00c5ec57 has its CatchHandler @ 00c5ee28 */
  FUN_00712380();
                    /* try { // try from 00c5ec5c to 00c5ec63 has its CatchHandler @ 00c5ee0c */
  plVar3 = operator_new(0xf8);
                    /* try { // try from 00c5ec6c to 00c5ec73 has its CatchHandler @ 00c5ede0 */
  local_b8 = (long *)((long)pvVar2 + 8);
  FUN_00b28bcc(plVar3,&local_b8);
                    /* try { // try from 00c5ec78 to 00c5ec83 has its CatchHandler @ 00c5edb4 */
  local_a8 = plVar3;
  FUN_00c60538(auStack_c8,&local_a8);
  if (local_a8 != (long *)0x0) {
    (**(code **)(*local_a8 + 8))();
  }
  if (local_b8 != (long *)0x0) {
    (**(code **)(*local_b8 + 8))();
  }
                    /* try { // try from 00c5ecac to 00c5ecb7 has its CatchHandler @ 00c5eda0 */
  FUN_00c5f378(uVar4,auStack_c8);
  if ((local_c0 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_c0 + 1), iVar1 == 1)) {
                    /* try { // try from 00c5ecdc to 00c5ece3 has its CatchHandler @ 00c5ed54 */
    (**(code **)(*local_c0 + 0x10))(local_c0);
    iVar1 = FUN_013a0a00(0xffffffff,(long)local_c0 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*local_c0 + 8))(local_c0);
    }
  }
  uVar4 = *param_1;
  plVar3 = operator_new(0x18);
                    /* try { // try from 00c5ed18 to 00c5ed1b has its CatchHandler @ 00c5ed94 */
  FUN_00c69044();
  local_d0 = plVar3;
                    /* try { // try from 00c5ed20 to 00c5ed2b has its CatchHandler @ 00c5ed68 */
  FUN_00c5f690(uVar4,&local_d0);
  if (local_d0 != (long *)0x0) {
    (**(code **)(*local_d0 + 8))();
  }
  return;
}

