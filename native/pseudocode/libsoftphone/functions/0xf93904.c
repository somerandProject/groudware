// rea decompile_all
// name: FUN_00f93904
// address: 0xf93904
// body: available
// range: 0xf93904-0xf93bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f93904(undefined8 param_1,uint param_2,double *param_3,double *param_4,double *param_5)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_50;
  double local_48;
  
  if (param_2 < 0xe) {
    uVar1 = 1 << (ulong)(param_2 & 0x1f);
    if ((uVar1 & 0x2f80) != 0) {
      if (*(int *)(param_3 + 1) == 0x13) {
        local_48 = *param_3;
      }
      else {
        iVar2 = FUN_00fa38d8(param_3,&local_48,0);
        if (iVar2 == 0) goto LAB_00f93b14;
      }
      if (*(int *)(param_4 + 1) == 0x13) {
        local_50 = *param_4;
      }
      else {
        iVar2 = FUN_00fa38d8(param_4,&local_50,0);
        if (iVar2 == 0) goto LAB_00f93b14;
      }
      dVar3 = local_48;
      dVar4 = local_50;
      goto LAB_00f939d0;
    }
    if ((uVar1 & 0x30) != 0) {
      if (*(int *)(param_3 + 1) == 3) {
        local_48 = *param_3;
      }
      else {
        iVar2 = FUN_00fa382c(param_3,&local_48);
        if (iVar2 == 0) goto LAB_00f93b14;
      }
      if (*(int *)(param_4 + 1) == 3) {
        local_50 = *param_4;
      }
      else {
        iVar2 = FUN_00fa382c(param_4,&local_50);
        if (iVar2 == 0) goto LAB_00f93b14;
      }
      if (param_2 == 4) {
        dVar3 = pow(local_48,local_50);
      }
      else {
        dVar3 = 0.0;
        if (param_2 == 5) {
          dVar3 = local_48 / local_50;
        }
      }
      *param_5 = dVar3;
      goto LAB_00f93a98;
    }
  }
  if (*(int *)(param_3 + 1) == 3) {
    local_48 = *param_3;
  }
  else {
    if ((*(int *)(param_3 + 1) == 0x13) && (*(int *)(param_4 + 1) == 0x13)) {
      dVar3 = *param_3;
      dVar4 = *param_4;
LAB_00f939d0:
      dVar3 = (double)FUN_00f93bc0(param_1,param_2,dVar3,dVar4);
      *param_5 = dVar3;
      *(undefined4 *)(param_5 + 1) = 0x13;
      return;
    }
    iVar2 = FUN_00fa382c(param_3,&local_48);
    if (iVar2 == 0) goto LAB_00f93b14;
  }
  if (*(int *)(param_4 + 1) == 3) {
    local_50 = *param_4;
  }
  else {
    iVar2 = FUN_00fa382c(param_4,&local_50);
    if (iVar2 == 0) {
LAB_00f93b14:
      FUN_00fa2c9c(param_1,param_3,param_4,param_5,param_2 + 6);
      return;
    }
  }
  dVar3 = local_50;
  dVar4 = 0.0;
  switch(param_2) {
  case 0:
    *param_5 = local_48 + local_50;
    break;
  case 1:
    *param_5 = local_48 - local_50;
    break;
  case 2:
    *param_5 = local_48 * local_50;
    break;
  case 3:
    dVar5 = fmod(local_48,local_50);
    dVar4 = dVar3 + dVar5;
    if (0.0 <= dVar3 * dVar5) {
      dVar4 = dVar5;
    }
  default:
    *param_5 = dVar4;
    break;
  case 4:
    dVar3 = pow(local_48,local_50);
    *param_5 = dVar3;
    break;
  case 5:
    *param_5 = local_48 / local_50;
    break;
  case 6:
    *param_5 = (double)(long)(local_48 / local_50);
    break;
  case 0xc:
    *param_5 = -local_48;
  }
LAB_00f93a98:
  *(undefined4 *)(param_5 + 1) = 3;
  return;
}

