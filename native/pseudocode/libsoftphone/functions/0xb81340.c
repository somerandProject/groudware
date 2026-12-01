// rea decompile_all
// name: FUN_00b81340
// address: 0xb81340
// body: available
// range: 0xb81340-0xb81537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b81340(long param_1,int param_2,undefined8 param_3,int *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_60 [16];
  long *local_50;
  long *local_48;
  long *local_28;
  
  uVar2 = *(uint *)(param_1 + 0x108);
  lVar6 = *(long *)(param_1 + 0x100);
  uVar8 = uVar2;
  if ((int)uVar2 < 1) {
    uVar10 = 0;
    if (uVar2 != 0) goto LAB_00b813cc;
  }
  else {
    uVar10 = 0;
    uVar11 = uVar2;
    do {
      uVar3 = uVar11 >> 1;
      if (*(int *)(lVar6 + (long)(int)(uVar3 + uVar10) * 0x18) < param_2) {
        uVar10 = uVar3 + uVar10 + 1;
        uVar3 = uVar11 + ~uVar3;
      }
      uVar11 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar10 != uVar2) {
LAB_00b813cc:
      if (*(int *)(lVar6 + (long)(int)uVar10 * 0x18) == param_2) {
        uVar8 = uVar10;
      }
    }
  }
  puVar1 = (undefined8 *)0x0;
  if (uVar8 != uVar2) {
    puVar1 = (undefined8 *)(lVar6 + (long)(int)uVar8 * 0x18 + 8);
  }
  local_50 = (long *)*puVar1;
  local_48 = (long *)puVar1[1];
  if (local_48 != (long *)0x0) {
    FUN_013a0a00(1,local_48 + 1);
  }
  plVar4 = local_50;
  if (local_50 == (long *)0x0) goto LAB_00b814d0;
  iVar5 = *param_4;
  if (*param_4 <= (int)local_50[0xb]) {
    iVar5 = (int)local_50[0xb];
  }
  *(int *)(local_50 + 0xb) = iVar5;
                    /* try { // try from 00b81438 to 00b8144b has its CatchHandler @ 00b8154c */
  FUN_0121c350(auStack_60,param_3,0,0x7fffffff);
                    /* try { // try from 00b81450 to 00b8145b has its CatchHandler @ 00b8153c */
  FUN_00b908cc(&local_28,plVar4 + 9,auStack_60);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  FUN_0121c4d4(auStack_60);
  uVar2 = *(uint *)(plVar4 + 10);
  if (0 < (int)uVar2) {
    if (*(long *)(plVar4[9] + 0x10) != 0) goto LAB_00b814d0;
    uVar7 = 0;
    plVar9 = (long *)(plVar4[9] + 0x28);
    do {
      if ((ulong)uVar2 - 1 == uVar7) goto LAB_00b814b4;
      lVar6 = *plVar9;
      uVar7 = uVar7 + 1;
      plVar9 = plVar9 + 3;
    } while (lVar6 == 0);
    if (uVar7 < uVar2) goto LAB_00b814d0;
  }
LAB_00b814b4:
                    /* try { // try from 00b814bc to 00b814cf has its CatchHandler @ 00b8154c */
  (**(code **)(*plVar4 + 0x18))(plVar4);
  FUN_00b81560(param_1 + 0x100,param_2);
LAB_00b814d0:
  plVar4 = local_48;
  if ((local_48 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar5 == 1)) {
                    /* try { // try from 00b814f4 to 00b814fb has its CatchHandler @ 00b81538 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return;
}

