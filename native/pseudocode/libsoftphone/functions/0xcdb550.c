// rea decompile_all
// name: FUN_00cdb550
// address: 0xcdb550
// body: available
// range: 0xcdb550-0xcdbe13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdb550(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  undefined8 *puVar10;
  long *plVar11;
  int iVar12;
  int *piVar13;
  long *plVar14;
  int iVar15;
  void *pvVar16;
  bool bVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  int local_88 [2];
  void *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  plVar8 = *(long **)*param_3;
  if ((*(int *)((long)plVar8 + -4) != 10) ||
     (*plVar8 != 0x73656c75723a7063 || (short)plVar8[1] != 0x7465)) {
    FUN_00ce61a0();
    plVar8 = *(long **)*param_3;
    if (*(int *)((long)plVar8 + -4) != 10) {
      return;
    }
  }
  if (*plVar8 == 0x73656c75723a7063 && (short)plVar8[1] == 0x7465) {
    local_80 = (void *)0x0;
    local_78 = 0;
                    /* try { // try from 00cdb5f4 to 00cdb603 has its CatchHandler @ 00cdbe38 */
    lVar3 = FUN_00cdc364(param_1,param_2);
    pvVar9 = (void *)*param_3;
    *param_3 = 0;
    pvVar16 = *(void **)(lVar3 + 0x20);
    *(void **)(lVar3 + 0x20) = pvVar9;
    if ((pvVar16 != pvVar9) && (pvVar16 != (void *)0x0)) {
      FUN_0122c6f4(pvVar16);
      operator_delete(pvVar16);
      pvVar9 = *(void **)(lVar3 + 0x20);
    }
    if (*(int *)((long)pvVar9 + 0x18) != 0) {
      uVar19 = 0;
      do {
        puVar10 = *(undefined8 **)(*(long *)((long)pvVar9 + 0x10) + uVar19 * 8);
        piVar13 = (int *)*puVar10;
        if ((piVar13[-1] == 7) &&
           (*piVar13 == 0x723a7063 && *(int *)((long)piVar13 + 3) == 0x656c7572)) {
          plVar8 = puVar10 + 2;
          local_70 = "cp:actions";
          local_68 = 10;
                    /* try { // try from 00cdb6d0 to 00cdb6f3 has its CatchHandler @ 00cdbe5c */
          uVar1 = FUN_0122bc3c(plVar8,&local_70,0xffffffff);
          if (((int)uVar1 < 0) ||
             (plVar11 = *(long **)(*plVar8 + (ulong)uVar1 * 8), plVar11 == (long *)0x0)) {
            plVar11 = (long *)FUN_0122c33c();
          }
          if (*(int *)(*plVar11 + -4) != 0) {
            local_70 = "pr:sub-handling";
            local_68 = 0xf;
                    /* try { // try from 00cdb71c to 00cdb73f has its CatchHandler @ 00cdbe58 */
            uVar1 = FUN_0122bc3c(plVar11 + 2,&local_70,0xffffffff);
            if (((int)uVar1 < 0) ||
               (plVar11 = *(long **)(plVar11[2] + (ulong)uVar1 * 8), plVar11 == (long *)0x0)) {
              plVar11 = (long *)FUN_0122c33c();
            }
            if (*(int *)(*plVar11 + -4) != 0) {
              local_88[0] = 0;
                    /* try { // try from 00cdb754 to 00cdb75f has its CatchHandler @ 00cdbe44 */
              uVar4 = FUN_00ce6998(local_88,plVar11);
              if ((uVar4 & 1) != 0) {
                local_70 = "cp:conditions";
                local_68 = 0xd;
                    /* try { // try from 00cdb778 to 00cdb79b has its CatchHandler @ 00cdbe40 */
                uVar1 = FUN_0122bc3c(plVar8,&local_70,0xffffffff);
                if (((int)uVar1 < 0) ||
                   (plVar8 = *(long **)(*plVar8 + (ulong)uVar1 * 8), plVar8 == (long *)0x0)) {
                  plVar8 = (long *)FUN_0122c33c();
                }
                if (*(int *)(*plVar8 + -4) != 0) {
                  local_70 = "cp:identity";
                  local_68 = 0xb;
                    /* try { // try from 00cdb7c4 to 00cdb7e7 has its CatchHandler @ 00cdbe30 */
                  uVar1 = FUN_0122bc3c(plVar8 + 2,&local_70,0xffffffff);
                  if (((int)uVar1 < 0) ||
                     (plVar8 = *(long **)(plVar8[2] + (ulong)uVar1 * 8), plVar8 == (long *)0x0)) {
                    plVar8 = (long *)FUN_0122c33c();
                  }
                  if ((*(int *)(*plVar8 + -4) != 0) && ((int)plVar8[3] != 0)) {
                    uVar4 = 0;
                    do {
                      puVar10 = *(undefined8 **)(plVar8[2] + uVar4 * 8);
                      piVar13 = (int *)*puVar10;
                      if (piVar13[-1] == 7) {
                        if (((*piVar13 == 0x6d3a7063 && *(int *)((long)piVar13 + 3) == 0x796e616d)
                             && local_88[0] == 0x1e) && (*(int *)(puVar10 + 3) != 0)) {
                          uVar18 = 0;
                          do {
                            plVar11 = *(long **)(puVar10[2] + uVar18 * 8);
                            plVar14 = (long *)*plVar11;
                            if ((*(int *)((long)plVar14 + -4) == 9) &&
                               (*plVar14 == 0x70656378653a7063 && (char)plVar14[1] == 't')) {
                              local_a8 = &DAT_00286a4e;
                              local_a0 = 2;
                    /* try { // try from 00cdb958 to 00cdb95f has its CatchHandler @ 00cdbe50 */
                              lVar5 = FUN_008f6710(plVar11 + 4,&local_a8);
                              if (*(int *)(*(long *)(lVar5 + 8) + -4) != 0) {
                    /* try { // try from 00cdb970 to 00cdb97b has its CatchHandler @ 00cdbe48 */
                                puVar6 = (undefined4 *)FUN_00cdd9bc(&local_80,(long *)(lVar5 + 8));
                                *puVar6 = 2;
                              }
                            }
                            uVar18 = uVar18 + 1;
                          } while (uVar18 != *(uint *)(puVar10 + 3));
                        }
                      }
                      else if (((piVar13[-1] == 6) &&
                               (*piVar13 == 0x6f3a7063 && (short)piVar13[1] == 0x656e)) &&
                              ((local_88[0] == 0x14 || (local_88[0] == 0)))) {
                        local_98 = &DAT_00286a4e;
                        local_90 = 2;
                    /* try { // try from 00cdb88c to 00cdb893 has its CatchHandler @ 00cdbe20 */
                        lVar5 = FUN_008f6710(puVar10 + 4,&local_98);
                        if (*(int *)(*(long *)(lVar5 + 8) + -4) != 0) {
                    /* try { // try from 00cdb8a4 to 00cdb8af has its CatchHandler @ 00cdbe14 */
                          puVar6 = (undefined4 *)FUN_00cdd9bc(&local_80,(long *)(lVar5 + 8));
                          *puVar6 = 2;
                        }
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 != *(uint *)(plVar8 + 3));
                  }
                }
              }
            }
          }
        }
        pvVar9 = *(void **)(lVar3 + 0x20);
        uVar19 = uVar19 + 1;
      } while (uVar19 != *(uint *)((long)pvVar9 + 0x18));
      if (*(uint *)((long)pvVar9 + 0x18) != 0) {
        uVar19 = 0;
        do {
          puVar10 = *(undefined8 **)(*(long *)((long)pvVar9 + 0x10) + uVar19 * 8);
          piVar13 = (int *)*puVar10;
          if ((piVar13[-1] == 7) &&
             (*piVar13 == 0x723a7063 && *(int *)((long)piVar13 + 3) == 0x656c7572)) {
            plVar8 = puVar10 + 2;
            local_70 = "cp:actions";
            local_68 = 10;
                    /* try { // try from 00cdba04 to 00cdba27 has its CatchHandler @ 00cdbe54 */
            uVar1 = FUN_0122bc3c(plVar8,&local_70,0xffffffff);
            if (((int)uVar1 < 0) ||
               (plVar11 = *(long **)(*plVar8 + (ulong)uVar1 * 8), plVar11 == (long *)0x0)) {
              plVar11 = (long *)FUN_0122c33c();
            }
            if (*(int *)(*plVar11 + -4) != 0) {
              local_70 = "pr:sub-handling";
              local_68 = 0xf;
                    /* try { // try from 00cdba50 to 00cdba73 has its CatchHandler @ 00cdbe4c */
              uVar1 = FUN_0122bc3c(plVar11 + 2,&local_70,0xffffffff);
              if (((int)uVar1 < 0) ||
                 (plVar11 = *(long **)(plVar11[2] + (ulong)uVar1 * 8), plVar11 == (long *)0x0)) {
                plVar11 = (long *)FUN_0122c33c();
              }
              if (*(int *)(*plVar11 + -4) != 0) {
                local_88[0] = 0;
                    /* try { // try from 00cdba88 to 00cdba93 has its CatchHandler @ 00cdbe34 */
                uVar4 = FUN_00ce6998(local_88,plVar11);
                if ((uVar4 & 1) != 0) {
                  local_70 = "cp:conditions";
                  local_68 = 0xd;
                    /* try { // try from 00cdbaac to 00cdbacf has its CatchHandler @ 00cdbe2c */
                  uVar1 = FUN_0122bc3c(plVar8,&local_70,0xffffffff);
                  if (((int)uVar1 < 0) ||
                     (plVar8 = *(long **)(*plVar8 + (ulong)uVar1 * 8), plVar8 == (long *)0x0)) {
                    plVar8 = (long *)FUN_0122c33c();
                  }
                  if (*(int *)(*plVar8 + -4) != 0) {
                    local_70 = "cp:identity";
                    local_68 = 0xb;
                    /* try { // try from 00cdbaf8 to 00cdbb1b has its CatchHandler @ 00cdbe1c */
                    uVar1 = FUN_0122bc3c(plVar8 + 2,&local_70,0xffffffff);
                    if (((int)uVar1 < 0) ||
                       (plVar8 = *(long **)(plVar8[2] + (ulong)uVar1 * 8), plVar8 == (long *)0x0)) {
                      plVar8 = (long *)FUN_0122c33c();
                    }
                    if ((*(int *)(*plVar8 + -4) != 0) && ((int)plVar8[3] != 0)) {
                      uVar4 = 0;
                      do {
                        puVar10 = *(undefined8 **)(plVar8[2] + uVar4 * 8);
                        piVar13 = (int *)*puVar10;
                        if (piVar13[-1] == 7) {
                          if ((*piVar13 == 0x6d3a7063 && *(int *)((long)piVar13 + 3) == 0x796e616d)
                             && (((local_88[0] == 0x14 || (local_88[0] == 0)) &&
                                 (*(int *)(puVar10 + 3) != 0)))) {
                            uVar18 = 0;
                            do {
                              plVar11 = *(long **)(puVar10[2] + uVar18 * 8);
                              plVar14 = (long *)*plVar11;
                              if ((*(int *)((long)plVar14 + -4) == 9) &&
                                 (*plVar14 == 0x70656378653a7063 && (char)plVar14[1] == 't')) {
                                local_c8 = &DAT_00286a4e;
                                local_c0 = 2;
                    /* try { // try from 00cdbc84 to 00cdbc8b has its CatchHandler @ 00cdbe3c */
                                lVar5 = FUN_008f6710(plVar11 + 4,&local_c8);
                                if (*(int *)(*(long *)(lVar5 + 8) + -4) != 0) {
                    /* try { // try from 00cdbc9c to 00cdbca7 has its CatchHandler @ 00cdbe28 */
                                  puVar6 = (undefined4 *)FUN_00cdd9bc(&local_80,(long *)(lVar5 + 8))
                                  ;
                                  *puVar6 = 1;
                                }
                              }
                              uVar18 = uVar18 + 1;
                            } while (uVar18 != *(uint *)(puVar10 + 3));
                          }
                        }
                        else if ((piVar13[-1] == 6) &&
                                ((*piVar13 == 0x6f3a7063 && (short)piVar13[1] == 0x656e) &&
                                 local_88[0] == 0x1e)) {
                          local_b8 = &DAT_00286a4e;
                          local_b0 = 2;
                    /* try { // try from 00cdbbdc to 00cdbbe3 has its CatchHandler @ 00cdbe24 */
                          lVar5 = FUN_008f6710(puVar10 + 4,&local_b8);
                          if (*(int *)(*(long *)(lVar5 + 8) + -4) != 0) {
                    /* try { // try from 00cdbbf4 to 00cdbbff has its CatchHandler @ 00cdbe18 */
                            puVar6 = (undefined4 *)FUN_00cdd9bc(&local_80,(long *)(lVar5 + 8));
                            *puVar6 = 1;
                          }
                        }
                        uVar4 = uVar4 + 1;
                      } while (uVar4 != *(uint *)(plVar8 + 3));
                    }
                  }
                }
              }
            }
          }
          pvVar9 = *(void **)(lVar3 + 0x20);
          uVar19 = uVar19 + 1;
        } while (uVar19 != *(uint *)((long)pvVar9 + 0x18));
      }
    }
    if ((int)local_78 != 0) {
      bVar17 = false;
      lVar5 = (long)(int)local_78 << 4;
      iVar15 = (int)local_78;
      do {
        puVar6 = *(undefined4 **)((long)local_80 + lVar5 + -0x10);
        local_d8 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_d8 = puVar6;
        }
        local_d0 = puVar6[-1];
                    /* try { // try from 00cdbd08 to 00cdbd13 has its CatchHandler @ 00cdbe64 */
        lVar7 = FUN_00cdca58(lVar3,&local_d8);
        iVar2 = *(int *)(lVar7 + 0x20);
        iVar12 = *(int *)((long)local_80 + lVar5 + -8);
        if (iVar2 != iVar12) {
          if ((iVar2 != 0) && (iVar2 != 3)) {
            iVar12 = 0;
          }
          bVar17 = true;
          *(int *)(lVar7 + 0x20) = iVar12;
        }
        iVar15 = iVar15 + -1;
        lVar5 = lVar5 + -0x10;
      } while (iVar15 != 0);
      if (bVar17) {
        for (lVar3 = *param_1; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x220)) {
          puVar10 = *(undefined8 **)(lVar3 + 0x118);
          if (puVar10 != (undefined8 *)0x0) {
                    /* try { // try from 00cdbdc4 to 00cdbdcb has its CatchHandler @ 00cdbe60 */
            (**(code **)*puVar10)(puVar10,param_2);
          }
        }
      }
      if ((int)local_78 != 0) {
        iVar15 = (int)local_78;
        while( true ) {
          iVar15 = iVar15 + -1;
          lVar3 = (long)(int)local_78;
          local_78 = CONCAT44(local_78._4_4_,(int)(lVar3 + -1));
          lVar3 = *(long *)((long)local_80 + (lVar3 + -1) * 0x10);
          if (*(int *)(lVar3 + -4) != 0) {
            pvVar9 = (void *)(lVar3 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar2 == 1) {
              operator_delete__(pvVar9);
            }
          }
          if (iVar15 == 0) break;
        }
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
  }
  return;
}

