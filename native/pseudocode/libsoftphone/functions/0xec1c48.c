// rea decompile_all
// name: FUN_00ec1c48
// address: 0xec1c48
// body: available
// range: 0xec1c48-0xec207b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ec1c48(long param_1,long param_2)

{
  char *pcVar1;
  undefined4 *__s1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  long *plVar14;
  void *pvVar15;
  undefined *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  int *local_78;
  int local_70;
  
  local_80 = 0xe;
  local_a8 = &DAT_002aa829;
  local_88 = "rudp:candidate";
  local_90 = 9;
  local_98 = "component";
  local_a0 = 1;
  lVar4 = FUN_0122bcdc(param_2 + 0x10,&local_88,&local_98,&local_a8);
  if (lVar4 == 0) goto LAB_00ec2054;
  local_b8 = &DAT_00277c5c;
  local_b0 = 4;
  lVar5 = FUN_008f6710(lVar4 + 0x20,&local_b8);
  piVar12 = *(int **)(lVar5 + 8);
  local_78 = &DAT_002bc31a;
  if (piVar12 != (int *)0x0) {
    local_78 = piVar12;
  }
  local_70 = piVar12[-1];
  FUN_0121cc9c(param_1 + 0x10,&local_78);
  local_c0 = 2;
  local_c8 = &DAT_002ac05c;
  lVar5 = FUN_008f6710(lVar4 + 0x20,&local_c8);
  piVar13 = *(int **)(lVar5 + 8);
  iVar2 = piVar13[-1];
  piVar12 = &DAT_002bc31a;
  if (piVar13 != (int *)0x0) {
    piVar12 = piVar13;
  }
  if (*(int *)(param_1 + 0x18) == 1) {
    pcVar9 = *(char **)(param_1 + 0x10);
    pcVar1 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar1 = pcVar9;
    }
    if (((*pcVar1 != '0') || (iVar2 != 7)) ||
       (*piVar12 != 0x2e302e30 || *(int *)((long)piVar12 + 3) != 0x302e302e)) goto LAB_00ec1da8;
LAB_00ec1ea4:
    pcVar1 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar1 = pcVar9;
    }
    if (*pcVar1 == '0') goto LAB_00ec2054;
  }
  else {
LAB_00ec1da8:
    puVar6 = (undefined8 *)FUN_00d4a2cc(param_1 + 0x60,1);
    plVar7 = operator_new(0x30);
    *plVar7 = 0;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = 0;
    plVar7[4] = 0;
    plVar7[5] = 0;
    *plVar7 = (long)plVar7 + 0xc;
    plVar7[2] = (long)plVar7 + 0x1c;
    plVar7[4] = (long)plVar7 + 0x2c;
    puVar10 = (undefined8 *)*puVar6;
    pvVar15 = (void *)*puVar10;
    if (pvVar15 != (void *)0x0) {
      FUN_0121c4d4((long)pvVar15 + 0x20);
      FUN_0121c4d4((long)pvVar15 + 0x10);
      FUN_0121c4d4(pvVar15);
      operator_delete(pvVar15);
      puVar10 = (undefined8 *)*puVar6;
    }
    *puVar10 = plVar7;
    local_70 = 2;
    local_78 = (int *)&DAT_002a7e70;
    FUN_0121cc9c(**(undefined8 **)(param_1 + 0x60),&local_78);
    local_78 = (int *)&DAT_00276b44;
    local_70 = 3;
    FUN_0121cc9c(**(long **)(param_1 + 0x60) + 0x10,&local_78);
    local_78 = piVar12;
    local_70 = iVar2;
    FUN_0121cc9c(**(long **)(param_1 + 0x60) + 0x20,&local_78);
    if (*(int *)(param_1 + 0x18) == 1) {
      pcVar9 = *(char **)(param_1 + 0x10);
      goto LAB_00ec1ea4;
    }
  }
  local_e0 = 9;
  local_d0 = 0xe;
  local_d8 = "rudp:candidate";
  local_e8 = "component";
  local_f0 = 1;
  local_f8 = &DAT_0029eded;
  lVar5 = FUN_0122bcdc(param_2 + 0x10,&local_d8,&local_e8,&local_f8);
  if (lVar5 != 0) {
    local_108 = &DAT_00277c5c;
    local_100 = 4;
    lVar8 = FUN_008f6710(lVar5 + 0x20,&local_108);
    piVar12 = *(int **)(lVar8 + 8);
    local_78 = &DAT_002bc31a;
    if (piVar12 != (int *)0x0) {
      local_78 = piVar12;
    }
    local_70 = piVar12[-1];
    FUN_0121cc9c(param_1 + 0x270,&local_78);
    local_110 = 2;
    local_118 = &DAT_002ac05c;
    lVar5 = FUN_008f6710(lVar5 + 0x20,&local_118);
    piVar13 = *(int **)(lVar5 + 8);
    iVar2 = piVar13[-1];
    piVar12 = &DAT_002bc31a;
    if (piVar13 != (int *)0x0) {
      piVar12 = piVar13;
    }
    if (iVar2 != 0) {
      if (*(int *)(**(long **)(param_1 + 0x60) + 0x28) == iVar2) {
        puVar11 = *(undefined4 **)(**(long **)(param_1 + 0x60) + 0x20);
        __s1 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          __s1 = puVar11;
        }
        iVar3 = memcmp(__s1,piVar12,(long)iVar2);
        if (iVar3 == 0) goto LAB_00ec2054;
      }
      plVar7 = operator_new(0x30);
      plVar14 = *(long **)(param_1 + 0x280);
      *(long **)(param_1 + 0x280) = plVar7;
      *plVar7 = (long)plVar7 + 0xc;
      plVar7[1] = 0;
      plVar7[2] = (long)plVar7 + 0x1c;
      plVar7[3] = 0;
      plVar7[4] = (long)plVar7 + 0x2c;
      plVar7[5] = 0;
      if ((plVar14 != plVar7) && (plVar14 != (long *)0x0)) {
        FUN_0121c4d4(plVar14 + 4);
        FUN_0121c4d4(plVar14 + 2);
        FUN_0121c4d4(plVar14);
        operator_delete(plVar14);
        plVar7 = *(long **)(param_1 + 0x280);
      }
      local_70 = 2;
      local_78 = (int *)&DAT_002a7e70;
      FUN_0121cc9c(plVar7,&local_78);
      local_78 = (int *)&DAT_00276b44;
      local_70 = 3;
      FUN_0121cc9c(*(long *)(param_1 + 0x280) + 0x10,&local_78);
      local_78 = piVar12;
      local_70 = iVar2;
      FUN_0121cc9c(*(long *)(param_1 + 0x280) + 0x20,&local_78);
    }
  }
LAB_00ec2054:
  return lVar4 != 0;
}

