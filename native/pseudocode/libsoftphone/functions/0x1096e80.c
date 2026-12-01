// rea decompile_all
// name: FUN_01096e80
// address: 0x1096e80
// body: available
// range: 0x1096e80-0x1097107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01096e80(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar8 = (undefined4 *)*param_1;
  piVar6 = puVar8 + 6;
  if (*piVar6 != 0) {
    uVar7 = *(uint *)((long)param_1 + 0xc);
    uVar9 = 0x100002600;
    do {
      if (uVar7 == 0) {
        uVar7 = puVar8[1];
        *(uint *)((long)param_1 + 0xc) = uVar7;
        if (uVar7 != 0) goto LAB_01096ed0;
      }
      else {
LAB_01096ed0:
        unaff_x24 = (ulong)uVar7;
      }
      if ((0x20 < (uint)unaff_x24) || ((1L << (unaff_x24 & 0x3f) & 0x100002600U) == 0)) {
        if (puVar8[6] == 0) {
          return false;
        }
        iVar2 = *(int *)((long)param_1 + 0xc);
        if (iVar2 == 0) {
          iVar2 = puVar8[1];
          *(int *)((long)param_1 + 0xc) = iVar2;
          if (iVar2 == 0) {
            return false;
          }
        }
        if (iVar2 == 0x7b) {
          if (*param_2 != 3) {
            if (*param_2 - 1U < 3) {
              FUN_01096c14(param_2);
            }
            param_2[2] = 0;
            param_2[3] = 0;
            param_2[4] = 0;
            param_2[5] = 0;
            *param_2 = 3;
          }
          uVar5 = FUN_01099cd8(param_1,param_2 + 2);
        }
        else if (iVar2 == 0x5b) {
          if (*param_2 != 2) {
            if (*param_2 - 1U < 3) {
              FUN_01096c14(param_2);
            }
            param_2[2] = 0;
            param_2[3] = 0;
            param_2[4] = 0;
            param_2[5] = 0;
            *param_2 = 2;
          }
          uVar5 = FUN_01099750(param_1,param_2 + 2);
        }
        else {
          uVar5 = FUN_0109a44c(param_1,param_2);
        }
        if ((uVar5 & 1) == 0) {
          return false;
        }
        puVar8 = (undefined4 *)*param_1;
        piVar6 = puVar8 + 6;
        if (*piVar6 == 0) {
          return true;
        }
        uVar7 = *(uint *)((long)param_1 + 0xc);
        goto LAB_01097050;
      }
      iVar2 = puVar8[2];
      iVar3 = *piVar6;
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      iVar1 = iVar3;
      if (iVar2 <= iVar3) {
        iVar1 = iVar2;
      }
      *piVar6 = iVar3 - iVar1;
      *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
      uStack_48 = *(undefined8 *)(puVar8 + 6);
      local_50 = *(undefined8 *)(puVar8 + 4);
      puVar8[1] = *puVar8;
      uVar4 = FUN_012238e0(puVar8 + 1,&local_50);
      puVar8[2] = uVar4;
      puVar8 = (undefined4 *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar7 = 0;
      piVar6 = puVar8 + 6;
    } while (*piVar6 != 0);
  }
  return false;
LAB_01097050:
  if (uVar7 == 0) {
    uVar7 = puVar8[1];
    *(uint *)((long)param_1 + 0xc) = uVar7;
    if (uVar7 != 0) goto LAB_01097060;
  }
  else {
LAB_01097060:
    uVar9 = (ulong)uVar7;
  }
  if ((0x20 < (uint)uVar9) || ((1L << (uVar9 & 0x3f) & 0x100002600U) == 0)) {
    return puVar8[6] == 0;
  }
  iVar2 = puVar8[2];
  iVar3 = *piVar6;
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  iVar1 = iVar3;
  if (iVar2 <= iVar3) {
    iVar1 = iVar2;
  }
  *piVar6 = iVar3 - iVar1;
  *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
  uStack_48 = *(undefined8 *)(puVar8 + 6);
  local_50 = *(undefined8 *)(puVar8 + 4);
  puVar8[1] = *puVar8;
  uVar4 = FUN_012238e0(puVar8 + 1,&local_50);
  puVar8[2] = uVar4;
  uVar7 = 0;
  puVar8 = (undefined4 *)*param_1;
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  piVar6 = puVar8 + 6;
  if (*piVar6 == 0) {
    return true;
  }
  goto LAB_01097050;
}

