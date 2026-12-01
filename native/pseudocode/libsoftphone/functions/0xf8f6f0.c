// rea decompile_all
// name: FUN_00f8f6f0
// address: 0xf8f6f0
// body: available
// range: 0xf8f6f0-0xf8fbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8f6f0(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  undefined8 local_48;
  
  if ((*(int *)(param_3 + 3) == 0) && (*(long *)(param_1 + 0x68) != param_2)) {
    FUN_00f8fbf4(*(long *)(param_1 + 0x68),param_3);
    iVar1 = *(int *)((long)param_3 + 0x1c);
  }
  else {
    local_48 = local_48 & 0xffffffffffffff00;
    iVar1 = *(int *)((long)param_3 + 0x1c);
    if (iVar1 == 0) {
      iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
      *(int *)((long)param_3 + 0x1c) = iVar1;
    }
  }
  if (iVar1 == 0) {
    local_48._0_4_ = *(undefined4 *)(param_1 + 0x28);
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  if (iVar1 == 0) {
    local_48._0_1_ = *(undefined1 *)(param_1 + 10);
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  local_48._0_1_ = *(undefined1 *)(param_1 + 0xb);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  local_48 = CONCAT71(local_48._1_7_,*(undefined1 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x18) != 0)) {
      iVar1 = (*(code *)param_3[1])
                        (*param_3,*(undefined8 *)(param_1 + 0x38),
                         (long)*(int *)(param_1 + 0x18) << 2,param_3[2]);
      *(int *)((long)param_3 + 0x1c) = iVar1;
    }
    uVar9 = *(uint *)(param_1 + 0x14);
    local_48 = CONCAT44(local_48._4_4_,uVar9);
    if (iVar1 == 0) {
      iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
      *(int *)((long)param_3 + 0x1c) = iVar1;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x14);
    local_48 = CONCAT44(local_48._4_4_,uVar9);
  }
  if (0 < (int)uVar9) {
    lVar10 = 0;
    uVar8 = (ulong)uVar9;
    do {
      lVar7 = *(long *)(param_1 + 0x30);
      local_48 = CONCAT71(local_48._1_7_,*(undefined1 *)(lVar7 + lVar10 + 8)) & 0xffffffffffffff3f;
      if (iVar1 == 0) {
        iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
        *(int *)((long)param_3 + 0x1c) = iVar1;
      }
      switch(*(uint *)(lVar7 + lVar10 + 8) & 0x3f) {
      case 1:
        local_48 = CONCAT71(local_48._1_7_,(char)*(undefined4 *)(lVar7 + lVar10));
        if (iVar1 == 0) {
          uVar3 = *param_3;
          pcVar6 = (code *)param_3[1];
          uVar5 = param_3[2];
          uVar4 = 1;
LAB_00f8f958:
          uVar2 = (*pcVar6)(uVar3,&local_48,uVar4,uVar5);
          *(undefined4 *)((long)param_3 + 0x1c) = uVar2;
        }
        break;
      case 3:
      case 0x13:
        local_48 = *(ulong *)(lVar7 + lVar10);
        if (iVar1 == 0) {
          uVar3 = *param_3;
          pcVar6 = (code *)param_3[1];
          uVar5 = param_3[2];
          uVar4 = 8;
          goto LAB_00f8f958;
        }
        break;
      case 4:
      case 0x14:
        FUN_00f8fbf4(*(undefined8 *)(lVar7 + lVar10),param_3);
      }
      iVar1 = *(int *)((long)param_3 + 0x1c);
      uVar8 = uVar8 - 1;
      lVar10 = lVar10 + 0x10;
    } while (uVar8 != 0);
  }
  uVar9 = *(uint *)(param_1 + 0x10);
  uVar8 = (ulong)uVar9;
  local_48 = CONCAT44(local_48._4_4_,uVar9);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  if (0 < (int)uVar9) {
    lVar10 = 0;
    do {
      lVar7 = *(long *)(param_1 + 0x58);
      if (iVar1 == 0) {
        local_48._0_1_ = *(undefined1 *)(lVar7 + lVar10 + 8);
        iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
        *(int *)((long)param_3 + 0x1c) = iVar1;
        lVar7 = *(long *)(param_1 + 0x58);
      }
      local_48 = CONCAT71(local_48._1_7_,*(undefined1 *)(lVar7 + lVar10 + 9));
      if (iVar1 == 0) {
        iVar1 = (*(code *)param_3[1])(*param_3,&local_48,1,param_3[2]);
        *(int *)((long)param_3 + 0x1c) = iVar1;
      }
      uVar8 = uVar8 - 1;
      lVar10 = lVar10 + 0x10;
    } while (uVar8 != 0);
  }
  uVar9 = *(uint *)(param_1 + 0x20);
  local_48 = CONCAT44(local_48._4_4_,uVar9);
  if (iVar1 == 0) {
    uVar2 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(undefined4 *)((long)param_3 + 0x1c) = uVar2;
  }
  if (0 < (int)uVar9) {
    uVar8 = 0;
    do {
      FUN_00f8f6f0(*(undefined8 *)(*(long *)(param_1 + 0x40) + uVar8 * 8),
                   *(undefined8 *)(param_1 + 0x68),param_3);
      uVar8 = uVar8 + 1;
    } while (uVar9 != uVar8);
  }
  if (*(int *)(param_3 + 3) == 0) {
    uVar8 = (ulong)*(uint *)(param_1 + 0x1c);
  }
  else {
    uVar8 = 0;
  }
  iVar1 = *(int *)((long)param_3 + 0x1c);
  if (iVar1 == 0) {
    local_48._0_4_ = (int)uVar8;
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
    if (((int)uVar8 != 0) && (iVar1 == 0)) {
      iVar1 = (*(code *)param_3[1])
                        (*param_3,*(undefined8 *)(param_1 + 0x48),
                         -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2,param_3[2]);
      *(int *)((long)param_3 + 0x1c) = iVar1;
    }
  }
  if (*(int *)(param_3 + 3) == 0) {
    uVar9 = *(uint *)(param_1 + 0x24);
    local_48 = CONCAT44(local_48._4_4_,uVar9);
  }
  else {
    uVar9 = 0;
    local_48 = (ulong)local_48._4_4_ << 0x20;
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(int *)((long)param_3 + 0x1c) = iVar1;
  }
  if (0 < (int)uVar9) {
    lVar10 = 0;
    uVar8 = (ulong)uVar9;
    do {
      FUN_00f8fbf4(*(undefined8 *)(*(long *)(param_1 + 0x50) + lVar10),param_3);
      lVar7 = *(long *)(param_1 + 0x50);
      iVar1 = *(int *)((long)param_3 + 0x1c);
      if (iVar1 == 0) {
        local_48._0_4_ = *(undefined4 *)(lVar7 + lVar10 + 8);
        iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
        *(int *)((long)param_3 + 0x1c) = iVar1;
        lVar7 = *(long *)(param_1 + 0x50);
      }
      local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(lVar7 + lVar10 + 0xc));
      if (iVar1 == 0) {
        iVar1 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
        *(int *)((long)param_3 + 0x1c) = iVar1;
      }
      uVar8 = uVar8 - 1;
      lVar10 = lVar10 + 0x10;
    } while (uVar8 != 0);
  }
  if (*(int *)(param_3 + 3) == 0) {
    uVar9 = *(uint *)(param_1 + 0x10);
    local_48 = CONCAT44(local_48._4_4_,uVar9);
  }
  else {
    uVar9 = 0;
    local_48 = (ulong)local_48._4_4_ << 0x20;
  }
  if (iVar1 == 0) {
    uVar2 = (*(code *)param_3[1])(*param_3,&local_48,4,param_3[2]);
    *(undefined4 *)((long)param_3 + 0x1c) = uVar2;
  }
  if (0 < (int)uVar9) {
    lVar10 = 0;
    uVar8 = (ulong)uVar9;
    do {
      FUN_00f8fbf4(*(undefined8 *)(*(long *)(param_1 + 0x58) + lVar10),param_3);
      uVar8 = uVar8 - 1;
      lVar10 = lVar10 + 0x10;
    } while (uVar8 != 0);
  }
  return;
}

