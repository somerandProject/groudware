// rea decompile_all
// name: FUN_00eef8f4
// address: 0xeef8f4
// body: available
// range: 0xeef8f4-0xeefe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eef8f4(long param_1,undefined2 *param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  short *psVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  short *psVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  void *__dest;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int aiStack_90 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  __dest = (void *)((long)aiStack_90 -
                   ((ulong)(uint)(*(int *)(param_1 + 0x114) + *(int *)(param_1 + 0x10c)) * 4 + 0xf &
                   0x7fffffff0));
  local_88 = (void *)(param_1 + 0x18);
  memcpy(__dest,local_88,(long)*(int *)(param_1 + 0x114) << 2);
  lVar17 = *(long *)(param_1 + 0x128);
  iVar8 = *(int *)(param_1 + 0x110);
  lVar13 = lVar17;
  local_80 = param_1;
  while( true ) {
    lVar11 = local_80;
    uVar7 = param_4;
    if ((int)*(uint *)(local_80 + 0x10c) <= (int)param_4) {
      uVar7 = *(uint *)(local_80 + 0x10c);
    }
    FUN_00eefe50(local_80,(void *)((long)__dest + (long)*(int *)(local_80 + 0x114) * 4),param_3,
                 lVar13,(ulong)uVar7);
    uVar9 = *(uint *)(lVar11 + 0x114);
    iVar10 = uVar7 * 0x10000;
    local_78 = param_3;
    local_70 = (ulong)uVar9;
    uStack_68 = (ulong)uVar7;
    if (uVar9 == 0x12) {
      if (0 < iVar10) {
        uVar15 = 0;
        iVar14 = *(int *)(local_80 + 0x118);
        puVar16 = param_2;
        do {
          lVar13 = (long)(short)iVar14 * (ulong)(uVar15 & 0xffff);
          piVar2 = (int *)((long)__dest + (long)((int)uVar15 >> 0x10) * 4);
          psVar12 = (short *)(lVar17 + 4 + (lVar13 >> 0x10) * 0x12);
          psVar3 = (short *)(lVar17 + 4 +
                            (long)(int)((iVar14 + ~(uint)((ulong)lVar13 >> 0x10)) * 9) * 2);
          uVar18 = NEON_rev64(*(undefined8 *)(piVar2 + 0xb),4);
          uVar19 = NEON_rev64(*(undefined8 *)(piVar2 + 9),4);
          uVar4 = (int)((ulong)((long)psVar12[1] * (long)piVar2[1]) >> 0x10) +
                  (int)((ulong)((long)*psVar12 * (long)*piVar2) >> 0x10) +
                  (int)((ulong)((long)psVar12[2] * (long)piVar2[2]) >> 0x10) +
                  (int)((ulong)((long)psVar12[3] * (long)piVar2[3]) >> 0x10) +
                  (int)((ulong)((long)psVar12[4] * (long)piVar2[4]) >> 0x10) +
                  (int)((ulong)((long)psVar12[5] * (long)piVar2[5]) >> 0x10) +
                  (int)((ulong)((long)psVar12[6] * (long)piVar2[6]) >> 0x10) +
                  (int)((ulong)((long)psVar12[7] * (long)piVar2[7]) >> 0x10) +
                  (int)((ulong)((long)psVar12[8] * (long)piVar2[8]) >> 0x10) +
                  (int)((ulong)((long)*psVar3 * (long)piVar2[0x11]) >> 0x10) +
                  (int)((ulong)((long)psVar3[1] * (long)piVar2[0x10]) >> 0x10) +
                  (int)((ulong)((long)psVar3[2] * (long)piVar2[0xf]) >> 0x10) +
                  (int)((ulong)((long)psVar3[3] * (long)piVar2[0xe]) >> 0x10) +
                  (int)((ulong)((long)psVar3[4] * (long)piVar2[0xd]) >> 0x10) +
                  (int)((ulong)((long)psVar3[5] * (long)(int)uVar18) >> 0x10) +
                  (int)((ulong)((long)psVar3[6] * (long)(int)((ulong)uVar18 >> 0x20)) >> 0x10) +
                  (int)((ulong)((long)psVar3[7] * (long)(int)uVar19) >> 0x10) +
                  (int)((ulong)((long)psVar3[8] * (long)(int)((ulong)uVar19 >> 0x20)) >> 0x10);
          uVar5 = 0x8000;
          if (-0x200021 < (int)uVar4) {
            uVar5 = (short)((uVar4 >> 5) + 1 >> 1);
          }
          uVar15 = uVar15 + iVar8;
          uVar6 = 0x7fff;
          if ((int)uVar4 < 0x1fffe0) {
            uVar6 = uVar5;
          }
          param_2 = puVar16 + 1;
          *puVar16 = uVar6;
          puVar16 = param_2;
        } while ((int)uVar15 < iVar10);
      }
    }
    else if (uVar9 == 0x18) {
      if (0 < iVar10) {
        iVar14 = 0;
        puVar16 = param_2;
        do {
          puVar1 = (undefined8 *)((long)__dest + (long)(iVar14 >> 0x10) * 4);
          uVar19 = *(undefined8 *)(lVar17 + 0xc);
          uVar18 = *(undefined8 *)(lVar17 + 4);
          uVar20 = *(undefined8 *)(lVar17 + 0x14);
          auVar23 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 8),4);
          auVar23 = NEON_ext(auVar23,auVar23,8,1);
          auVar24 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 10),4);
          auVar24 = NEON_ext(auVar24,auVar24,8,1);
          auVar25 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 6),4);
          auVar25 = NEON_ext(auVar25,auVar25,8,1);
          uVar15 = (int)((ulong)((long)(auVar24._0_4_ + (int)*puVar1) * (long)(int)(short)uVar18) >>
                        0x10) +
                   (int)((ulong)((long)(auVar23._0_4_ + *(int *)(puVar1 + 2)) *
                                (long)(int)(short)uVar19) >> 0x10) +
                   (int)((ulong)((long)(auVar24._8_4_ + (int)puVar1[1]) *
                                (long)(int)(short)((ulong)uVar18 >> 0x20)) >> 0x10) +
                   (int)((ulong)((long)(auVar23._8_4_ + *(int *)(puVar1 + 3)) *
                                (long)(int)(short)((ulong)uVar19 >> 0x20)) >> 0x10) +
                   (int)((ulong)((long)(auVar24._4_4_ + (int)((ulong)*puVar1 >> 0x20)) *
                                (long)(int)(short)((ulong)uVar18 >> 0x10)) >> 0x10) +
                   (int)((ulong)((long)(auVar23._4_4_ + *(int *)((long)puVar1 + 0x14)) *
                                (long)(int)(short)((ulong)uVar19 >> 0x10)) >> 0x10) +
                   (int)((ulong)((long)(auVar24._12_4_ + (int)((ulong)puVar1[1] >> 0x20)) *
                                (long)(int)(short)((ulong)uVar18 >> 0x30)) >> 0x10) +
                   (int)((ulong)((long)(auVar23._12_4_ + *(int *)((long)puVar1 + 0x1c)) *
                                (long)(int)(short)((ulong)uVar19 >> 0x30)) >> 0x10) +
                   (int)((ulong)((long)(auVar25._0_4_ + *(int *)(puVar1 + 4)) *
                                (long)(int)(short)uVar20) >> 0x10) +
                   (int)((ulong)((long)(auVar25._8_4_ + *(int *)(puVar1 + 5)) *
                                (long)(int)(short)((ulong)uVar20 >> 0x20)) >> 0x10) +
                   (int)((ulong)((long)(auVar25._4_4_ + *(int *)((long)puVar1 + 0x24)) *
                                (long)(int)(short)((ulong)uVar20 >> 0x10)) >> 0x10) +
                   (int)((ulong)((long)(auVar25._12_4_ + *(int *)((long)puVar1 + 0x2c)) *
                                (long)(int)(short)((ulong)uVar20 >> 0x30)) >> 0x10);
          uVar5 = 0x8000;
          if (-0x200021 < (int)uVar15) {
            uVar5 = (short)((uVar15 >> 5) + 1 >> 1);
          }
          iVar14 = iVar14 + iVar8;
          uVar6 = 0x7fff;
          if ((int)uVar15 < 0x1fffe0) {
            uVar6 = uVar5;
          }
          param_2 = puVar16 + 1;
          *puVar16 = uVar6;
          puVar16 = param_2;
        } while (iVar14 < iVar10);
      }
    }
    else if ((uVar9 == 0x24) && (0 < iVar10)) {
      iVar14 = 0;
      puVar16 = param_2;
      do {
        puVar1 = (undefined8 *)((long)__dest + (long)(iVar14 >> 0x10) * 4);
        uVar19 = *(undefined8 *)(lVar17 + 0x1c);
        uVar18 = *(undefined8 *)(lVar17 + 0x14);
        uVar22 = NEON_rev64(puVar1[9],4);
        uVar21 = *(undefined8 *)(lVar17 + 0xc);
        uVar20 = *(undefined8 *)(lVar17 + 4);
        auVar25 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 0xc),4);
        auVar24 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 10),4);
        auVar26 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 0x10),4);
        auVar23 = NEON_rev64(*(undefined1 (*) [16])(puVar1 + 0xe),4);
        auVar25 = NEON_ext(auVar25,auVar25,8,1);
        auVar24 = NEON_ext(auVar24,auVar24,8,1);
        auVar26 = NEON_ext(auVar26,auVar26,8,1);
        auVar23 = NEON_ext(auVar23,auVar23,8,1);
        uVar15 = (int)((ulong)((long)(auVar26._0_4_ + (int)*puVar1) * (long)(int)(short)uVar20) >>
                      0x10) +
                 (int)((ulong)((long)(auVar25._0_4_ + *(int *)(puVar1 + 4)) *
                              (long)(int)(short)uVar18) >> 0x10) +
                 (int)((ulong)((long)(auVar23._0_4_ + *(int *)(puVar1 + 2)) *
                              (long)(int)(short)uVar21) >> 0x10) +
                 (int)((ulong)((long)(auVar24._0_4_ + *(int *)(puVar1 + 6)) *
                              (long)(int)(short)uVar19) >> 0x10) +
                 (int)((ulong)((long)(auVar26._8_4_ + (int)puVar1[1]) *
                              (long)(int)(short)((ulong)uVar20 >> 0x20)) >> 0x10) +
                 (int)((ulong)((long)(auVar25._8_4_ + *(int *)(puVar1 + 5)) *
                              (long)(int)(short)((ulong)uVar18 >> 0x20)) >> 0x10) +
                 (int)((ulong)((long)(auVar23._8_4_ + *(int *)(puVar1 + 3)) *
                              (long)(int)(short)((ulong)uVar21 >> 0x20)) >> 0x10) +
                 (int)((ulong)((long)(auVar24._8_4_ + *(int *)(puVar1 + 7)) *
                              (long)(int)(short)((ulong)uVar19 >> 0x20)) >> 0x10) +
                 (int)((ulong)((long)(auVar26._4_4_ + (int)((ulong)*puVar1 >> 0x20)) *
                              (long)(int)(short)((ulong)uVar20 >> 0x10)) >> 0x10) +
                 (int)((ulong)((long)(auVar25._4_4_ + *(int *)((long)puVar1 + 0x24)) *
                              (long)(int)(short)((ulong)uVar18 >> 0x10)) >> 0x10) +
                 (int)((ulong)((long)(auVar23._4_4_ + *(int *)((long)puVar1 + 0x14)) *
                              (long)(int)(short)((ulong)uVar21 >> 0x10)) >> 0x10) +
                 (int)((ulong)((long)(auVar24._4_4_ + *(int *)((long)puVar1 + 0x34)) *
                              (long)(int)(short)((ulong)uVar19 >> 0x10)) >> 0x10) +
                 (int)((ulong)((long)(auVar26._12_4_ + (int)((ulong)puVar1[1] >> 0x20)) *
                              (long)(int)(short)((ulong)uVar20 >> 0x30)) >> 0x10) +
                 (int)((ulong)((long)(auVar25._12_4_ + *(int *)((long)puVar1 + 0x2c)) *
                              (long)(int)(short)((ulong)uVar18 >> 0x30)) >> 0x10) +
                 (int)((ulong)((long)(auVar23._12_4_ + *(int *)((long)puVar1 + 0x1c)) *
                              (long)(int)(short)((ulong)uVar21 >> 0x30)) >> 0x10) +
                 (int)((ulong)((long)(auVar24._12_4_ + *(int *)((long)puVar1 + 0x3c)) *
                              (long)(int)(short)((ulong)uVar19 >> 0x30)) >> 0x10) +
                 (int)((ulong)((long)((int)uVar22 + (int)puVar1[8]) *
                              (long)*(short *)(lVar17 + 0x24)) >> 0x10) +
                 (int)((ulong)((long)((int)((ulong)uVar22 >> 0x20) + (int)((ulong)puVar1[8] >> 0x20)
                                     ) * (long)*(short *)(lVar17 + 0x26)) >> 0x10);
        uVar5 = 0x8000;
        if (-0x200021 < (int)uVar15) {
          uVar5 = (short)((uVar15 >> 5) + 1 >> 1);
        }
        iVar14 = iVar14 + iVar8;
        uVar6 = 0x7fff;
        if ((int)uVar15 < 0x1fffe0) {
          uVar6 = uVar5;
        }
        param_2 = puVar16 + 1;
        *puVar16 = uVar6;
        puVar16 = param_2;
      } while (iVar14 < iVar10);
    }
    param_4 = param_4 - uVar7;
    lVar13 = (long)(int)uVar7;
    if ((int)param_4 < 2) break;
    param_3 = param_3 + lVar13 * 2;
    memcpy(__dest,(void *)((long)__dest + lVar13 * 4),(long)(int)uVar9 << 2);
    lVar13 = *(long *)(local_80 + 0x128);
  }
  memcpy(local_88,(void *)((long)__dest + lVar13 * 4),(long)(int)uVar9 << 2);
  return;
}

