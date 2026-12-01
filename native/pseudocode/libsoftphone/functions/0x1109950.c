// rea decompile_all
// name: FUN_01109950
// address: 0x1109950
// body: available
// range: 0x1109950-0x1109d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01109950(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  void *pvVar6;
  code *pcVar7;
  char **ppcVar8;
  int *piVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  piVar9 = (int *)*param_2;
  if ((piVar9[-1] == 7) && (*piVar9 == 0x75716552 && *(int *)((long)piVar9 + 3) == 0x74736575)) {
    lVar12 = param_2[4];
    if (*(int *)(param_2 + 5) == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = 0;
      while( true ) {
        pvVar6 = (void *)**(undefined8 **)(lVar12 + lVar13 * 8);
        iVar1 = *(int *)((long)pvVar6 + -4);
        bVar2 = iVar1 == 6;
        iVar3 = iVar1;
        if (5 < iVar1) {
          iVar3 = 6;
        }
        if (iVar3 != 0) {
          iVar3 = memcmp(pvVar6,"method",(long)iVar3);
          bVar2 = false;
          if (iVar3 == 0) {
            bVar2 = iVar1 == 6;
          }
        }
        if (bVar2) break;
        lVar13 = lVar13 + 1;
      }
    }
    puVar10 = *(undefined4 **)(*(long *)(lVar12 + (long)(int)lVar13 * 8) + 8);
    local_80 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_80 = puVar10;
    }
    local_78 = puVar10[-1];
    uVar5 = FUN_0121cc9c(param_1,&local_80);
    uVar5 = FUN_0121d138(uVar5,0x20,1);
    lVar12 = param_2[4];
    if (*(int *)(param_2 + 5) != 0) {
      lVar13 = 0;
      do {
        pvVar6 = (void *)**(undefined8 **)(lVar12 + lVar13 * 8);
        iVar1 = *(int *)((long)pvVar6 + -4);
        iVar3 = iVar1;
        if (2 < iVar1) {
          iVar3 = 3;
        }
        if (iVar3 == 0) {
          if (iVar1 == 3) goto LAB_01109cfc;
        }
        else {
          iVar3 = memcmp(pvVar6,&DAT_0028a69f,(long)iVar3);
          if (iVar3 == 0 && iVar1 == 3) goto LAB_01109cfc;
        }
        lVar13 = lVar13 + 1;
      } while( true );
    }
    lVar13 = 0;
LAB_01109cfc:
    puVar10 = *(undefined4 **)(*(long *)(lVar12 + (long)(int)lVar13 * 8) + 8);
    local_90 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_90 = puVar10;
    }
    local_88 = puVar10[-1];
    uVar5 = FUN_0121d03c(uVar5,&local_90);
    ppcVar8 = &local_a0;
    local_98 = 10;
    local_a0 = " SIP/2.0\r\n";
  }
  else {
    local_a8 = 8;
    local_b0 = "SIP/2.0 ";
    uVar5 = FUN_0121cc9c(param_1,&local_b0);
    lVar12 = param_2[4];
    if (*(int *)(param_2 + 5) == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = 0;
      while( true ) {
        pvVar6 = (void *)**(undefined8 **)(lVar12 + lVar13 * 8);
        iVar1 = *(int *)((long)pvVar6 + -4);
        bVar2 = iVar1 == 4;
        iVar3 = iVar1;
        if (3 < iVar1) {
          iVar3 = 4;
        }
        if (iVar3 != 0) {
          iVar3 = memcmp(pvVar6,&DAT_002984e6,(long)iVar3);
          bVar2 = false;
          if (iVar3 == 0) {
            bVar2 = iVar1 == 4;
          }
        }
        if (bVar2) break;
        lVar13 = lVar13 + 1;
      }
    }
    puVar10 = *(undefined4 **)(*(long *)(lVar12 + (long)(int)lVar13 * 8) + 8);
    local_c0 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_c0 = puVar10;
    }
    local_b8 = puVar10[-1];
    uVar5 = FUN_0121d03c(uVar5,&local_c0);
    uVar5 = FUN_0121d138(uVar5,0x20,1);
    lVar12 = param_2[4];
    if (*(int *)(param_2 + 5) == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = 0;
      while( true ) {
        pvVar6 = (void *)**(undefined8 **)(lVar12 + lVar13 * 8);
        iVar1 = *(int *)((long)pvVar6 + -4);
        bVar2 = iVar1 == 6;
        iVar3 = iVar1;
        if (5 < iVar1) {
          iVar3 = 6;
        }
        if (iVar3 != 0) {
          iVar3 = memcmp(pvVar6,"phrase",(long)iVar3);
          bVar2 = false;
          if (iVar3 == 0) {
            bVar2 = iVar1 == 6;
          }
        }
        if (bVar2) break;
        lVar13 = lVar13 + 1;
      }
    }
    puVar10 = *(undefined4 **)(*(long *)(lVar12 + (long)(int)lVar13 * 8) + 8);
    local_d0 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_d0 = puVar10;
    }
    local_c8 = puVar10[-1];
    uVar5 = FUN_0121d03c(uVar5,&local_d0);
    local_e0 = "\r\n";
    ppcVar8 = &local_e0;
    local_d8 = 2;
  }
  FUN_0121d03c(uVar5,ppcVar8);
  local_70 = "Headers";
  local_68 = 7;
  uVar4 = FUN_0122bc3c(param_2 + 2,&local_70,0xffffffff);
  if (((-1 < (int)uVar4) && (lVar12 = *(long *)(param_2[2] + (ulong)uVar4 * 8), lVar12 != 0)) &&
     (*(int *)(lVar12 + 0x18) != 0)) {
    uVar11 = 0;
    do {
      iVar3 = *(int *)(param_1 + 8);
      puVar10 = (undefined4 *)**(undefined8 **)(*(long *)(lVar12 + 0x10) + uVar11 * 8);
      local_f0 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        local_f0 = puVar10;
      }
      local_e8 = puVar10[-1];
      pcVar7 = (code *)FUN_01109d40(&local_f0);
      (*pcVar7)(param_1,*(undefined8 *)(*(long *)(lVar12 + 0x10) + uVar11 * 8),param_3,0);
      if (iVar3 != *(int *)(param_1 + 8)) {
        local_100 = &DAT_00273027;
        local_f8 = 2;
        FUN_0121d03c(param_1,&local_100);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != *(uint *)(lVar12 + 0x18));
  }
  return param_1;
}

