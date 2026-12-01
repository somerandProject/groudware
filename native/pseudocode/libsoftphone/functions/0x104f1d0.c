// rea decompile_all
// name: FUN_0104f1d0
// address: 0x104f1d0
// body: available
// range: 0x104f1d0-0x104f833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104f1d0(long *param_1,long *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 uVar7;
  ulong uVar8;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  switch(*param_3) {
  case 0:
    iVar1 = (int)param_1[1];
    if (iVar1 == *(int *)((long)param_1 + 0xc)) {
      FUN_009e6924(param_1,(long)iVar1,0,10,1);
      iVar1 = (int)param_1[1];
    }
    else {
      *(undefined1 *)(*param_1 + (long)iVar1) = 10;
      iVar1 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar1;
    }
    local_40 = *param_2;
    local_38 = (int)param_2[1] + 1;
    if (*(int *)((long)param_1 + 0xc) - iVar1 <= (int)param_2[1]) {
LAB_0104f62c:
      FUN_008eb614(param_1,&local_40);
      return;
    }
    local_48 = iVar1 + local_38;
    local_50 = *param_1;
    *(int *)(param_1 + 1) = local_48;
    break;
  case 1:
    iVar1 = (int)param_1[1];
    if (iVar1 == *(int *)((long)param_1 + 0xc)) {
      FUN_009e6924(param_1,(long)iVar1,0,2,1);
      iVar1 = (int)param_1[1];
    }
    else {
      *(undefined1 *)(*param_1 + (long)iVar1) = 2;
      iVar1 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar1;
    }
    local_40 = *param_2;
    local_38 = (int)param_2[1] + 1;
    if ((int)param_2[1] < *(int *)((long)param_1 + 0xc) - iVar1) {
      local_48 = iVar1 + local_38;
      local_50 = *param_1;
      *(int *)(param_1 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    else {
      FUN_008eb614(param_1,&local_40);
    }
    iVar2 = param_3[4];
    iVar1 = (int)param_1[1];
    if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
      FUN_009e6924(param_1,iVar1,0,0,4);
    }
    else {
      *(int *)(param_1 + 1) = iVar1 + 4;
      *(undefined4 *)(*param_1 + (long)iVar1) = 0;
    }
    local_40 = *param_1;
    local_38 = (int)param_1[1];
    FUN_0104a6d8(&local_40,iVar1,iVar2 + 1,4);
    local_40 = *(long *)(param_3 + 2);
    local_38 = param_3[4] + 1;
    if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] <= param_3[4]) goto LAB_0104f62c;
    local_48 = (int)param_1[1] + local_38;
    local_50 = *param_1;
    *(int *)(param_1 + 1) = local_48;
    break;
  case 2:
    lVar4 = (long)(int)param_1[1];
    if ((int)param_1[1] != *(int *)((long)param_1 + 0xc)) {
      lVar6 = *param_1;
      uVar7 = 4;
LAB_0104f408:
      *(undefined1 *)(lVar6 + lVar4) = uVar7;
      iVar1 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar1;
      goto LAB_0104f418;
    }
    uVar5 = 4;
    goto LAB_0104f2a8;
  case 3:
    lVar4 = (long)(int)param_1[1];
    if ((int)param_1[1] != *(int *)((long)param_1 + 0xc)) {
      lVar6 = *param_1;
      uVar7 = 3;
      goto LAB_0104f408;
    }
    uVar5 = 3;
LAB_0104f2a8:
    FUN_009e6924(param_1,lVar4,0,uVar5,1);
    iVar1 = (int)param_1[1];
LAB_0104f418:
    local_40 = *param_2;
    local_38 = (int)param_2[1] + 1;
    if ((int)param_2[1] < *(int *)((long)param_1 + 0xc) - iVar1) {
      local_48 = iVar1 + local_38;
      local_50 = *param_1;
      *(int *)(param_1 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    else {
      FUN_008eb614(param_1,&local_40);
    }
    FUN_0104ecd8(param_1,param_3);
    return;
  case 4:
    iVar1 = (int)param_1[1];
    if (iVar1 == *(int *)((long)param_1 + 0xc)) {
      FUN_009e6924(param_1,(long)iVar1,0,8,1);
      iVar1 = (int)param_1[1];
    }
    else {
      *(undefined1 *)(*param_1 + (long)iVar1) = 8;
      iVar1 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar1;
    }
    local_40 = *param_2;
    local_38 = (int)param_2[1] + 1;
    if ((int)param_2[1] < *(int *)((long)param_1 + 0xc) - iVar1) {
      local_48 = iVar1 + local_38;
      local_50 = *param_1;
      *(int *)(param_1 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    else {
      FUN_008eb614(param_1,&local_40);
    }
    iVar1 = (int)param_1[1];
    bVar3 = *param_3 == 4 && (char)param_3[2] != '\0';
    if (iVar1 == *(int *)((long)param_1 + 0xc)) {
      FUN_009e6924(param_1,(long)iVar1,0,bVar3,1);
      return;
    }
    *(bool *)(*param_1 + (long)iVar1) = bVar3;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return;
  case 5:
    iVar1 = (int)param_1[1];
    uVar8 = *(ulong *)(param_3 + 2);
    lVar4 = (long)iVar1;
    if (uVar8 == (long)(int)uVar8) {
      if (iVar1 == *(int *)((long)param_1 + 0xc)) {
        FUN_009e6924(param_1,lVar4,0,0x10,1);
        iVar1 = (int)param_1[1];
      }
      else {
        *(undefined1 *)(*param_1 + lVar4) = 0x10;
        iVar1 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar1;
      }
      local_40 = *param_2;
      local_38 = (int)param_2[1] + 1;
      if ((int)param_2[1] < *(int *)((long)param_1 + 0xc) - iVar1) {
        local_48 = iVar1 + local_38;
        local_50 = *param_1;
        *(int *)(param_1 + 1) = local_48;
        FUN_0070e430(&local_50,&local_40);
      }
      else {
        FUN_008eb614(param_1,&local_40);
      }
      iVar1 = (int)param_1[1];
      if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
        FUN_009e6924(param_1,iVar1,0,0,4);
      }
      else {
        *(int *)(param_1 + 1) = iVar1 + 4;
        *(undefined4 *)(*param_1 + (long)iVar1) = 0;
      }
      local_40 = *param_1;
      local_38 = (int)param_1[1];
      FUN_0104a6d8(&local_40,iVar1,uVar8 & 0xffffffff,4);
      return;
    }
    if (iVar1 != *(int *)((long)param_1 + 0xc)) {
      lVar6 = *param_1;
      uVar7 = 0x12;
      goto LAB_0104f6d4;
    }
    uVar5 = 0x12;
LAB_0104f650:
    FUN_009e6924(param_1,lVar4,0,uVar5,1);
    iVar1 = (int)param_1[1];
    goto LAB_0104f6e4;
  case 6:
    uVar8 = *(ulong *)(param_3 + 2);
    lVar4 = (long)(int)param_1[1];
    if ((int)param_1[1] == *(int *)((long)param_1 + 0xc)) {
      uVar5 = 1;
      goto LAB_0104f650;
    }
    lVar6 = *param_1;
    uVar7 = 1;
LAB_0104f6d4:
    *(undefined1 *)(lVar6 + lVar4) = uVar7;
    iVar1 = (int)param_1[1] + 1;
    *(int *)(param_1 + 1) = iVar1;
LAB_0104f6e4:
    local_40 = *param_2;
    local_38 = (int)param_2[1] + 1;
    if ((int)param_2[1] < *(int *)((long)param_1 + 0xc) - iVar1) {
      local_48 = iVar1 + local_38;
      local_50 = *param_1;
      *(int *)(param_1 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    else {
      FUN_008eb614(param_1,&local_40);
    }
    iVar1 = (int)param_1[1];
    if (*(int *)((long)param_1 + 0xc) - iVar1 < 8) {
      FUN_009e6924(param_1,iVar1,0,0,8);
    }
    else {
      *(int *)(param_1 + 1) = iVar1 + 8;
      *(undefined8 *)(*param_1 + (long)iVar1) = 0;
    }
    local_40 = *param_1;
    local_38 = (int)param_1[1];
    FUN_0104a808(&local_40,iVar1,uVar8,8);
  default:
    goto switchD_0104f210_default;
  }
  FUN_0070e430(&local_50,&local_40);
switchD_0104f210_default:
  return;
}

