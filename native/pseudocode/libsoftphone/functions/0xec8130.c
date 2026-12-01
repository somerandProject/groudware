// rea decompile_all
// name: FUN_00ec8130
// address: 0xec8130
// body: available
// range: 0xec8130-0xec8713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec82e0) */
/* WARNING: Removing unreachable block (ram,0x00ec82f8) */
/* WARNING: Removing unreachable block (ram,0x00ec8314) */
/* WARNING: Removing unreachable block (ram,0x00ec832c) */

void FUN_00ec8130(long param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *pvVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  char *local_78;
  undefined4 local_70;
  
  local_70 = 0x37;
  local_78 = "http://www.acrobits.cz/siplib/xmpp/jingle/transport/ice";
  uVar8 = FUN_0121b4a8(&local_78);
  local_78 = "xmlns:acrobits";
  local_70 = 0xe;
                    /* try { // try from 00ec8190 to 00ec819b has its CatchHandler @ 00ec8768 */
  lVar9 = FUN_008ad5b4(param_1 + 0x20,&local_78);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar19 = (void *)(lVar10 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar7 == 1) {
      operator_delete__(pvVar19);
    }
  }
  local_70 = 4;
  local_78 = "true";
                    /* try { // try from 00ec81e0 to 00ec81eb has its CatchHandler @ 00ec8754 */
  FUN_0121c414(auStack_88,&local_78);
  uVar4 = *(uint *)(param_2 + 0x28);
  if (uVar4 != 0) {
    uVar21 = 0;
    lVar9 = *(long *)(param_2 + 0x20);
    do {
      pvVar19 = (void *)**(undefined8 **)(lVar9 + uVar21 * 8);
      iVar5 = *(int *)((long)pvVar19 + -4);
      bVar6 = iVar5 == 0x1f;
      iVar7 = iVar5;
      if (0x1e < iVar5) {
        iVar7 = 0x1f;
      }
      if (iVar7 != 0) {
        iVar7 = memcmp(pvVar19,"acrobits:expect-more-candidates",(long)iVar7);
        bVar6 = false;
        if (iVar7 == 0) {
          bVar6 = iVar5 == 0x1f;
        }
      }
      if (bVar6) {
        if ((-1 < (int)uVar21) && ((int)uVar21 < (int)uVar4)) {
          lVar9 = *(long *)(*(long *)(lVar9 + uVar21 * 8) + 8);
          if (*(int *)(lVar9 + -4) != 0) {
            FUN_013a0a00(1,lVar9 + -8);
          }
          goto LAB_00ec8280;
        }
        break;
      }
      uVar21 = uVar21 + 1;
    } while (uVar4 != uVar21);
  }
                    /* try { // try from 00ec8274 to 00ec827b has its CatchHandler @ 00ec8714 */
  lVar9 = FUN_0121b69c(auStack_88);
LAB_00ec8280:
  local_70 = 0x1f;
  local_78 = "acrobits:expect-more-candidates";
                    /* try { // try from 00ec8294 to 00ec829f has its CatchHandler @ 00ec871c */
  lVar10 = FUN_008ad5b4(param_1 + 0x20,&local_78);
  lVar11 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar9;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar19 = (void *)(lVar11 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar7 == 1) {
      operator_delete__(pvVar19);
    }
  }
  FUN_0121c4d4(auStack_88);
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar21 = 0;
    plVar1 = (long *)(param_1 + 0x10);
    do {
      puVar20 = *(undefined8 **)(*(long *)(param_2 + 0x10) + uVar21 * 8);
      plVar12 = (long *)*puVar20;
      plVar13 = (long *)&DAT_002bc31a;
      if (plVar12 != (long *)0x0) {
        plVar13 = plVar12;
      }
      if (*(int *)((long)plVar12 + -4) == 0x15) {
        if ((*plVar13 == 0x6d65723a70647569 && plVar13[1] == 0x646e61632d65746f) &&
            *(long *)((long)plVar13 + 0xd) == 0x6574616469646e61) {
          local_e8 = "component";
          local_e0 = 9;
          lVar9 = FUN_008f6710(puVar20 + 4,&local_e8);
          if (*(int *)(param_1 + 0x18) != 0) {
            uVar22 = 0;
            do {
              puVar15 = *(undefined8 **)(*plVar1 + uVar22 * 8);
              plVar13 = (long *)*puVar15;
              if ((*(int *)((long)plVar13 + -4) == 0x15) &&
                 ((*plVar13 == 0x6d65723a70647569 && plVar13[1] == 0x646e61632d65746f) &&
                  *(long *)((long)plVar13 + 0xd) == 0x6574616469646e61)) {
                local_f8 = "component";
                local_f0 = 9;
                lVar10 = FUN_008f6710(puVar15 + 4,&local_f8);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                puVar14 = *(undefined4 **)(lVar9 + 8);
                iVar7 = puVar16[-1];
                puVar2 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  puVar2 = puVar16;
                }
                puVar16 = &DAT_002bc31a;
                if (puVar14 != (undefined4 *)0x0) {
                  puVar16 = puVar14;
                }
                if ((iVar7 == puVar14[-1]) &&
                   ((iVar7 == 0 || (iVar7 = memcmp(puVar2,puVar16,(long)iVar7), iVar7 == 0))))
                break;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != *(uint *)(param_1 + 0x18));
            if (*(int *)(param_1 + 0x18) != (int)uVar22) {
              FUN_0122c3d4(&local_128,puVar20);
              puVar20 = &local_128;
              puVar15 = *(undefined8 **)(*plVar1 + (uVar22 & 0xffffffff) * 8);
              uVar8 = *puVar15;
              uVar3 = puVar15[1];
              *puVar15 = local_128;
              uVar17 = puVar15[2];
              uVar23 = puVar15[3];
              puVar15[1] = local_120;
              uVar18 = puVar15[4];
              puVar15[2] = local_118;
              *(undefined4 *)(puVar15 + 3) = (undefined4)local_110;
              *(undefined4 *)((long)puVar15 + 0x1c) = local_110._4_4_;
              uVar24 = puVar15[5];
              puVar15[4] = local_108;
              *(undefined4 *)(puVar15 + 5) = (undefined4)local_100;
              *(undefined4 *)((long)puVar15 + 0x2c) = local_100._4_4_;
              local_128 = uVar8;
              local_120 = uVar3;
              local_118 = uVar17;
              local_110 = uVar23;
              local_108 = uVar18;
              local_100 = uVar24;
              goto LAB_00ec86e4;
            }
          }
          goto LAB_00ec8374;
        }
      }
      else if ((*(int *)((long)plVar12 + -4) == 0xe) &&
              (*plVar13 == 0x6e61633a70647569 && *(long *)((long)plVar13 + 6) == 0x6574616469646e61)
              ) {
        local_98 = &DAT_00286a4e;
        local_90 = 2;
        lVar9 = FUN_008f6710(puVar20 + 4,&local_98);
        if (*(int *)(param_1 + 0x18) != 0) {
          uVar22 = 0;
          do {
            plVar13 = *(long **)(*plVar1 + uVar22 * 8);
            plVar12 = (long *)*plVar13;
            if ((*(int *)((long)plVar12 + -4) == 0xe) &&
               (*plVar12 == 0x6e61633a70647569 && *(long *)((long)plVar12 + 6) == 0x6574616469646e61
               )) {
              local_a8 = &DAT_00286a4e;
              local_a0 = 2;
              lVar10 = FUN_008f6710(plVar13 + 4,&local_a8);
              puVar16 = *(undefined4 **)(lVar10 + 8);
              puVar14 = *(undefined4 **)(lVar9 + 8);
              iVar7 = puVar16[-1];
              puVar2 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                puVar2 = puVar16;
              }
              puVar16 = &DAT_002bc31a;
              if (puVar14 != (undefined4 *)0x0) {
                puVar16 = puVar14;
              }
              if ((iVar7 == puVar14[-1]) &&
                 ((iVar7 == 0 || (iVar7 = memcmp(puVar2,puVar16,(long)iVar7), iVar7 == 0)))) break;
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 != *(uint *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x18) != (int)uVar22) {
            FUN_0122c3d4(&local_d8,puVar20);
            puVar20 = &local_d8;
            puVar15 = *(undefined8 **)(*plVar1 + (uVar22 & 0xffffffff) * 8);
            uVar8 = *puVar15;
            uVar3 = puVar15[1];
            *puVar15 = local_d8;
            uVar17 = puVar15[2];
            uVar23 = puVar15[3];
            puVar15[1] = local_d0;
            uVar18 = puVar15[4];
            puVar15[2] = local_c8;
            *(undefined4 *)(puVar15 + 3) = (undefined4)local_c0;
            *(undefined4 *)((long)puVar15 + 0x1c) = local_c0._4_4_;
            uVar24 = puVar15[5];
            puVar15[4] = local_b8;
            *(undefined4 *)(puVar15 + 5) = (undefined4)local_b0;
            *(undefined4 *)((long)puVar15 + 0x2c) = local_b0._4_4_;
            local_d8 = uVar8;
            local_d0 = uVar3;
            local_c8 = uVar17;
            local_c0 = uVar23;
            local_b8 = uVar18;
            local_b0 = uVar24;
LAB_00ec86e4:
            FUN_0122c6f4(puVar20);
            goto LAB_00ec8380;
          }
        }
LAB_00ec8374:
        FUN_0122b374(plVar1,puVar20);
      }
LAB_00ec8380:
      uVar21 = uVar21 + 1;
    } while (uVar21 != *(uint *)(param_2 + 0x18));
  }
  FUN_00ec879c(param_1);
  return;
}

