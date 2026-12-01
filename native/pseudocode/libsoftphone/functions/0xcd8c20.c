// rea decompile_all
// name: FUN_00cd8c20
// address: 0xcd8c20
// body: available
// range: 0xcd8c20-0xcd8e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd8c20(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 local_18;
  
  lVar2 = *param_1;
  while (lVar2 != 0) {
    if (*(long **)(lVar2 + 0x210) != (long *)0x0) {
      lVar3 = *(long *)(lVar2 + 0x218);
      lVar4 = *(long *)(lVar2 + 0x220);
      if (lVar3 == 0) {
        **(long **)(lVar2 + 0x210) = lVar4;
      }
      else {
        *(long *)(lVar3 + 0x220) = lVar4;
        lVar4 = *(long *)(lVar2 + 0x220);
      }
      if (lVar4 != 0) {
        *(long *)(lVar4 + 0x218) = lVar3;
      }
      *(undefined8 *)(lVar2 + 0x210) = 0;
      *(undefined8 *)(lVar2 + 0x218) = 0;
      *(undefined8 *)(lVar2 + 0x220) = 0;
    }
    if (*(undefined8 **)(lVar2 + 0x28) != (undefined8 *)0x0) {
                    /* try { // try from 00cd8e64 to 00cd8e67 has its CatchHandler @ 00cd8e90 */
      (**(code **)**(undefined8 **)(lVar2 + 0x28))();
    }
    lVar2 = *param_1;
  }
  FUN_00cd8920(param_1 + 0x22);
  FUN_00cd89f0(param_1 + 0x20);
  iVar1 = (int)param_1[0x1f];
  while (iVar1 != 0) {
    lVar2 = param_1[0x1e] + (long)iVar1 * 0x10;
    local_18 = *(undefined8 *)(lVar2 + -8);
    *(undefined8 *)(lVar2 + -8) = 0;
    FUN_00cdc2ec(&local_18);
    lVar2 = (long)(int)param_1[0x1f] + -1;
    *(int *)(param_1 + 0x1f) = (int)lVar2;
    lVar2 = *(long *)(param_1[0x1e] + lVar2 * 0x10);
    if (*(int *)(lVar2 + -4) != 0) {
      pvVar6 = (void *)(lVar2 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    iVar1 = (int)param_1[0x1f];
  }
  FUN_00ce1ac0(param_1 + 0x1e);
  FUN_0122c6f4(param_1 + 0x18);
  iVar1 = (int)param_1[0x17];
  while (iVar1 != 0) {
    lVar2 = param_1[0x16] + (long)iVar1 * 0x10;
    local_18 = *(undefined8 *)(lVar2 + -8);
    *(undefined8 *)(lVar2 + -8) = 0;
    FUN_00cddd84(&local_18);
    lVar2 = (long)(int)param_1[0x17] + -1;
    *(int *)(param_1 + 0x17) = (int)lVar2;
    lVar2 = *(long *)(param_1[0x16] + lVar2 * 0x10);
    if (*(int *)(lVar2 + -4) != 0) {
      pvVar6 = (void *)(lVar2 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    iVar1 = (int)param_1[0x17];
  }
  FUN_00ce3528(param_1 + 0x16);
  thunk_FUN_0122acec(param_1 + 0x12);
  FUN_00805638(param_1 + 0x10);
  FUN_00cdf3d8(param_1 + 0xe);
  FUN_00cdf6a4(param_1 + 0xc);
  FUN_00cdfb94(param_1 + 10);
  FUN_00ce0990(param_1 + 8);
  FUN_0121c4d4(param_1 + 6);
  if ((long *)param_1[5] != (long *)0x0) {
    (**(code **)(*(long *)param_1[5] + 8))();
  }
  param_1[5] = -1;
                    /* try { // try from 00cd8cdc to 00cd8ce3 has its CatchHandler @ 00cd8e7c */
  FUN_0109ef70(param_1 + 3);
  plVar5 = (long *)param_1[4];
  if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00cd8d08 to 00cd8d0f has its CatchHandler @ 00cd8e78 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  FUN_0121c4d4(param_1 + 1);
  return;
}

