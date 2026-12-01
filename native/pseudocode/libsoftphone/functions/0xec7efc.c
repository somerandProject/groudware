// rea decompile_all
// name: FUN_00ec7efc
// address: 0xec7efc
// body: available
// range: 0xec7efc-0xec812f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec7efc(long param_1,long param_2)

{
  long *plVar1;
  undefined4 *__s1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar15 = 0;
    plVar1 = (long *)(param_1 + 0x10);
    do {
      plVar14 = *(long **)(*(long *)(param_2 + 0x10) + uVar15 * 8);
      plVar7 = (long *)*plVar14;
      if ((*(int *)((long)plVar7 + -4) == 0xe) &&
         (*plVar7 == 0x6e61633a70647572 && *(long *)((long)plVar7 + 6) == 0x6574616469646e61)) {
        local_70 = &DAT_00286a4e;
        local_68 = 2;
        lVar5 = FUN_008f6710(plVar14 + 4,&local_70);
        if (*(int *)(param_1 + 0x18) != 0) {
          uVar16 = 0;
          do {
            plVar7 = *(long **)(*plVar1 + uVar16 * 8);
            plVar10 = (long *)*plVar7;
            if ((*(int *)((long)plVar10 + -4) == 0xe) &&
               (*plVar10 == 0x6e61633a70647572 && *(long *)((long)plVar10 + 6) == 0x6574616469646e61
               )) {
              local_80 = &DAT_00286a4e;
              local_78 = 2;
              lVar6 = FUN_008f6710(plVar7 + 4,&local_80);
              puVar11 = *(undefined4 **)(lVar6 + 8);
              puVar8 = *(undefined4 **)(lVar5 + 8);
              iVar4 = puVar11[-1];
              __s1 = &DAT_002bc31a;
              if (puVar11 != (undefined4 *)0x0) {
                __s1 = puVar11;
              }
              puVar11 = &DAT_002bc31a;
              if (puVar8 != (undefined4 *)0x0) {
                puVar11 = puVar8;
              }
              if ((iVar4 == puVar8[-1]) &&
                 ((iVar4 == 0 || (iVar4 = memcmp(__s1,puVar11,(long)iVar4), iVar4 == 0)))) break;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 != *(uint *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x18) != (int)uVar16) {
            FUN_0122c3d4(&local_b0,plVar14);
            puVar9 = *(undefined8 **)(*plVar1 + (uVar16 & 0xffffffff) * 8);
            uVar2 = *puVar9;
            uVar3 = puVar9[1];
            *puVar9 = local_b0;
            uVar17 = puVar9[3];
            *(undefined4 *)(puVar9 + 3) = (undefined4)local_98;
            puVar9[1] = local_a8;
            *(undefined4 *)((long)puVar9 + 0x1c) = local_98._4_4_;
            uVar13 = puVar9[2];
            uVar18 = puVar9[5];
            puVar9[2] = local_a0;
            *(undefined4 *)(puVar9 + 5) = (undefined4)local_88;
            uVar12 = puVar9[4];
            puVar9[4] = local_90;
            *(undefined4 *)((long)puVar9 + 0x2c) = local_88._4_4_;
            local_b0 = uVar2;
            local_a8 = uVar3;
            local_a0 = uVar13;
            local_98 = uVar17;
            local_90 = uVar12;
            local_88 = uVar18;
            FUN_0122c6f4(&local_b0);
            goto LAB_00ec7f6c;
          }
        }
        FUN_0122b374(plVar1,plVar14);
      }
LAB_00ec7f6c:
      uVar15 = uVar15 + 1;
    } while (uVar15 != *(uint *)(param_2 + 0x18));
  }
  FUN_00ec879c(param_1);
  return;
}

