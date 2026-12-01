// rea decompile_all
// name: FUN_01045294
// address: 0x1045294
// body: available
// range: 0x1045294-0x104581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01045294(long *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  float fVar5;
  uint uVar4;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  double *pdVar13;
  ulong uVar14;
  uint *puVar15;
  long *plVar16;
  long lVar17;
  byte *pbVar18;
  uint uVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  double dVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  byte *local_110;
  byte *pbStack_108;
  byte *local_100;
  byte *local_f8;
  byte *local_f0;
  byte *local_e8;
  byte *local_e0;
  double adStack_d0 [10];
  uint local_7c [3];
  
  lVar9 = *param_1;
  uVar1 = *(uint *)(param_1 + 2);
  cVar2 = *(char *)(lVar9 + 0x25);
LAB_010452e4:
  bVar3 = *(byte *)((long)param_1 + 9);
  plVar21 = param_1 + 7;
  if ((bVar3 == 0) &&
     ((*(int *)((long)param_1 + 0x24) == 0 || (plVar21 = (long *)param_1[6], plVar21 == (long *)0x0)
      ))) {
    uVar8 = 1;
LAB_010457e8:
    *(undefined1 *)(param_1 + 1) = uVar8;
    return 0;
  }
  if ((char)plVar21[2] == '\0') {
    uVar8 = 0;
    goto LAB_010457e8;
  }
  plVar16 = param_1 + (0xb - (ulong)bVar3);
  lVar22 = *plVar16;
  if (lVar22 == 0) {
    plVar12 = param_1 + 8;
    if (bVar3 != 1) {
      plVar12 = (long *)(param_1[6] + 8);
    }
    uVar6 = FUN_01044ecc(*param_1,*plVar12,0,plVar16);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar22 = *plVar16;
  }
  uVar20 = (ulong)*(byte *)((long)plVar21 + 0x12);
  uVar11 = (uint)*(ushort *)(*(long *)(lVar22 + 0x18) + 2);
  uVar11 = ((uVar11 & 0xff00) << 8 | uVar11 << 0x18) >> 0x10;
  if (*(byte *)((long)plVar21 + 0x12) < uVar11) {
    lVar10 = *(long *)(lVar22 + 0x18) + *(byte *)(lVar9 + 0x26) * uVar20;
    local_110 = (byte *)(lVar10 + 5);
    pbStack_108 = (byte *)(lVar10 + 6);
    pbVar18 = (byte *)(lVar10 + 4);
    local_100 = (byte *)(lVar10 + 7);
    local_f8 = (byte *)(lVar10 + 8);
    local_f0 = (byte *)(lVar10 + 9);
    local_e8 = (byte *)(lVar10 + 10);
    local_e0 = (byte *)(lVar10 + 0xb);
    if (0 < (int)uVar1) {
LAB_010453b0:
      uVar20 = 0;
      iVar23 = 2;
      dVar28 = -1.0;
      do {
        lVar10 = param_1[3];
        iVar24 = *(int *)(lVar10 + uVar20 * 0x18 + 4);
        if (iVar24 < 0x46) {
          uVar19 = *(int *)(lVar10 + uVar20 * 0x18) << 2;
          if ((char)plVar21[2] == '\x01') {
            uVar19 = (*(uint *)(pbVar18 + (long)(int)uVar19 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(pbVar18 + (long)(int)uVar19 + 8) & 0xff00ff) << 8;
            fVar5 = (float)(uVar19 >> 0x10 | uVar19 << 0x10);
            dVar25 = (double)(int)fVar5;
            if (cVar2 != '\x01') {
              dVar25 = (double)fVar5;
            }
            switch(iVar24) {
            case 0x42:
              dVar27 = *(double *)(lVar10 + uVar20 * 0x18 + 8);
              goto LAB_01045640;
            case 0x43:
              if (*(double *)(lVar10 + uVar20 * 0x18 + 8) <= dVar25) goto LAB_01045684;
              break;
            case 0x44:
              if (dVar25 < *(double *)(lVar10 + uVar20 * 0x18 + 8)) goto LAB_01045684;
              break;
            case 0x45:
              if (dVar25 <= *(double *)(lVar10 + uVar20 * 0x18 + 8)) goto LAB_01045684;
              break;
            default:
              if (dVar25 != *(double *)(lVar10 + uVar20 * 0x18 + 8)) goto LAB_01045684;
            }
          }
          else {
            if (iVar24 - 0x41U < 3) {
              uVar4 = *(uint *)(pbVar18 + ((uVar19 & 0x3f8) + 8));
              uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
              fVar5 = (float)(uVar4 >> 0x10 | uVar4 << 0x10);
              dVar27 = (double)(int)fVar5;
              if (cVar2 != '\x01') {
                dVar27 = (double)fVar5;
              }
              dVar25 = *(double *)(lVar10 + uVar20 * 0x18 + 8);
              if (dVar27 <= dVar25) goto LAB_010453d8;
              if (iVar24 != 0x41) goto LAB_01045684;
            }
            else {
              dVar25 = *(double *)(lVar10 + uVar20 * 0x18 + 8);
            }
            uVar19 = *(uint *)((long)(pbVar18 + ((uVar19 & 0x3f8) + 8)) + 4);
            uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
            fVar5 = (float)(uVar19 >> 0x10 | uVar19 << 0x10);
            dVar27 = (double)(int)fVar5;
            if (cVar2 != '\x01') {
              dVar27 = (double)fVar5;
            }
LAB_01045640:
            if (dVar27 < dVar25) goto LAB_01045684;
          }
        }
        else {
          lVar17 = *(long *)(lVar10 + uVar20 * 0x18 + 0x10);
          if ((iVar24 == 0x47) && ((char)plVar21[2] == '\x01')) {
            *(ulong *)(lVar17 + 0x48) =
                 ((ulong)*pbVar18 << 0x38 | (ulong)*local_110 << 0x30 | (ulong)*pbStack_108 << 0x28
                  | (ulong)*local_100 << 0x20 | (ulong)*local_f8 << 0x18 | (ulong)*local_f0 << 0x10
                 | (ulong)*local_e8 << 8) + (ulong)*local_e0;
          }
          uVar19 = *(uint *)(lVar17 + 0x38);
          uVar7 = (ulong)uVar19;
          if ((int)uVar19 < 1) {
            uVar19 = 0;
          }
          else {
            pdVar13 = adStack_d0;
            uVar14 = uVar7;
            puVar15 = (uint *)(pbVar18 + 8);
            do {
              uVar4 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
              fVar5 = (float)(uVar4 >> 0x10 | uVar4 << 0x10);
              dVar25 = (double)(int)fVar5;
              if (cVar2 != '\x01') {
                dVar25 = (double)fVar5;
              }
              uVar14 = uVar14 - 1;
              *pdVar13 = dVar25;
              pdVar13 = pdVar13 + 1;
              puVar15 = puVar15 + 1;
            } while (uVar14 != 0);
          }
          local_7c[0] = uVar19;
          if (iVar24 == 0x46) {
            uVar6 = (**(code **)(lVar10 + uVar20 * 0x18 + 8))(lVar17,uVar7,adStack_d0,local_7c);
            dVar25 = 0.0;
            iVar24 = 0;
            if (local_7c[0] != 0) {
              iVar24 = iVar23;
            }
LAB_010455b0:
            dVar28 = dVar25;
          }
          else {
            *(double **)(lVar17 + 0x28) = adStack_d0;
            *(uint *)(lVar17 + 0x3c) = *(byte *)(plVar21 + 2) - 1;
            lVar26 = *plVar21;
            *(long *)(lVar17 + 0x50) = lVar26;
            *(long *)(lVar17 + 0x60) = lVar26;
            bVar3 = *(byte *)((long)plVar21 + 0x11);
            *(uint *)(lVar17 + 0x58) = (uint)bVar3;
            *(uint *)(lVar17 + 0x5c) = (uint)bVar3;
            uVar6 = (**(code **)(lVar10 + uVar20 * 0x18 + 8))(lVar17);
            dVar25 = *(double *)(lVar17 + 0x60);
            iVar24 = *(int *)(lVar17 + 0x5c);
            if (iVar23 <= *(int *)(lVar17 + 0x5c)) {
              iVar24 = iVar23;
            }
            if ((dVar28 < 0.0) || (dVar25 < dVar28)) goto LAB_010455b0;
          }
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          iVar23 = iVar24;
          if (iVar24 == 0) goto LAB_01045684;
        }
LAB_010453d8:
        uVar20 = uVar20 + 1;
        if (uVar20 == uVar1) {
          uVar20 = (ulong)*(byte *)((long)plVar21 + 0x12);
          goto LAB_010456f8;
        }
      } while( true );
    }
    dVar28 = -1.0;
    iVar23 = 2;
LAB_010456f8:
    bVar3 = *(byte *)(plVar21 + 2);
    uVar19 = (int)uVar20 + 1;
    *(char *)((long)plVar21 + 0x12) = (char)uVar19;
    if ((bVar3 - 1 & 0xff) == 0) {
      lVar22 = plVar21[1];
    }
    else {
      uVar20 = 0;
      lVar22 = ((ulong)*pbVar18 << 0x38 | (ulong)*local_110 << 0x30 | (ulong)*pbStack_108 << 0x28 |
                (ulong)*local_100 << 0x20 | (ulong)*local_f8 << 0x18 | (ulong)*local_f0 << 0x10 |
               (ulong)*local_e8 << 8) + (ulong)*local_e0;
    }
    if (uVar11 <= (uVar19 & 0xff)) {
      FUN_010459b8(param_1);
    }
    if (dVar28 <= 0.0) {
      dVar28 = 0.0;
    }
    lVar10 = FUN_01044d74(dVar28,param_1,bVar3 - 1);
    if (lVar10 == 0) {
      return 7;
    }
    *(char *)(lVar10 + 0x11) = (char)iVar23;
    *(long *)(lVar10 + 8) = lVar22;
    *(char *)(lVar10 + 0x12) = (char)uVar20;
  }
  uVar19 = (uint)uVar20;
  goto joined_r0x010457d4;
LAB_01045684:
  bVar3 = *(char *)((long)plVar21 + 0x12) + 1;
  *(byte *)((long)plVar21 + 0x12) = bVar3;
  if (uVar11 <= bVar3) goto LAB_010457c8;
  lVar10 = *(long *)(lVar22 + 0x18) + (ulong)*(byte *)(lVar9 + 0x26) * (ulong)bVar3;
  local_110 = (byte *)(lVar10 + 5);
  pbStack_108 = (byte *)(lVar10 + 6);
  pbVar18 = (byte *)(lVar10 + 4);
  local_100 = (byte *)(lVar10 + 7);
  local_f8 = (byte *)(lVar10 + 8);
  local_f0 = (byte *)(lVar10 + 9);
  local_e8 = (byte *)(lVar10 + 10);
  local_e0 = (byte *)(lVar10 + 0xb);
  goto LAB_010453b0;
LAB_010457c8:
  uVar19 = (uint)bVar3;
joined_r0x010457d4:
  if (uVar11 <= uVar19) {
    FUN_010459b8(param_1);
  }
  goto LAB_010452e4;
}

