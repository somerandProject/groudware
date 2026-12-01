// rea decompile_all
// name: FUN_00fc84f0
// address: 0xfc84f0
// body: available
// range: 0xfc84f0-0xfc882b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fc84f0(long param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  undefined4 local_90 [2];
  long local_88;
  undefined8 uStack_80;
  undefined4 local_70 [2];
  long local_68;
  undefined8 uStack_60;
  
  pbVar8 = (byte *)(param_1 + 0x1c);
  if ((int)(uint)*pbVar8 <= param_2) {
    return 0;
  }
  if ((DAT_0141bbdc != 0) && (lVar4 = (*DAT_0141bc50)(2), lVar4 != 0)) {
    (*DAT_0141bc60)();
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (1 < *(byte *)(param_1 + 0x1c)) {
    lVar7 = lVar4;
    if (param_2 == 1) {
      uVar1 = *(ushort *)(param_1 + 0x1e);
      local_90[0] = 0;
      local_88 = (long)DAT_0141c028 + 2;
      uStack_80 = 0x1fe;
      if ((uVar1 & 1) != 0) {
        if ((uVar1 >> 1 & 1) == 0) {
          if (*(char *)(lVar4 + 0x15) != '\0') goto LAB_00fc862c;
          uStack_60 = 0x1fe;
          local_70[0] = 1;
          local_68 = local_88;
          iVar3 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(param_1 + 0x18),6,local_70);
          if (-1 < iVar3) {
            *(undefined1 *)(lVar4 + 0x15) = 1;
            *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
            goto LAB_00fc8610;
          }
        }
        else {
LAB_00fc85f8:
          iVar3 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(param_1 + 0x18),6,local_90);
LAB_00fc8610:
          if (iVar3 == 0) {
            lVar7 = *(long *)(param_1 + 0x10);
            goto LAB_00fc862c;
          }
        }
        puVar5 = (undefined4 *)__errno();
        iVar3 = 0x90a;
        *(undefined4 *)(param_1 + 0x20) = *puVar5;
        goto LAB_00fc87e0;
      }
      if ((*(char *)(lVar4 + 0x15) == '\0') || ((uVar1 >> 1 & 1) != 0)) goto LAB_00fc85f8;
    }
LAB_00fc862c:
    uVar1 = *(ushort *)(param_1 + 0x1e);
    local_88 = (long)DAT_0141c028;
    local_90[0] = 2;
    uStack_80 = 2;
    if ((uVar1 & 1) != 0) {
      if ((uVar1 >> 1 & 1) == 0) {
        if (*(char *)(lVar7 + 0x15) != '\0') goto LAB_00fc86d8;
        local_68 = local_88 + 2;
        uStack_60 = 0x1fe;
        local_70[0] = 1;
        iVar3 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(param_1 + 0x18),6,local_70);
        if (-1 < iVar3) {
          *(undefined1 *)(lVar7 + 0x15) = 1;
          *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + 1;
          goto LAB_00fc86c0;
        }
      }
      else {
LAB_00fc86a8:
        iVar3 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(param_1 + 0x18),6,local_90);
LAB_00fc86c0:
        if (iVar3 == 0) goto LAB_00fc86d8;
      }
      puVar5 = (undefined4 *)__errno();
      iVar3 = 0x80a;
      *(undefined4 *)(param_1 + 0x20) = *puVar5;
      goto LAB_00fc87e0;
    }
    if ((*(char *)(lVar7 + 0x15) == '\0') || ((uVar1 >> 1 & 1) != 0)) goto LAB_00fc86a8;
LAB_00fc86d8:
    *(undefined1 *)(lVar4 + 0x14) = 1;
  }
  if (param_2 != 0) {
    iVar3 = 0;
    goto LAB_00fc87e0;
  }
  iVar3 = *(int *)(lVar4 + 0x10) + -1;
  *(int *)(lVar4 + 0x10) = iVar3;
  if (iVar3 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x1e);
    lVar7 = *(long *)(param_1 + 0x10);
    local_88 = 0;
    uStack_80 = 0;
    local_90[0] = 2;
    if ((uVar1 & 1) == 0) {
      if ((*(char *)(lVar7 + 0x15) == '\0') || ((uVar1 >> 1 & 1) != 0)) {
LAB_00fc8784:
        iVar3 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(param_1 + 0x18),6,local_90);
LAB_00fc879c:
        if (iVar3 != 0) goto LAB_00fc87a0;
      }
LAB_00fc87bc:
      iVar3 = 0;
      pbVar6 = (byte *)(lVar4 + 0x14);
    }
    else {
      if ((uVar1 >> 1 & 1) != 0) goto LAB_00fc8784;
      if (*(char *)(lVar7 + 0x15) != '\0') goto LAB_00fc87bc;
      local_70[0] = 1;
      local_68 = (long)DAT_0141c028 + 2;
      uStack_60 = 0x1fe;
      iVar3 = (*(code *)PTR_fcntl_0141c0e0)(*(undefined4 *)(param_1 + 0x18),6,local_70);
      if (-1 < iVar3) {
        *(undefined1 *)(lVar7 + 0x15) = 1;
        *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + 1;
        goto LAB_00fc879c;
      }
LAB_00fc87a0:
      puVar5 = (undefined4 *)__errno();
      iVar3 = 0x80a;
      *(undefined4 *)(param_1 + 0x20) = *puVar5;
      *(undefined1 *)(lVar4 + 0x14) = 0;
      pbVar6 = pbVar8;
    }
    *pbVar6 = 0;
  }
  else {
    iVar3 = 0;
  }
  iVar2 = *(int *)(lVar4 + 0x28) + -1;
  *(int *)(lVar4 + 0x28) = iVar2;
  if (iVar2 == 0) {
    FUN_00fca100(param_1);
  }
LAB_00fc87e0:
  if ((DAT_0141bbdc != 0) && (lVar4 = (*DAT_0141bc50)(2), lVar4 != 0)) {
    (*DAT_0141bc70)();
  }
  if (iVar3 == 0) {
    *pbVar8 = (byte)param_2;
  }
  return iVar3;
}

