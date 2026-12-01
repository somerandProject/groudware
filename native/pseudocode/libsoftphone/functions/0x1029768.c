// rea decompile_all
// name: FUN_01029768
// address: 0x1029768
// body: available
// range: 0x1029768-0x1029aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01029a04) */

long * FUN_01029768(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  short sVar5;
  char cVar6;
  undefined8 *puVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte bVar12;
  uint uVar13;
  long lVar14;
  byte *pbVar15;
  uint uVar16;
  ulong uVar17;
  long *plVar18;
  long *plVar19;
  undefined8 *puVar20;
  int iVar21;
  
  bVar8 = *(byte *)((long)param_1 + 0x1a);
  bVar12 = *(byte *)((long)param_1 + 0x19);
  if (bVar8 <= bVar12) {
    iVar21 = *(int *)(param_1 + 4);
    puVar20 = (undefined8 *)param_1[1];
    do {
      if (puVar20 != (undefined8 *)0x0) {
        iVar1 = *(int *)((long)param_1 + (ulong)bVar8 * 4 + 0x1c);
        iVar2 = *(int *)((long)param_1 + (ulong)bVar8 * 4 + 0x20);
        do {
          if (iVar21 < *(int *)((long)puVar20 + 0x14)) {
            plVar18 = (long *)(puVar20[4] + (long)iVar21 * 0x38);
            do {
              if (((*(int *)((long)plVar18 + 0xc) == iVar1) && ((int)plVar18[2] == iVar2)) &&
                 ((*(byte *)((long)param_1 + 0x1a) < 3 || ((*(byte *)(*plVar18 + 4) & 1) == 0)))) {
                uVar4 = *(ushort *)((long)plVar18 + 0x1a);
                uVar9 = (uint)uVar4;
                if ((uVar4 >> 10 & 1) != 0) {
                  bVar8 = *(byte *)((long)param_1 + 0x19);
                  if (bVar8 < 0x16) {
                    for (lVar14 = *(long *)(*plVar18 + 0x18); lVar14 != 0;
                        lVar14 = *(long *)(lVar14 + 0x10)) {
                      while( true ) {
                        if ((*(uint *)(lVar14 + 4) >> 0xc & 1) == 0) goto LAB_01029880;
                        if ((*(uint *)(lVar14 + 4) >> 0x12 & 1) == 0) break;
                        lVar14 = **(long **)(*(long *)(lVar14 + 0x20) + 8);
                        if (lVar14 == 0) goto LAB_01029880;
                      }
                    }
LAB_01029880:
                    uVar13 = (uint)bVar8;
                    if (uVar13 != 0) {
                      uVar17 = 0;
                      uVar16 = uVar13 + 1 & 0x1fe;
                      do {
                        if ((*(int *)((long)param_1 + uVar17 * 4 + 0x24) == *(int *)(lVar14 + 0x2c))
                           && (*(int *)((long)param_1 + uVar17 * 4 + 0x28) ==
                               (int)*(short *)(lVar14 + 0x30))) {
                          uVar16 = (uint)uVar17;
                          break;
                        }
                        uVar17 = uVar17 + 2;
                      } while (uVar17 < bVar8);
                      if (uVar16 != uVar13) goto LAB_010298f4;
                    }
                    uVar3 = *(undefined4 *)(lVar14 + 0x2c);
                    sVar5 = *(short *)(lVar14 + 0x30);
                    *(byte *)((long)param_1 + 0x19) = bVar8 + 2;
                    *(undefined4 *)((long)param_1 + (ulong)bVar8 * 4 + 0x24) = uVar3;
                    *(int *)((long)param_1 + ((ulong)bVar8 << 2 | 4) + 0x24) = (int)sVar5;
                  }
                }
LAB_010298f4:
                if ((*(uint *)((long)param_1 + 0x1c) & (uint)uVar4) != 0) {
                  if ((param_1[2] == 0) || ((uVar4 >> 7 & 1) != 0)) {
LAB_01029a18:
                    if ((((uVar9 >> 1 & 1) == 0) ||
                        (pcVar11 = *(char **)(*plVar18 + 0x18), *pcVar11 != -0x66)) ||
                       ((*(int *)(pcVar11 + 0x2c) != *(int *)((long)param_1 + 0x24) ||
                        (*(int *)(param_1 + 5) != (int)*(short *)(pcVar11 + 0x30))))) {
                      *(int *)(param_1 + 4) = iVar21 + 1;
                      return plVar18;
                    }
                  }
                  else {
                    lVar14 = *plVar18;
                    bVar8 = *(byte *)(param_1 + 3);
                    plVar19 = *(long **)*puVar20;
                    cVar6 = FUN_01012658(lVar14);
                    if (cVar6 != 'A') {
                      if (cVar6 == 'B') {
                        if (bVar8 == 0x42) goto LAB_0102994c;
                      }
                      else if (0x42 < bVar8) goto LAB_0102994c;
                      goto LAB_010297f0;
                    }
LAB_0102994c:
                    if ((*(byte *)(*(long *)(lVar14 + 0x10) + 5) & 1) == 0) {
                      lVar14 = *(long *)(lVar14 + 0x18);
                      if (((lVar14 != 0) && ((*(byte *)(lVar14 + 5) & 1) != 0)) ||
                         (puVar7 = (undefined8 *)FUN_0100d808(plVar19), puVar7 == (undefined8 *)0x0)
                         ) {
                        puVar7 = (undefined8 *)FUN_0100d808(plVar19,lVar14);
                        goto joined_r0x01029990;
                      }
                    }
                    else {
                      puVar7 = (undefined8 *)FUN_0100d808(plVar19);
joined_r0x01029990:
                      if (puVar7 == (undefined8 *)0x0) {
                        puVar7 = *(undefined8 **)(*plVar19 + 0x10);
                      }
                    }
                    pbVar15 = (byte *)*puVar7;
                    pbVar10 = (byte *)param_1[2];
                    if (pbVar15 == (byte *)0x0) {
                      if (pbVar10 == (byte *)0x0) {
LAB_01029a14:
                        uVar9 = (uint)*(ushort *)((long)plVar18 + 0x1a);
                        goto LAB_01029a18;
                      }
                    }
                    else if (pbVar10 != (byte *)0x0) {
                      uVar17 = (ulong)*pbVar15;
                      if (*pbVar15 != 0) {
                        do {
                          pbVar15 = pbVar15 + 1;
                          if ((&DAT_002fed8a)[uVar17] != (&DAT_002fed8a)[*pbVar10]) break;
                          uVar17 = (ulong)*pbVar15;
                          pbVar10 = pbVar10 + 1;
                        } while (*pbVar15 != 0);
                      }
                      if ((&DAT_002fed8a)[uVar17] == (&DAT_002fed8a)[*pbVar10]) goto LAB_01029a14;
                    }
                  }
                }
              }
LAB_010297f0:
              iVar21 = iVar21 + 1;
              plVar18 = plVar18 + 7;
            } while (iVar21 < *(int *)((long)puVar20 + 0x14));
            puVar20 = (undefined8 *)param_1[1];
          }
          puVar20 = (undefined8 *)puVar20[1];
          iVar21 = 0;
          param_1[1] = puVar20;
        } while (puVar20 != (undefined8 *)0x0);
        bVar8 = *(byte *)((long)param_1 + 0x1a);
        bVar12 = *(byte *)((long)param_1 + 0x19);
      }
      iVar21 = 0;
      puVar20 = (undefined8 *)*param_1;
      bVar8 = bVar8 + 2;
      param_1[1] = puVar20;
      *(byte *)((long)param_1 + 0x1a) = bVar8;
    } while (bVar8 <= bVar12);
  }
  return (long *)0x0;
}

