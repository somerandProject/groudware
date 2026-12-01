// rea decompile_all
// name: FUN_00d8868c
// address: 0xd8868c
// body: available
// range: 0xd8868c-0xd8886f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8871c to 0xd889ec FUN_00d889ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd88820 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8868c(long *param_1,int param_2,int param_3,byte param_4,int param_5)

{
  void *__s;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  byte *local_70;
  int local_68;
  byte *local_60;
  int local_58;
  byte local_34 [4];
  
  iVar2 = (int)param_1[1];
  lVar5 = (long)param_2;
  iVar1 = param_5 - param_3;
  iVar6 = (int)(lVar5 + param_3);
  local_34[0] = param_4;
  if (iVar6 == iVar2) {
    __s = (void *)(*param_1 + lVar5 + param_3);
    *(int *)(param_1 + 1) = param_5 + param_2;
    if ((param_4 & 1) != 0) {
      FUN_00d889ec(__s,1,iVar1);
      FUN_00d889ec(*param_1 + lVar5,1,param_3);
      return;
    }
    if (iVar1 != 0) {
      memset(__s,0,(long)iVar1);
    }
    if (param_3 == 0) {
      return;
    }
    memset((void *)(*param_1 + lVar5),0,(long)param_3);
    return;
  }
  local_70 = (byte *)*param_1;
  local_68 = iVar2 + iVar1;
  local_60 = local_70 + (iVar2 - iVar1);
  *(int *)(param_1 + 1) = local_68;
  local_58 = iVar1;
  FUN_00d888c4(&local_70,&local_60);
  iVar2 = (int)param_1[1];
  pbVar3 = (byte *)*param_1;
  if (iVar1 * 2 < iVar2 - iVar6) {
    local_60 = pbVar3 + iVar6;
    local_70 = pbVar3 + lVar5 + param_5;
    iVar4 = (int)(lVar5 + param_5);
    local_68 = iVar2 - iVar4;
    local_58 = iVar2 - (iVar1 * 2 + iVar6);
    FUN_00d88b50(&local_70,&local_60);
    pbVar3 = (byte *)*param_1;
    iVar2 = (int)local_34 - (int)pbVar3;
    if ((pbVar3 + (int)param_1[1] <= local_34 || local_34 < pbVar3) || pbVar3 == (byte *)0x0) {
      iVar2 = -1;
    }
    if (-1 < iVar2) {
      iVar6 = 0;
      if (iVar4 <= iVar2) {
        iVar6 = iVar1;
      }
      param_4 = pbVar3[iVar6 + iVar2];
      goto joined_r0x00d88828;
    }
  }
  param_4 = param_4 & 1;
joined_r0x00d88828:
  if (param_4 == 0) {
    if (param_5 != 0) {
      memset(pbVar3 + lVar5,0,(long)param_5);
    }
  }
  else {
    FUN_00d889ec(pbVar3 + lVar5,1,param_5);
  }
  return;
}

