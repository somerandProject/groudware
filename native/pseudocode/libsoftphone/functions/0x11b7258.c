// rea decompile_all
// name: FUN_011b7258
// address: 0x11b7258
// body: available
// range: 0x11b7258-0x11b7443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b7258(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  *(undefined4 *)(param_1 + 0x16) = param_2;
  *(undefined4 *)((long)param_1 + 0xb4) = param_3;
  *(undefined1 *)((long)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  puVar4 = param_1 + 4;
  param_1[5] = 0;
  *puVar4 = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  param_1[0x19] = *param_4;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  lVar3 = param_4[1];
  param_1[0x1a] = lVar3;
  if (lVar3 == 0) {
    plVar1 = (long *)0x0;
  }
  else {
    FUN_013a0a00(1,lVar3 + 8);
    plVar1 = (long *)param_1[9];
  }
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013f6818;
  puStack_68 = param_1;
  local_60 = &LAB_011b74a4;
  uStack_58 = 0;
  local_48 = (long *)&local_70;
  if ((undefined ***)plVar1 == &local_70) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011b7370 to 011b7377 has its CatchHandler @ 011b7448 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011b734c to 011b7353 has its CatchHandler @ 011b7450 */
      (**(code **)(*plVar1 + 0x18))(plVar1,puVar4);
      param_1[9] = 0;
      if (local_48 == (long *)0x0) goto LAB_011b7394;
    }
                    /* try { // try from 011b7388 to 011b738f has its CatchHandler @ 011b7450 */
    uVar2 = (**(code **)(*local_48 + 0x10))(local_48,puVar4);
    param_1[9] = uVar2;
  }
LAB_011b7394:
  plVar1 = (long *)param_1[0x13];
  local_60 = &LAB_011b76bc;
  if (*(int *)((long)param_1 + 0xb4) != 1) {
    local_60 = &LAB_011b79e0;
  }
  uStack_50 = 0;
  uStack_4c = 0;
  local_70 = &PTR_LAB_013f6818;
  puStack_68 = param_1;
  uStack_58 = 0;
  local_48 = (long *)&local_70;
  if ((undefined ***)plVar1 == &local_70) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011b7408 to 011b740f has its CatchHandler @ 011b7444 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 011b73e4 to 011b73eb has its CatchHandler @ 011b744c */
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xe);
      param_1[0x13] = 0;
      if (local_48 == (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 011b7420 to 011b7427 has its CatchHandler @ 011b744c */
    uVar2 = (**(code **)(*local_48 + 0x10))(local_48,param_1 + 0xe);
    param_1[0x13] = uVar2;
  }
  return;
}

