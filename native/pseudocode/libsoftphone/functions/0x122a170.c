// rea decompile_all
// name: FUN_0122a170
// address: 0x122a170
// body: available
// range: 0x122a170-0x122a5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0122a54c) */
/* WARNING: Removing unreachable block (ram,0x0122a560) */

void FUN_0122a170(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined4 *puVar13;
  long lVar14;
  void *pvVar15;
  ulong uVar16;
  undefined4 *local_d8;
  undefined4 local_d0;
  char *local_c8;
  int local_c0;
  char *local_b8;
  int local_b0;
  long local_a8;
  ulong local_a0;
  undefined4 *local_98;
  int local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  char *local_70;
  int local_68;
  
  FUN_01229748(auStack_88,param_1,param_2);
  puVar9 = (undefined4 *)*param_1;
  lVar14 = 0;
  iVar4 = puVar9[-1];
  puVar13 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    puVar13 = puVar9;
  }
  do {
    if (-lVar14 == (long)iVar4) {
      iVar5 = iVar4;
      goto LAB_0122a1f8;
    }
    lVar10 = lVar14 + (long)iVar4 + -1;
    lVar14 = lVar14 + -1;
  } while (*(char *)((long)puVar13 + lVar10) != ':');
  iVar5 = iVar4 + (int)lVar14;
LAB_0122a1f8:
  local_98 = &DAT_002bc31a;
  if (iVar5 != 0 && iVar5 != iVar4) {
    local_98 = puVar9;
  }
  local_90 = 0;
  if (iVar5 != 0 && iVar5 != iVar4) {
    local_90 = iVar5;
  }
                    /* try { // try from 0122a220 to 0122a22b has its CatchHandler @ 0122a5fc */
  puVar6 = (undefined8 *)FUN_012296e0(auStack_88,&local_98);
  if (puVar6 == (undefined8 *)0x0) {
    iVar4 = (int)param_1[3];
    puVar6 = param_3;
  }
  else {
    if (iVar5 != 0) {
      iVar4 = *(int *)(*param_1 + -4);
      if (iVar5 != iVar4) {
        local_68 = iVar4 - (iVar5 + 1);
        local_70 = (char *)(*param_1 + (long)(iVar5 + 1));
                    /* try { // try from 0122a25c to 0122a263 has its CatchHandler @ 0122a5e8 */
        lVar14 = FUN_0121b4a8(&local_70);
        lVar10 = *param_1;
        *param_1 = lVar14;
        if (*(int *)(lVar10 + -4) != 0) {
          pvVar15 = (void *)(lVar10 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar15);
          if (iVar4 == 1) {
            operator_delete__(pvVar15);
          }
        }
      }
    }
    plVar1 = param_1 + 4;
                    /* try { // try from 0122a298 to 0122a2a3 has its CatchHandler @ 0122a5f8 */
    FUN_0122a8d0(plVar1,&local_70);
    local_a8 = 0;
    local_a0 = 0;
    iVar4 = *(int *)(puVar6 + 1);
    puVar13 = &DAT_002bc31a;
    if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)*puVar6;
    }
    puVar9 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*param_3;
    }
    if ((iVar4 != *(int *)(param_3 + 1)) ||
       ((iVar4 != 0 && (iVar4 = memcmp(puVar13,puVar9,(long)iVar4), iVar4 != 0)))) {
      local_70 = "";
      local_68 = 0;
                    /* try { // try from 0122a2e4 to 0122a2ef has its CatchHandler @ 0122a5f4 */
      FUN_0121c414(&local_b8,&local_70);
                    /* try { // try from 0122a2f0 to 0122a2ff has its CatchHandler @ 0122a5f0 */
      FUN_008e6168(&local_a8,puVar6,&local_b8);
      FUN_0121c4d4(&local_b8);
    }
    if ((int)param_1[5] != 0) {
      uVar16 = 0;
      do {
        iVar4 = 0;
        pcVar12 = (char *)**(undefined8 **)(*plVar1 + uVar16 * 8);
        lVar14 = (long)*(int *)(pcVar12 + -4);
        pcVar3 = "";
        if (pcVar12 != (char *)0x0) {
          pcVar3 = pcVar12;
        }
        do {
          if (lVar14 == 0) {
            iVar5 = 0;
            pcVar12 = "";
            goto LAB_0122a398;
          }
          lVar10 = lVar14 + -1;
          lVar14 = lVar14 + -1;
          iVar4 = iVar4 + 1;
        } while (pcVar3[lVar10] != ':');
        iVar2 = *(int *)(pcVar12 + -4) - iVar4;
        pcVar12 = "";
        if (iVar2 != 0 && iVar4 != 0) {
          pcVar12 = pcVar3;
        }
        iVar5 = 0;
        if (iVar2 != 0 && iVar4 != 0) {
          iVar5 = iVar2;
        }
LAB_0122a398:
                    /* try { // try from 0122a3a0 to 0122a3ab has its CatchHandler @ 0122a63c */
        local_c8 = pcVar12;
        local_c0 = iVar5;
        puVar7 = (undefined8 *)FUN_012296e0(auStack_88,&local_c8);
        if (puVar7 != (undefined8 *)0x0) {
          iVar4 = *(int *)(puVar7 + 1);
          puVar13 = &DAT_002bc31a;
          if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)*puVar7;
          }
          puVar9 = &DAT_002bc31a;
          if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
            puVar9 = (undefined4 *)*puVar6;
          }
          if ((iVar4 != *(int *)(puVar6 + 1)) ||
             ((iVar4 != 0 && (iVar4 = memcmp(puVar13,puVar9,(long)iVar4), iVar4 != 0)))) {
                    /* try { // try from 0122a3f0 to 0122a3fb has its CatchHandler @ 0122a604 */
            local_70 = pcVar12;
            local_68 = iVar5;
            FUN_0121c414(&local_b8,&local_70);
                    /* try { // try from 0122a3fc to 0122a40b has its CatchHandler @ 0122a600 */
            FUN_008e6168(&local_a8,puVar7,&local_b8);
            FUN_0121c4d4(&local_b8);
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != *(uint *)(param_1 + 5));
    }
    if ((int)local_a0 != 0) {
      local_68 = 5;
      local_70 = "xmlns";
                    /* try { // try from 0122a42c to 0122a437 has its CatchHandler @ 0122a5ec */
      FUN_0121c414(&local_b8,&local_70);
      iVar4 = local_b0;
      if ((int)local_a0 != 0) {
        lVar14 = 0;
        uVar16 = 0;
        do {
                    /* try { // try from 0122a464 to 0122a4bb has its CatchHandler @ 0122a644 */
          FUN_0121cf68(&local_b8,iVar4,0);
          if (*(int *)(local_a8 + lVar14 + 0x18) != 0) {
            uVar8 = FUN_0121d138(&local_b8,0x3a,1);
            puVar13 = *(undefined4 **)(local_a8 + lVar14 + 0x10);
            local_d0 = *(undefined4 *)(local_a8 + lVar14 + 0x18);
            local_d8 = &DAT_002bc31a;
            if (puVar13 != (undefined4 *)0x0) {
              local_d8 = puVar13;
            }
            FUN_0121d03c(uVar8,&local_d8);
          }
          iVar5 = local_b0;
          pcVar3 = local_b8;
          pcVar12 = *(char **)(local_a8 + lVar14);
          local_68 = *(int *)((undefined8 *)(local_a8 + lVar14) + 1);
          local_70 = "";
          if (pcVar12 != (char *)0x0) {
            local_70 = pcVar12;
          }
                    /* try { // try from 0122a4e4 to 0122a4eb has its CatchHandler @ 0122a638 */
          uVar8 = FUN_0121b4a8(&local_70);
          local_70 = "";
          if (pcVar3 != (char *)0x0) {
            local_70 = pcVar3;
          }
          local_68 = iVar5;
                    /* try { // try from 0122a500 to 0122a50b has its CatchHandler @ 0122a608 */
          lVar10 = FUN_008ad5b4(plVar1,&local_70);
          lVar11 = *(long *)(lVar10 + 8);
          *(undefined8 *)(lVar10 + 8) = uVar8;
          if (*(int *)(lVar11 + -4) != 0) {
            pvVar15 = (void *)(lVar11 + -8);
            iVar5 = FUN_013a0a00(0xffffffff,pvVar15);
            if (iVar5 == 1) {
              operator_delete__(pvVar15);
            }
          }
          uVar16 = uVar16 + 1;
          lVar14 = lVar14 + 0x20;
        } while (uVar16 != (local_a0 & 0xffffffff));
      }
      FUN_0121c4d4(&local_b8);
    }
    FUN_008bf8bc(&local_a8);
    iVar4 = (int)param_1[3];
  }
  if (iVar4 != 0) {
    uVar16 = 0;
    do {
                    /* try { // try from 0122a5a0 to 0122a5ab has its CatchHandler @ 0122a65c */
      FUN_0122a170(*(undefined8 *)(param_1[2] + uVar16 * 8),auStack_88,puVar6);
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(param_1 + 3));
  }
  FUN_008bf8bc(auStack_80);
  return;
}

