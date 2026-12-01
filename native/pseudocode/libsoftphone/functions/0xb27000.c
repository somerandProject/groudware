// rea decompile_all
// name: FUN_00b27000
// address: 0xb27000
// body: available
// range: 0xb27000-0xb271d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b27000(long *param_1,int *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *__s;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_68;
  int local_60;
  undefined4 uStack_5c;
  int local_58;
  int local_54;
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  int local_38;
  
  uVar2 = *(uint *)(param_1 + 1);
  iVar3 = *param_2;
  if ((int)uVar2 < 1) {
    uVar8 = 0;
    if (uVar2 == 0) goto LAB_00b270e0;
  }
  else {
    uVar8 = 0;
    uVar7 = uVar2;
    do {
      uVar4 = uVar7 >> 1;
      if (*(int *)(*param_1 + (long)(int)(uVar4 + uVar8) * 0x18) < iVar3) {
        uVar8 = uVar4 + uVar8 + 1;
        uVar4 = uVar7 + ~uVar4;
      }
      uVar7 = uVar4;
    } while (0 < (int)uVar4);
    if (uVar8 == uVar2) goto LAB_00b270e0;
  }
  lVar5 = *param_1;
  if (*(int *)(lVar5 + (long)(int)uVar8 * 0x18) == iVar3) {
    lVar6 = lVar5 + (long)(int)uVar8 * 0x18;
    local_60 = *(int *)(param_3 + 1);
    lVar1 = lVar6 + 8;
    local_68 = *param_3;
    if (local_60 <= *(int *)(lVar6 + 0x10)) {
      local_40 = local_68;
      local_38 = local_60;
      FUN_00b271e8(lVar1,&local_40);
      return param_1;
    }
    if (*(int *)(lVar5 + (long)(int)uVar8 * 0x18 + 0x14) < local_60) {
      FUN_00b273f8(lVar1,&local_68);
      return param_1;
    }
    local_50 = local_68;
    local_48 = local_60;
    FUN_00b27310(lVar1,&local_50);
    return param_1;
  }
LAB_00b270e0:
  local_68 = CONCAT44(local_68._4_4_,iVar3);
  FUN_008b1450(&local_60,param_3);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b27104 to 00b2712f has its CatchHandler @ 00b271d4 */
    FUN_00b274f4(param_1,uVar8,0,&local_68);
  }
  else {
    FUN_00b2778c(param_1,uVar8,0,&local_68);
  }
  if (local_58 != 0) {
    iVar3 = local_58 + -1;
    local_58 = iVar3;
    FUN_006772d4(CONCAT44(uStack_5c,local_60) + (long)iVar3 * 0x10);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)local_58;
      local_58 = (int)(lVar5 + -1);
      FUN_006772d4(CONCAT44(uStack_5c,local_60) + (lVar5 + -1) * 0x10);
    }
  }
  __s = (void *)CONCAT44(uStack_5c,local_60);
  if (local_54 != 0) {
    memset(__s,0,(long)local_54 << 4);
    __s = (void *)CONCAT44(uStack_5c,local_60);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  return param_1;
}

