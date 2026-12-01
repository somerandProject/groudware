// rea decompile_all
// name: FUN_012d5abc
// address: 0x12d5abc
// body: available
// range: 0x12d5abc-0x12d5c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012d5abc(long *param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined **local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  undefined1 auStack_78 [8];
  long local_70;
  undefined4 local_68;
  long local_60;
  long local_58;
  undefined8 *local_50 [2];
  long alStack_40 [2];
  
  lVar2 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar2 + 8);
  lVar2 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(lVar2 + 8);
  }
  lVar2 = (**(code **)(*plVar5 + 0x730))(plVar5,uVar3);
  if (lVar2 == 0) {
    FUN_012d58c4(&local_58,&DAT_014a4610,param_2);
    local_90 = *(undefined8 *)((long)local_50 + *(long *)(local_58 + -0x18));
    local_80 = *(long *)((long)alStack_40 + *(long *)(local_58 + -0x18));
    if (local_80 != 0) {
      *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
    }
    local_88 = &PTR_FUN_013a97c0;
    local_a0 = &PTR_LAB_013fca40;
    local_98 = &PTR_LAB_013fca68;
    local_50[0] = &DAT_013a97e0;
    FUN_0126cb58(alStack_40);
                    /* try { // try from 012d5bac to 012d5bbb has its CatchHandler @ 012d5c50 */
    FUN_012d5c7c(auStack_78,&local_a0);
    local_98 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_88);
    *param_1 = local_60;
    *(undefined4 *)(param_1 + 1) = local_68;
    if (local_70 != 0) {
                    /* try { // try from 012d5be0 to 012d5be7 has its CatchHandler @ 012d5c68 */
      lVar2 = FUN_012e19c8(1);
      if (local_70 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)(local_70 + 8);
      }
                    /* try { // try from 012d5c2c to 012d5c33 has its CatchHandler @ 012d5c68 */
      (**(code **)(**(long **)(lVar2 + 8) + 0x600))(*(long **)(lVar2 + 8),uVar3,local_60,0);
    }
    FUN_0126cb58(auStack_78);
  }
  else {
    lVar4 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar4 + 8);
    }
    uVar1 = (**(code **)(*plVar5 + 0x738))(plVar5,uVar3);
    *param_1 = lVar2;
    *(undefined4 *)(param_1 + 1) = uVar1;
  }
  return;
}

