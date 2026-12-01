// rea decompile_all
// name: FUN_0121da74
// address: 0x121da74
// body: available
// range: 0x121da74-0x121dcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0121da74(ulong *param_1,uint param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  int *local_80;
  int local_74;
  long local_70;
  int local_68;
  ulong local_60;
  int local_58;
  
  uVar3 = (uint)param_1[1];
  uVar6 = *param_1;
  uVar8 = *param_3;
  uVar2 = uVar3;
  if ((int)param_2 <= (int)uVar3) {
    uVar2 = param_2;
  }
  uVar4 = (int)uVar8 - (int)uVar6;
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar9 = (ulong)uVar2;
  uVar1 = (int)param_3[1] + uVar3;
  if (uVar6 + (long)(int)uVar3 < uVar8 || uVar8 < uVar6) {
    uVar4 = 0xffffffff;
  }
  if ((int)uVar4 < 0) {
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar3 < (int)uVar1) {
      FUN_0121c540(param_1,uVar1,uVar3);
      sVar5 = (long)(int)uVar1 - (long)(int)param_1[1];
      uVar6 = *param_1;
      if ((int)sVar5 != 0) {
        memset((void *)(uVar6 + (long)(int)param_1[1]),0,sVar5);
        uVar6 = *param_1;
      }
    }
    *(uint *)(param_1 + 1) = uVar1;
    local_68 = uVar3 - uVar2;
    *(undefined1 *)(uVar6 + uVar1) = 0;
    local_60 = *param_1 + uVar9;
    local_70 = *param_1 + (long)(int)param_3[1] + (long)(int)uVar2;
    local_58 = local_68;
    FUN_009feed0(&local_70,&local_60);
    local_60 = *param_3;
    local_70 = *param_1 + uVar9;
    local_58 = (int)param_3[1];
    local_68 = (int)param_1[1] - uVar2;
    FUN_009feed0(&local_70,&local_60);
  }
  else {
    FUN_0121c350(&local_80,param_1,0,0x7fffffff);
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if ((int)param_1[1] < (int)uVar1) {
                    /* try { // try from 0121daf8 to 0121db03 has its CatchHandler @ 0121dcac */
      FUN_0121c540(param_1,uVar1);
      sVar5 = (long)(int)uVar1 - (long)(int)param_1[1];
      if ((int)sVar5 != 0) {
        memset((void *)(*param_1 + (long)(int)param_1[1]),0,sVar5);
      }
    }
    *(uint *)(param_1 + 1) = uVar1;
    local_68 = uVar3 - uVar2;
    *(undefined1 *)(*param_1 + (ulong)uVar1) = 0;
    local_60 = *param_1 + uVar9;
    local_70 = *param_1 + (long)(int)param_3[1] + (long)(int)uVar2;
    local_58 = local_68;
    FUN_009feed0(&local_70,&local_60);
    local_70 = *param_1 + uVar9;
    local_58 = (int)param_3[1];
    local_68 = (int)param_1[1] - uVar2;
    local_60 = (long)local_80 + (ulong)uVar4;
    FUN_009feed0(&local_70,&local_60);
    iVar7 = 4;
    if (local_80 != &local_74) {
      iVar7 = local_74 + 1;
    }
    if (iVar7 != 0) {
      memset(local_80,0,(long)iVar7);
    }
    if (local_80 != &local_74) {
      operator_delete__(local_80 + -2);
    }
  }
  return param_1;
}

