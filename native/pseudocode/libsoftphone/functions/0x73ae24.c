// rea decompile_all
// name: FUN_0073ae24
// address: 0x73ae24
// body: available
// range: 0x73ae24-0x73b147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x73b01c to 0x121c688 FUN_0121c688 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073ae24(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_48 [2];
  ulong local_40;
  undefined8 local_38;
  
  local_48[0] = *param_1;
  iVar1 = *param_2;
  if (local_48[0] == iVar1) {
    switch(local_48[0]) {
    case 1:
      FUN_0121c688(param_1 + 2,param_2 + 2);
      return;
    case 2:
    case 3:
      uVar3 = *(undefined8 *)(param_1 + 2);
      iVar1 = param_2[4];
      iVar2 = param_1[4];
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = uVar3;
      param_1[4] = iVar1;
      param_2[4] = iVar2;
      iVar1 = param_1[5];
      param_1[5] = param_2[5];
      param_2[5] = iVar1;
      break;
    case 4:
      iVar1 = param_1[2];
      *(char *)(param_1 + 2) = (char)param_2[2];
      *(char *)(param_2 + 2) = (char)iVar1;
      break;
    case 5:
      uVar3 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = uVar3;
      break;
    case 6:
      uVar3 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = uVar3;
    }
  }
  else if (local_48[0] == 0) {
    *param_1 = iVar1;
    switch(iVar1) {
    case 1:
      *(int **)(param_1 + 2) = param_1 + 5;
      param_1[4] = 0;
      param_1[5] = 0;
      break;
    case 2:
    case 3:
      param_1[4] = 0;
      param_1[5] = 0;
    case 5:
    case 6:
      param_1[2] = 0;
      param_1[3] = 0;
      break;
    case 4:
      *(undefined1 *)(param_1 + 2) = 0;
    }
    FUN_0073ae24(param_1,param_2);
    if (*param_2 != 0) {
      if (*param_2 - 1U < 3) {
        FUN_01096c14(param_2);
      }
      *param_2 = 0;
    }
  }
  else if (iVar1 == 0) {
    *param_2 = local_48[0];
    switch(local_48[0]) {
    case 1:
      *(int **)(param_2 + 2) = param_2 + 5;
      param_2[4] = 0;
      param_2[5] = 0;
      break;
    case 2:
    case 3:
      param_2[4] = 0;
      param_2[5] = 0;
    case 5:
    case 6:
      param_2[2] = 0;
      param_2[3] = 0;
      break;
    case 4:
      *(undefined1 *)(param_2 + 2) = 0;
    }
    FUN_0073ae24(param_1,param_2);
    if (*param_1 != 0) {
      if (*param_1 - 1U < 3) {
        FUN_01096c14(param_1);
      }
      *param_1 = 0;
    }
  }
  else {
    switch(local_48[0]) {
    case 1:
      local_40 = (long)&local_38 + 4;
      local_38 = 0;
      break;
    case 2:
    case 3:
      local_38 = 0;
    case 5:
    case 6:
      local_40 = 0;
      break;
    case 4:
      local_40 = local_40 & 0xffffffffffffff00;
    }
                    /* try { // try from 0073aee0 to 0073af0f has its CatchHandler @ 0073b14c */
    FUN_0073ae24(param_1,local_48);
    iVar1 = *param_2;
    if (*param_1 != iVar1) {
      if (*param_1 - 1U < 3) {
        FUN_01096c14(param_1);
      }
      *param_1 = iVar1;
      switch(iVar1) {
      case 1:
        *(int **)(param_1 + 2) = param_1 + 5;
        param_1[4] = 0;
        param_1[5] = 0;
        break;
      case 2:
      case 3:
        param_1[4] = 0;
        param_1[5] = 0;
      case 5:
      case 6:
        param_1[2] = 0;
        param_1[3] = 0;
        break;
      case 4:
        *(undefined1 *)(param_1 + 2) = 0;
      }
    }
                    /* try { // try from 0073b0ac to 0073b117 has its CatchHandler @ 0073b14c */
    FUN_0073ae24(param_1,param_2);
    iVar1 = local_48[0];
    if (*param_2 != local_48[0]) {
      if (*param_2 - 1U < 3) {
        FUN_01096c14(param_2);
      }
      *param_2 = iVar1;
      switch(iVar1) {
      case 1:
        *(int **)(param_2 + 2) = param_2 + 5;
        param_2[4] = 0;
        param_2[5] = 0;
        break;
      case 2:
      case 3:
        param_2[4] = 0;
        param_2[5] = 0;
      case 5:
      case 6:
        param_2[2] = 0;
        param_2[3] = 0;
        break;
      case 4:
        *(undefined1 *)(param_2 + 2) = 0;
      }
    }
    FUN_0073ae24(param_2,local_48);
                    /* try { // try from 0073b118 to 0073b11f has its CatchHandler @ 0073b148 */
    FUN_01096c14(local_48);
  }
  return;
}

