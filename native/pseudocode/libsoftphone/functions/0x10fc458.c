// rea decompile_all
// name: FUN_010fc458
// address: 0x10fc458
// body: available
// range: 0x10fc458-0x10fc663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010fc458(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 uVar10;
  char *local_a0;
  undefined4 local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined6 local_84;
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  char *local_70;
  undefined4 local_68;
  ulong local_60;
  int local_58;
  
  uVar1 = *(uint *)(param_1 + 2);
  if (uVar1 < 3) {
    pcVar8 = (&PTR_s_Running_013f41d0)[(int)uVar1];
    uVar10 = *(undefined4 *)(&DAT_00319ebc + (long)(int)uVar1 * 4);
  }
  else {
    uVar10 = 0xf;
    pcVar8 = "(Invalid Value)";
  }
  local_70 = "State";
  local_68 = 5;
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_70);
  local_90 = (int)pcVar8;
  uStack_8c = (undefined4)((ulong)pcVar8 >> 0x20);
  local_88 = uVar10;
  uVar4 = FUN_0121b4a8(&local_90);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_84 = 0;
  uStack_8c = 0;
  local_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90 = 1;
                    /* try { // try from 010fc538 to 010fc53f has its CatchHandler @ 010fc664 */
  FUN_0104f834(&local_90,(int)param_1[1]);
  local_98 = 9;
  local_a0 = "PairCount";
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_a0);
  local_58 = local_90 + -1;
  local_60 = (ulong)&local_90 | 4;
  uVar4 = FUN_0121b4a8(&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if ((int)param_1[1] != 0) {
    uVar9 = 0;
    do {
      uVar7 = *(undefined8 *)(*param_1 + uVar9 * 8);
      local_90 = 0x2be141;
      uStack_8c = 0;
      local_88 = 0xd;
      local_60 = FUN_0121b4a8(&local_90);
                    /* try { // try from 010fc5f8 to 010fc613 has its CatchHandler @ 010fc67c */
      uVar4 = FUN_0122afdc(param_2 + 0x10,&local_60);
      FUN_010fb5c0(uVar7,uVar4,0);
      if (*(int *)(local_60 - 4) != 0) {
        pvVar6 = (void *)(local_60 - 8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar2 == 1) {
          operator_delete__(pvVar6);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

