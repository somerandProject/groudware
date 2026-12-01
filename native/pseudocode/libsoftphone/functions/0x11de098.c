// rea decompile_all
// name: FUN_011de098
// address: 0x11de098
// body: available
// range: 0x11de098-0x11de387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011de098(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 local_68 [2];
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  FUN_011e5254(param_1,2,1);
  local_50 = *(long *)(param_2 + 0x20);
  local_48 = param_2[0x1e];
  FUN_0107d06c(param_2 + 0x1c,&local_50);
  lVar4 = *(long *)(param_2 + 0x20);
  iVar2 = param_2[0x1e];
  local_68[0] = 4;
                    /* try { // try from 011de104 to 011de1cf has its CatchHandler @ 011de38c */
  FUN_0104ab10(local_68,param_1);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar1,0,2);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < iVar2) {
    local_60 = lVar4;
    local_58 = iVar2;
    FUN_008eb614(param_1,&local_60);
  }
  else {
    local_58 = iVar1 + iVar2;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_50 = lVar4;
    local_48 = iVar2;
    FUN_0070e430(&local_60,&local_50);
  }
  FUN_0104ad5c(param_1,iVar1);
  local_50 = *(long *)(param_2 + 0x20);
  local_48 = param_2[0x1e];
                    /* try { // try from 011de1e0 to 011de1eb has its CatchHandler @ 011de388 */
  FUN_0107cea8(param_2 + 0x1c,&local_50);
  if (*param_2 == 0) {
    if (param_2[2] == 0) {
      return param_1;
    }
    if (param_2[6] == 0) {
      return param_1;
    }
    if (param_2[10] == 0) {
      return param_1;
    }
    if (param_2[0xe] == 0) {
      return param_1;
    }
    if (param_2[0x12] == 0) {
      return param_1;
    }
  }
  else {
    if (param_2[2] != 0) {
      return param_1;
    }
    if (param_2[6] != 0) {
      return param_1;
    }
    if (param_2[10] != 0) {
      return param_1;
    }
    if (param_2[0xe] != 0) {
      return param_1;
    }
    if (param_2[0x12] != 0 || param_2[0x16] != 0) {
      return param_1;
    }
  }
  local_60 = CONCAT44(local_60._4_4_,0xa0000000);
  FUN_0104ab10(&local_60,param_1);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar1,0,2);
  lVar4 = param_1[1];
  if (*param_2 == 0) {
    puVar3 = &DAT_003023b4;
    if ((((param_2[2] != 0) && (param_2[6] != 0)) && (param_2[10] != 0)) &&
       ((param_2[0xe] != 0 && (param_2[0x12] != 0)))) {
      puVar3 = &DAT_003023c4;
    }
  }
  else {
    puVar3 = &DAT_003023b4;
    if (((param_2[2] == 0) && (param_2[6] == 0)) && ((param_2[10] == 0 && (param_2[0xe] == 0)))) {
      if (param_2[0x12] == 0 && param_2[0x16] == 0) {
        puVar3 = &DAT_003023b8;
      }
      else {
        puVar3 = &DAT_003023b4;
      }
    }
  }
  FUN_011e8500(param_1,*puVar3,&local_50,param_2);
  FUN_0104ad5c(param_1,(int)lVar4);
  return param_1;
}

