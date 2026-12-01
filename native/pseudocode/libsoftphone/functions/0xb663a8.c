// rea decompile_all
// name: FUN_00b663a8
// address: 0xb663a8
// body: available
// range: 0xb663a8-0xb665e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b663a8(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long **pplVar4;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long *local_80;
  long local_78 [4];
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  *(undefined1 *)(param_1 + 0x238) = 1;
  *(undefined1 *)(param_1 + 0x289) = 1;
  plVar1 = (long *)FUN_00bb8924();
  (**(code **)(*plVar1 + 0x18))();
  lVar2 = FUN_00bb8924();
  plVar1 = *(long **)(param_2 + 0x28);
  local_e8 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  if (plVar1 != (long *)0x0) {
    local_e8 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_110);
  }
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  local_b8 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_e8 == (long *)0x0) {
    pplVar4 = &local_48;
    local_78[2] = 0;
    local_78[1] = 0;
    uStack_58 = 0;
    local_78[3] = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_78[0] = param_1;
LAB_00b664e4:
    *pplVar4 = (long *)0x0;
  }
  else {
                    /* try { // try from 00b66460 to 00b66463 has its CatchHandler @ 00b665f4 */
    local_80 = (long *)(**(code **)(*local_e8 + 0x10))(local_e8,&local_a8);
    local_e8 = (long *)0x0;
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 00b6647c to 00b664bf has its CatchHandler @ 00b665fc */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
      local_b8 = (long *)0x0;
    }
    local_48 = (long *)0x0;
    local_78[0] = local_b0;
    local_78[2] = 0;
    local_78[1] = 0;
    uStack_58 = 0;
    local_78[3] = 0;
    local_51 = 0;
    uStack_50 = 0;
    if (local_80 != (long *)0x0) {
      local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,local_78 + 1);
      pplVar4 = &local_80;
      goto LAB_00b664e4;
    }
  }
                    /* try { // try from 00b664e8 to 00b664ef has its CatchHandler @ 00b66604 */
  local_b8 = (long *)FUN_00b674f0(local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00b66510 to 00b66513 has its CatchHandler @ 00b665f0 */
    (**(code **)(*local_48 + 0x18))(local_48,local_78 + 1);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 00b66530 to 00b66533 has its CatchHandler @ 00b665ec */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 00b6653c to 00b6658b has its CatchHandler @ 00b6661c */
  local_78[0] = param_1;
  lVar2 = FUN_00876e70(lVar2 + 0x28,local_78);
  plVar1 = *(long **)(lVar2 + 0x28);
  if (plVar1 != local_b8) {
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar2);
      *(undefined8 *)(lVar2 + 0x28) = 0;
    }
    if (local_b8 == (long *)0x0) goto LAB_00b665ac;
    uVar3 = (**(code **)(*local_b8 + 8))(local_b8,lVar2);
    *(undefined8 *)(lVar2 + 0x28) = uVar3;
    plVar1 = local_b8;
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b665a0 to 00b665a7 has its CatchHandler @ 00b665e4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,&local_e0);
    local_b8 = (long *)0x0;
  }
LAB_00b665ac:
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 00b665c4 to 00b665c7 has its CatchHandler @ 00b665e8 */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
  }
  return;
}

