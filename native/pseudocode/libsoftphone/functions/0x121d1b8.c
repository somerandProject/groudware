// rea decompile_all
// name: FUN_0121d1b8
// address: 0x121d1b8
// body: available
// range: 0x121d1b8-0x121d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0121d1b8(ulong *param_1,uint param_2,uint param_3,ulong *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  int *local_90;
  int local_84;
  long local_80;
  int local_78;
  ulong local_70;
  int local_68;
  
  uVar5 = (uint)param_1[1];
  uVar8 = *param_1;
  uVar10 = *param_4;
  uVar2 = uVar5;
  if ((int)param_2 <= (int)uVar5) {
    uVar2 = param_2;
  }
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar3 = uVar5 - uVar2;
  if ((int)param_3 <= (int)(uVar5 - uVar2)) {
    uVar3 = param_3;
  }
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  uVar6 = (int)uVar10 - (int)uVar8;
  if (uVar8 + (long)(int)uVar5 < uVar10 || uVar10 < uVar8) {
    uVar6 = 0xffffffff;
  }
  uVar1 = (uVar5 - uVar3) + (int)param_4[1];
  if ((int)uVar6 < 0) {
    uVar6 = uVar1;
    if ((int)uVar1 <= (int)uVar5) {
      uVar6 = uVar5;
    }
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar5 < (int)uVar6) {
      FUN_0121c540(param_1,uVar6,uVar5);
      sVar7 = (long)(int)uVar6 - (long)(int)param_1[1];
      uVar8 = *param_1;
      if ((int)sVar7 != 0) {
        memset((void *)(uVar8 + (long)(int)param_1[1]),0,sVar7);
        uVar8 = *param_1;
      }
    }
    *(uint *)(param_1 + 1) = uVar6;
    *(undefined1 *)(uVar8 + uVar6) = 0;
    local_78 = uVar5 - (uVar3 + uVar2);
    local_70 = *param_1 + (long)(int)(uVar3 + uVar2);
    local_80 = *param_1 + (long)(int)param_4[1] + (long)(int)uVar2;
    local_68 = local_78;
    FUN_009feed0(&local_80,&local_70);
    local_70 = *param_4;
    local_80 = *param_1 + (ulong)uVar2;
    local_68 = (int)param_4[1];
    local_78 = (int)param_1[1] - uVar2;
    FUN_009feed0(&local_80,&local_70);
  }
  else {
    FUN_0121c350(&local_90,param_1,0,0x7fffffff);
    uVar4 = uVar1;
    if ((int)uVar1 <= (int)uVar5) {
      uVar4 = uVar5;
    }
    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    if ((int)param_1[1] < (int)uVar4) {
                    /* try { // try from 0121d25c to 0121d267 has its CatchHandler @ 0121d46c */
      FUN_0121c540(param_1,uVar4);
      sVar7 = (long)(int)uVar4 - (long)(int)param_1[1];
      if ((int)sVar7 != 0) {
        memset((void *)(*param_1 + (long)(int)param_1[1]),0,sVar7);
      }
    }
    *(uint *)(param_1 + 1) = uVar4;
    *(undefined1 *)(*param_1 + (ulong)uVar4) = 0;
    local_78 = uVar5 - (uVar3 + uVar2);
    local_70 = *param_1 + (long)(int)(uVar3 + uVar2);
    local_80 = *param_1 + (long)(int)param_4[1] + (long)(int)uVar2;
    local_68 = local_78;
    FUN_009feed0(&local_80,&local_70);
    local_80 = *param_1 + (ulong)uVar2;
    local_68 = (int)param_4[1];
    local_78 = (int)param_1[1] - uVar2;
    local_70 = (long)local_90 + (ulong)uVar6;
    FUN_009feed0(&local_80,&local_70);
    iVar9 = 4;
    if (local_90 != &local_84) {
      iVar9 = local_84 + 1;
    }
    if (iVar9 != 0) {
      memset(local_90,0,(long)iVar9);
    }
    if (local_90 != &local_84) {
      operator_delete__(local_90 + -2);
    }
  }
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if ((int)param_1[1] < (int)uVar1) {
    FUN_0121c540(param_1,uVar1);
    sVar7 = (long)(int)uVar1 - (long)(int)param_1[1];
    if ((int)sVar7 != 0) {
      memset((void *)(*param_1 + (long)(int)param_1[1]),0,sVar7);
    }
  }
  *(uint *)(param_1 + 1) = uVar1;
  *(undefined1 *)(*param_1 + (ulong)uVar1) = 0;
  return param_1;
}

