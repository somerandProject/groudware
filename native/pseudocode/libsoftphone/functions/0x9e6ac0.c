// rea decompile_all
// name: FUN_009e6ac0
// address: 0x9e6ac0
// body: available
// range: 0x9e6ac0-0x9e6c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9e6b54 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e6ac0(long *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *__s;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  undefined1 local_34 [4];
  
  iVar2 = (int)param_1[1];
  lVar6 = (long)param_2;
  iVar1 = param_5 - param_3;
  local_34[0] = (undefined1)param_4;
  iVar7 = (int)(lVar6 + param_3);
  if (iVar7 != iVar2) {
    local_70 = *param_1;
    local_68 = iVar2 + iVar1;
    local_60 = local_70 + (iVar2 - iVar1);
    *(int *)(param_1 + 1) = local_68;
    local_58 = iVar1;
    FUN_0070e430(&local_70,&local_60);
    iVar2 = (int)param_1[1];
    lVar3 = *param_1;
    if (iVar1 * 2 < iVar2 - iVar7) {
      local_60 = lVar3 + iVar7;
      local_70 = lVar3 + lVar6 + param_5;
      iVar5 = (int)(lVar6 + param_5);
      local_68 = iVar2 - iVar5;
      local_58 = iVar2 - (iVar1 * 2 + iVar7);
      FUN_0070e68c(&local_70,&local_60);
      puVar4 = (undefined1 *)*param_1;
      __s = puVar4 + lVar6;
      iVar2 = (int)local_34 - (int)puVar4;
      if ((puVar4 + (int)param_1[1] <= local_34 || local_34 < puVar4) || puVar4 == (undefined1 *)0x0
         ) {
        iVar2 = -1;
      }
      if (iVar2 < 0) {
        if (param_5 == 0) {
          return;
        }
      }
      else {
        if (param_5 == 0) {
          return;
        }
        iVar7 = 0;
        if (iVar5 <= iVar2) {
          iVar7 = iVar1;
        }
        param_4 = (uint)(byte)puVar4[iVar7 + iVar2];
      }
    }
    else {
      if (param_5 == 0) {
        return;
      }
      __s = (undefined1 *)(lVar3 + lVar6);
    }
    memset(__s,param_4,(long)param_5);
    return;
  }
  lVar3 = *param_1;
  *(int *)(param_1 + 1) = param_5 + param_2;
  if (iVar1 != 0) {
    memset((void *)(lVar3 + lVar6 + param_3),param_4,(long)iVar1);
    lVar3 = *param_1;
  }
  if (param_3 == 0) {
    return;
  }
  memset((void *)(lVar3 + lVar6),param_4,(long)param_3);
  return;
}

