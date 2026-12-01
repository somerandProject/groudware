// rea decompile_all
// name: FUN_00fdb8f8
// address: 0xfdb8f8
// body: available
// range: 0xfdb8f8-0xfdbb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fdb8f8(long param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__src;
  ushort uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((int)param_2 <= iVar1) goto LAB_00fdbaac;
  if ((int)param_2 < 0x21) {
    param_2 = 0x20;
  }
  if (((param_3 == 0) || (iVar1 < 1)) ||
     (lVar8 = *(long *)(param_1 + 0x10), lVar8 != *(long *)(param_1 + 0x18))) {
    if (0 < iVar1) {
      FUN_00faf0e0(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18));
    }
    lVar8 = *(long *)(param_1 + 0x28);
    if (lVar8 == 0) {
      puVar7 = (undefined8 *)FUN_00fafe64(param_2);
    }
    else if (*(char *)(lVar8 + 0x51) == '\0') {
      if (*(char *)(lVar8 + 0x152) != '\0') {
        if (*(ushort *)(lVar8 + 0x150) < param_2) {
          piVar5 = (int *)(lVar8 + 0x160);
        }
        else {
          puVar7 = *(undefined8 **)(lVar8 + 0x168);
          if (puVar7 != (undefined8 *)0x0) {
            iVar2 = *(int *)(lVar8 + 0x154);
            iVar1 = iVar2 + 1;
            *(undefined8 *)(lVar8 + 0x168) = *puVar7;
            *(int *)(lVar8 + 0x154) = iVar1;
            *(int *)(lVar8 + 0x15c) = *(int *)(lVar8 + 0x15c) + 1;
            if (*(int *)(lVar8 + 0x158) <= iVar2) {
              *(int *)(lVar8 + 0x158) = iVar1;
            }
            goto LAB_00fdba68;
          }
          piVar5 = (int *)(lVar8 + 0x164);
        }
        *piVar5 = *piVar5 + 1;
      }
      puVar7 = (undefined8 *)FUN_00fafe64(param_2);
      if (puVar7 == (undefined8 *)0x0) {
        *(undefined1 *)(lVar8 + 0x51) = 1;
      }
    }
    else {
      puVar7 = (undefined8 *)0x0;
    }
LAB_00fdba68:
    *(undefined8 **)(param_1 + 0x18) = puVar7;
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    puVar7 = (undefined8 *)FUN_00fc76fc(uVar6,lVar8,param_2);
    if (puVar7 == (undefined8 *)0x0) {
      FUN_00faf0e0(uVar6,lVar8);
    }
    param_3 = 0;
    *(undefined8 **)(param_1 + 0x10) = puVar7;
    *(undefined8 **)(param_1 + 0x18) = puVar7;
  }
  if (puVar7 == (undefined8 *)0x0) {
    if ((*(ushort *)(param_1 + 8) & 0x2460) == 0) {
      *(undefined2 *)(param_1 + 8) = 1;
    }
    else {
      FUN_00fdb73c(param_1);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 7;
  }
  lVar8 = *(long *)(param_1 + 0x28);
  if (((lVar8 == 0) || (puVar7 < *(undefined8 **)(lVar8 + 0x170))) ||
     (*(undefined8 **)(lVar8 + 0x178) <= puVar7)) {
    uVar3 = (*DAT_0141bc18)(puVar7);
  }
  else {
    uVar3 = (uint)*(ushort *)(lVar8 + 0x150);
  }
  *(uint *)(param_1 + 0x20) = uVar3;
LAB_00fdbaac:
  if (((param_3 != 0) && (__src = *(void **)(param_1 + 0x10), __src != (void *)0x0)) &&
     (__src != *(void **)(param_1 + 0x18))) {
    memcpy(*(void **)(param_1 + 0x18),__src,(long)*(int *)(param_1 + 0xc));
  }
  uVar4 = *(ushort *)(param_1 + 8);
  if ((uVar4 >> 10 & 1) != 0) {
    (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x10));
    uVar4 = *(ushort *)(param_1 + 8);
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(ushort *)(param_1 + 8) = uVar4 & 0xe3ff;
  return 0;
}

